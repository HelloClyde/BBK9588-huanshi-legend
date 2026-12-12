# 构建与依赖

本仓库只保留 9588 目标。`src/game/` 为 471 个恢复函数入口、21 个业务模块；`src/compat/c33/` 保留显式 ABI 状态和字节布局；`src/platform/9588/` 实现原生入口、绘图、窗口/输入、文件与字库适配。

SDK 固定为 `0b27a08f9596c3384b9202e52da243715592b74a`，由 `sdk/` gitlink 与根目录 `dependencies.lock.json` 双重记录。首次移植的开发目录用了含未提交修改的 SDK；该版本不作为远端可复现依赖。本仓库使用远端已存在、提供所需 framebuffer/文件接口的干净固定提交重新构建，不携带整个开发工作区。

## Windows

```powershell
git submodule update --init sdk
.\sdk\scripts\setup_toolchain.ps1
python tools/build.py
python tools/package.py
```

编译器为 `mipsel-none-elf-gcc 15.2.0`，安装器固定的 ZIP SHA-256 是 `8ba866e25c9826ee04ab4310365d264e3e73769e3738bb58ae38fd6740b7ee8d`。也可通过 `BDA_TOOLCHAIN_PREFIX` 或 `tools/build.py --prefix` 指定已有 GCC/binutils；与 CI 比对产物时须使用相同版本。

构建不依赖原始 EXE、Ghidra、9288 SDK、本机用户名或固定模拟器目录。只初始化一级 SDK 子模块即可，不需要其嵌套模拟器或其他研究项目。BDA 入口为 `0x81c00020`，使用 MIPS32 little-endian、soft-float、无 PIC/abicalls。BDA 图标由 SDK 打包器生成，游戏内汉字按需读取设备自己的 `HZK_LIB.BIN`，优先 A 盘、失败后尝试 B 盘。

`src/compat/c33/legacy_gui.h` 只描述旧游戏实际使用的消息、窗口及函数表字段，包含 32 位布局断言；不分发原编译器、原厂 SDK 包或 Apmk。

## 资源和存档

`tools/extract_resources.py` 只接受 SHA-256 为 `f7219061820b0880b74d1b3dff3bed1dcf3f851a0ee43e8e2cb9d7cdbeee0ebf` 的原 9288 文件，从 `0xde794` 偏移开始提取资源，并再次检查资源 SHA-256。资源内容不修改、不缩放。

```powershell
python tools/extract_resources.py 'D:\Downloads\幻世传说.exe'
python tools/package.py --resources assets/hs.lib
```

程序先探测 `A:\应用\数据\游戏\幻世传说\hs.lib`，再探测 B 盘相同路径。资源一旦选定，所有存档读写、删除和重命名都映射到该盘同目录的 `fml.sav`。不向另一盘悄悄新建第二份存档。原版 `A:\fml.sav` 或早期实验版 `A:\HSS\fml.sav` 需要用户自行复制到新目录，不自动覆盖或迁移。

无 `--resources` 的程序安装包不包含原资源；有该参数时，打包器只接受已验证的资源摘要。ZIP 文件顺序、时间和权限固定；`manifest.json` 与 `SHA256SUMS.txt` 针对实际交付文件生成。发布文件名使用 `HuanShi9588.bda` 和 `HuanShi9588.zip`，避免 GitHub 自动删除中文资产名；ZIP 内保留设备使用的中文路径。

## CI 与发布

main/PR 和手动构建运行路径单元测试、原生编译、BDA 校验、870 组 MIPS CPU 数值对照及程序打包，上传临时 artifact。编译 job 不运行完整固件，也不下载原游戏或 NAND。

标签 `v` 加 `VERSION` 中的版本号触发预发布 Release；Release 只使用该次成功构建的同一份 artifact。普通构建权限仅为 `contents: read`，发布 job 单独取得写权限。

## 本地测试

主机路径测试需要 C 编译器，默认查找 `cc`/`gcc`/`clang`，也可设置 `HSS_HOST_CC`。CI 在 Ubuntu 上运行这部分测试。

```powershell
python -m unittest discover -s tests -p 'test_*.py'
python -m pip install -r requirements-dev.txt
python tools/check_numeric.py
python tools/check_project.py
```

数值输入和预期值来自原 C33 CPU 的 870 组逐位对照，作为数值事实保存，不包含原机器码。Unicorn 只用于构建验证，不进入 BDA。
