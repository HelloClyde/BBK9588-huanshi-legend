# 本地资源

这里不保存原游戏资源。使用自己的 9288 原文件运行：

```powershell
python tools/extract_resources.py 'D:\Downloads\幻世传说.exe'
```

生成的 `assets/hs.lib` 被 Git 忽略。安装到 A 或 B 盘的 `应用\数据\游戏\幻世传说\hs.lib`。需要本地完整安装包时使用 `python tools/package.py --resources assets/hs.lib`。
