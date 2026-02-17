# CMake 测试项目

这是一个用于测试 WSL2 + VS Code + CMake 开发环境的示例项目。

## 项目结构

```
test-cmake-project/
├── .vscode/              # VS Code 配置
│   ├── c_cpp_properties.json   # C/C++  IntelliSense 配置
│   ├── launch.json             # 调试配置
│   ├── tasks.json              # 构建任务
│   └── settings.json           # 工作区设置
├── src/
│   └── main.c            # 源代码
├── build/                # 构建输出目录 (gitignore)
├── CMakeLists.txt        # CMake 配置
└── README.md             # 本文件
```

## 快速开始

### 构建项目

```bash
# 配置 + 构建
cmake -S . -B build -DCMAKE_BUILD_TYPE=Debug
cmake --build build

# 或者一行命令
cmake -S . -B build && cmake --build build
```

### 运行程序

```bash
./build/hello_cmake
```

### 清理构建

```bash
rm -rf build
```

## VS Code 使用

### 快捷键

| 快捷键 | 功能 |
|--------|------|
| `Ctrl+Shift+B` | 构建项目 |
| `F5` | 启动调试 |
| `Ctrl+F5` | 不调试运行 |

### 任务面板

按 `Ctrl+Shift+P` → "Tasks: Run Task" 可选择：

- **CMake: Configure** - 配置 CMake
- **CMake: Build Debug** - 构建 Debug 版本
- **CMake: Build Release** - 构建 Release 版本
- **CMake: Clean** - 清理构建
- **CMake: Configure + Build** - 配置并构建

### 调试

1. 在代码中设置断点（点击行号左侧）
2. 按 `F5` 启动调试
3. 使用调试工具栏：继续、单步、监视变量等

## 已安装工具

| 工具 | 版本 | 用途 |
|------|------|------|
| GCC | 13.3.0 | C/C++ 编译器 |
| CMake | 3.28.3 | 构建系统 |
| GDB | 15.0.50 | 调试器 |
| Git | 2.43.0 | 版本控制 |

## 推荐 VS Code 扩展

- **C/C++** (ms-vscode.cpptools) -  IntelliSense 和调试
- **CMake Tools** (ms-vscode.cmake-tools) - CMake 集成
- **Code Runner** (formulahendry.code-runner) - 快速运行代码

---

**环境**: WSL2 + Ubuntu 24.04 + VS Code Remote-WSL
