# Qt CSV Viewer

> **时间** 2026.05.26–30（大一下）· **当时水平** 第一次用 C++ 和 Qt，边看文档边连信号槽 · **现在回看** 用 `QTableWidget` 直接塞数据，几千行就卡；正经做法是 `QAbstractTableModel` + 视图


一个很小的 Qt Widgets 练习：用 `QFile` + `QTextStream` 读 CSV，按行列塞进 `QTableWidget` 展示，带简单的分列与表头处理。

## 结构

```
CMakeLists.txt       # CMake 构建（Qt6 Widgets）
main.cpp             # 入口
mainwindow.h/.cpp    # 主窗口：打开文件、加载表格
mainwindow.ui        # Qt Designer 界面
csvreader.h/.cpp     # CSV 解析：按引号/逗号切分，支持转义
```

## 构建

```bash
cmake -B build -DCMAKE_PREFIX_PATH=<Qt6 安装路径>
cmake --build build
```

## 说明

写于学习 Qt 信号槽与模型/视图的初期，数据量稍大时 `QTableWidget` 会卡，正经做法应换成 `QAbstractTableModel`。

## License

MIT
