# Qt CSV Viewer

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
