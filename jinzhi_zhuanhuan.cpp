#include <iostream>
#include <bitset>

int main()
{
    int n;
    std::cout << "输入一个十进制数：";
    std::cin >> n;
    
    //bitset<16> 将数字转换为16位二进制
    std::bitset<16> b(n);

    std::cout<<"二进制表示为："<<b<<std::endl;

    return 0;
}

//bitset最常用来干嘛；
//bitset最常用来处理二进制数据，可以方便地进行位操作，如设置、清除、翻转某个位，以及检查某个位的值等。
//为什么需要std::作用域？
//std::作用域用于区分标准库中的名称和用户定义的名称，避免命名冲突。
//怎么样可以省略std::作用域？
//可以使用`using namespace std;`来省略std::作用域

/*
#include <iostream>
#include <bitset>
using namespace std;

int main()
{
    int i;
    cout <<"请输入一个十进制数：";
    cin >> i;

    bitset<16> b(i);
    cout <<"二进制为：" <<b<<endl;

    return 0;

}

*/