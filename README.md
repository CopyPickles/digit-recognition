# digit-recognition

手写数字识别神经网络。

作为本人的神经网络学习项目，第一次实操神经网络和反向传播嘿嘿

# Build

我使用了Mingw，cmake，ninja，此外还有Eigen（线性代数库）

请先安装Eigen，将Eigen目录解压到third_party下

然后运行 
```shell
cmake -S . -B build -G Ninja
cmake --build build
```

# 参数存储

实现了一个简单的Util lib，用freopen写入txt文件，txt文件会存储/读取于 `<执行目录>/weights/*.txt`

如果执行目录下没有weights文件夹，会静默返回，权重会丢失，所以请多多注意