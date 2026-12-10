# 来源与许可范围

- 原游戏与初始化数据：来自用户提供的 9288《幻世传说》文件，输入摘要见 `dependencies.lock.json`。`src/game/` 是静态 C 恢复结果，不是原作者提供的 C 源码，不能宣称由本仓库重新许可。原游戏代码、剧情、图像的再发行许可和原团队确切署名尚缺可靠材料，当前仓库保持私有。
- 9188 函数名与调用关系参考：[SolitaryGuestMing/huanshi-legend-reverse-ios](https://github.com/SolitaryGuestMing/huanshi-legend-reverse-ios)。移植逻辑来自 9288 C33 文件；没有将其 MIPS 模拟器加入本程序。
- 新写的平台适配、显式 ABI/算术辅助、构建工具和测试：Copyright 2026 HelloClyde，Apache-2.0，范围见根目录 `LICENSE`。
- 5×7 拉丁字形：参考 HelloClyde 的 [9588-bda-loader](https://github.com/HelloClyde/9588-bda-loader) 固定提交 `338cd4dcef8221f4ff5a3be7e66ce9a22948ccab`。保留 `licenses/LOADER-NOTICE` 和 `licenses/LOADER-SOURCE.txt`。汉字运行时读取设备自有字库，不随仓库分发。
- SDK：通过 `sdk/` 子模块引用 [HelloClyde/BBK9588-bda-sdk](https://github.com/HelloClyde/BBK9588-bda-sdk)，固定提交见锁定文件。沿用上游许可证及其中的第三方声明。
- 旧 ABI 声明：根据游戏调用槽位及原 SDK 公开接口核对必要类型与布局，仅保留本移植使用的兼容声明和断言，不包含原 SDK 全包、编译器或原打包程序。

原 EXE、`hs.lib`、设备固件、系统字库、NAND 和个人存档不纳入仓库；`tools/extract_resources.py` 从用户自己的原始副本提取不变的资源。真实截图来自本项目在 9588 原厂固件模拟器中的运行。
