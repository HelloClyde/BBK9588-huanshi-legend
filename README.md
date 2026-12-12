# 幻世传说 · BBK 9588

将 9288 版《幻世传说》恢复为 C，编译成步步高 9588 原生 MIPS BDA。游戏画面为 **320×240、四级灰度，逐像素显示**。当前为实验版。

![标题菜单，9588 固件模拟器](docs/9588-screenshots/release-title.png)
![地图，9588 固件模拟器](docs/9588-screenshots/release-map.png)

## 安装和操作

从 [Releases](https://github.com/HelloClyde/BBK9588-huanshi-legend/releases) 下载 `HuanShi9588.zip`，将其中的目录复制到设备 A: 或 B: 盘；安装包不包含原游戏资源。若单独下载 `HuanShi9588.bda`，将它改名为 `幻世传说.bda` 并放到下面的程序目录。也可从成功的 **Actions → Build → HuanShi9588** 下载程序制品，或按下面的命令本地构建。

```text
A:\应用\程序\幻世传说.bda
A:\应用\数据\游戏\幻世传说\hs.lib
```

也支持 B 盘的相同目录。程序先找 A，再找 B；`fml.sav` 存档跟随实际找到的资源目录。如果 A、B 都有资源，使用 A 盘。进入系统“游戏”分类启动。

原游戏资源不随源码仓库和 CI 制品提供。用自己的、已验证的 9288 版 EXE 提取 `hs.lib`，再放到上面的目录：

```powershell
python tools/extract_resources.py 'D:\Downloads\幻世传说.exe'
```

按横屏方向使用方向键，确定或点按确认，退出打开菜单/返回。姓名输入可直接触摸选字并点 OK 完成，方向键和确定键也可选字输入。保存并返回标题后，按退出键关闭 BDA。**关机前先退出到系统桌面**；游戏内的系统电源/待机消息尚未接入。读档会回到原作记录的安全地点。

## 构建

目标为 9588 C200 固件，开发环境为 Windows、Python 3.12 和 MIPS GCC 15.2.0。使用固定提交的 [BBK9588 BDA SDK](https://github.com/HelloClyde/BBK9588-bda-sdk) 子模块；工具链安装器会校验下载摘要。

```powershell
git clone --recurse-submodules https://github.com/HelloClyde/BBK9588-huanshi-legend.git
cd BBK9588-huanshi-legend
.\sdk\scripts\setup_toolchain.ps1
python tools/build.py
python tools/package.py
```

构建输出 `dist/幻世传说.bda`；打包生成供分发的 `dist/HuanShi9588.bda`、`dist/HuanShi9588.zip`、`dist/manifest.json` 和 `dist/SHA256SUMS.txt`。需要包含自己本地资源的安装包时，先运行提取命令，再用 `python tools/package.py --resources assets/hs.lib`。原始 EXE、资源库、系统字库、NAND、工具链和个人存档都不会进入 Git。

构建细节、固定版本和本地验证方法见 [构建说明](docs/build.md)、[验证记录](docs/validation.md) 与 [依赖锁定](dependencies.lock.json)。

## 当前状态与来源

已完成 C 恢复、模块划分和 9588 原生移植。C 中仍保留部分寄存器状态及原地址，尚未全部人工改写为高级业务 C；程序没有 C33 CPU 的取指、译码执行循环。原作自己的剧情脚本 VM 保留。

当前模拟器已验证开场、连续移动、触摸姓名确认、制作信息页、无存档提示、保存、整机重启读档及正常退出。870 组数值、20 组绘图/整帧 DMA 和 76,800 个像素核对通过。A/B 盘路由另由主机执行生产 C 验证；CI 的编译和 CPU 对照不代表真机测试。**尚未真机、完整通关或全部战斗技能验证。**

原游戏文件由用户提供；9188 符号命名参考 [SolitaryGuestMing/huanshi-legend-reverse-ios](https://github.com/SolitaryGuestMing/huanshi-legend-reverse-ios)。自有适配、构建与测试代码采用 Apache-2.0；原游戏恢复代码、文字和图像不被重新授予该许可。授权边界和待确认项见 [LICENSE](LICENSE)、[来源声明](NOTICE.md)。
