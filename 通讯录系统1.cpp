#include<iostream>
#include<string.h>
using namespace std;
//1，封装函数显示菜单界面
void showmenu()
{
	cout<<"*************************"<<endl;
	cout<<"***** 1,添加联系人 *****"<<endl;
	cout<<"***** 2,显示联系人 *****" << endl;
	cout<<"***** 3,删除联系人 *****"<<endl;
	cout<<"***** 4,查找联系人 *****" << endl;
	cout<<"***** 5,修改联系人 *****" << endl;
	cout<<"***** 6,清空联系人 *****" << endl;
	cout<<"***** 0,退出通讯录 *****"<<endl;
	cout << "*************************" << endl;
}
//1，联系人结构体：
struct people{
	string name;
	int sex;
	int age;
	int numble;
	string add;
};
//2，通讯录结构体：
#define max 1000//默认变量
struct books {
	struct people arr[max];//通讯录中保存的联系人数组
	int size;//通讯录中联系人个数
};
void addpeople(books* s)//添加联系人函数
{
	//判断是否已满
	if (s->size == max)
	{
		cout << "联系人个数已满！无法再添加" << endl;
	}
	//否则，添加具体联系人
	else
	{
		//姓名
		string a;
		cout << "请输入添加的姓名：" << endl;
		cin >> a;
		s->arr[s->size].name = a;
		//性别
		int b;
		cout << "请输入性别(1-男||2-女)：" << endl;
		while (1) {
			cin >> b;
			if (b==2||b==1)
			{
				s->arr[s->size].sex = b;
				break;
			}
			else {
				cout << "输入有误请重新输入：" << endl;
			}
		}
		//年龄
		int c;
		cout<<"请输入年龄："<<endl;
		while(1){
		cin>>c;
		if (c >= 0 && c <= 100)
		{
			s->arr[s->size].age = c;
			break;
		}
		else
		{
			cout<<"输入有误，重新输入："<<endl;
		}}
		//电话
		int d;
		cout<<"请输入电话号码："<<endl;
		cin>>d;
		s->arr[s->size].numble=d;
		//地址
		string e;
		cout<<"请输入家庭地址："<<endl;
		cin>>e;
		s->arr[s->size].add=e;
		//更新通讯录size人数
		s->size++;
		//提示添加成功
		cout<<"添加成功！"<<endl;
		//清屏
		system("pause");//请按任意键结束
		system("cls");//清屏
	}
}
//显示联系人函数
void showpeople(books* s)
{
//判断如果当前通讯录中没有人员(size)，就提示记录为空。
	if (s->size == 0)
	{
		cout<<"通讯录中记录为空"<<endl;
	}
//人数大于0，显示通讯录中信息(循环遍历数组)
	else
	{// 使用‘\t’分开
//性别显示中，用三目运算符判断显示男女
		for (int i = 0; i < s->size; i++)
		{
			cout<<"姓名："<<s->arr[i].name<<"\t";
			cout<<"性别："<<(s->arr[i].sex==1?"男":"女")<< "\t";
			cout<<"年龄："<<s->arr[i].age<<"\t";
			cout<<"电话号码："<<s->arr[i].numble<<"\t";
			cout<<"家庭住址："<<s->arr[i].add<<endl;
		}
	}
//清平操作：
	system("pause");//请按任意键结束
	system("cls");//清屏
}
//检测联系人是否存在函数
int text(books* s,string name2)
{
	//遍历通讯录数组中的姓名，与形参name2对比是否相同
	for (int i = 0; i < s->size; i++)
	{//存在返回位置
	//不存在返回-1
		if (s->arr[i].name == name2)
		{
			return i;
		}
	}
	return -1;
}
//删除函数
void cutout(books* s)
{
	cout<<"请输入要删除的联系人：";
	string name2;cin>>name2;
	//接收测试函数的返回值
	int c=text(s, name2);
	//判断返回值
	if (c != -1)
	{//在通讯录数组中删除联系人
		for (int i = c; i < s->size; i++)
		{
			s->arr[i]=s->arr[i+1];//将目标联系人后的元素向前覆盖移动
		}
		s->size--;//将通讯录人数size做-1操作
		cout<<"删除成功"<<endl;
	}
	else
	{
		cout<<"查无此人"<<endl;
	}
	//清平操作：
	system("pause");//请按任意键结束
	system("cls");//清屏
}
//查找联系人函数
void searchpeople(books* s)
{
	cout<<"输入要查找的联系人：";
	string name2;cin>>name2;
	int d=0;
	for (int i = 0; i < s->size; i++)
	{
		if (s->arr[i].name == name2)
		{
			cout << "姓名：" << s->arr[i].name << "\t";
			cout << "性别：" << (s->arr[i].sex == 1 ? "男" : "女") << "\t";
			cout << "年龄：" << s->arr[i].age << "\t";
			cout << "电话号码：" << s->arr[i].numble << "\t";
			cout << "家庭住址：" << s->arr[i].add << endl;
			break;
		}
		d++;
	}
	if (d >= s->size)
	{
		cout<<"查无此人"<<endl;
	}
	//清平操作：
	system("pause");//请按任意键结束
	system("cls");//清屏
}
//修改联系人
void modifypeople(books* s)
{
	//输入
	cout<<"输入要修改的联系人：";
	string name2;cin>>name2;
	//测试是否查找到要修改的联系人
	int i=text(s,name2);
	//判断测试结果
	if (i != -1)
	{
		//姓名
		string a;
		cout << "请输入修改的姓名：" << endl;
		cin >> a;
		s->arr[i].name = a;
		//性别
		int b;
		cout << "请输入性别(1-男||2-女)：" << endl;
		while (1) {
			cin >> b;
			if (b == 2 || b == 1)
			{
				s->arr[i].sex = b;
				break;
			}
			else {
				cout << "输入有误请重新输入：" << endl;
			}
		}
		//年龄
		int c;
		cout << "请输入年龄：" << endl;
		while (1) {
			cin >> c;
			if (c >= 0 && c <= 100)
			{
				s->arr[i].age = c;
				break;
			}
			else
			{
				cout << "输入有误，重新输入：" << endl;
			}
		}
		//电话
		int d;
		cout << "请输入电话号码：" << endl;
		cin >> d;
		s->arr[i].numble = d;
		//地址
		string e;
		cout << "请输入家庭地址：" << endl;
		cin >> e;
		s->arr[i].add = e;
		//提示
		cout << "修改成功！" << endl;
	}
	else
	{
		cout<<"查无此人"<<endl;
	}
	//清屏
	system("pause");//请按任意键结束
	system("cls");//清屏
}
//清空联系人（逻辑清空）
void cleanpeople(books* s)
{
	s->size=0;//一般都是这样做逻辑清空
	cout<<"清空成功！"<<endl;
	//清屏
	system("pause");//请按任意键结束
	system("cls");//清屏
}
//2，在main中调用该函数
int main()
{
	//创建通讯录结构体变量：
	books s;
	//初始化通讯录中联系人个数
	s.size=0;
	int select=0;//创建用户选择输入的变量
	while(true){  //循环：只有选择0时可以退出循环
	showmenu();//菜单调用
	cin>>select;
	switch (select)
	{
		case 1://1,添加联系人
			addpeople(&s);//利用地址传递，可以修改实参
			break;
		case 2://2,显示联系人
			showpeople(&s);//调用函数
			break;
		case 3://3,删除联系人
			cutout(&s);//调用删除函数
			break;
		case 4://4,查找联系人
			searchpeople(&s);
			break;
		case 5://5,修改联系人
			modifypeople(&s);
			break;
		case 6://6,清空联系人
			cleanpeople(&s);
			break;
		case 0://0,退出通讯录
			cout<<"欢迎下次使用！"<<endl;
			return 0;
			break;
		default: break;
	}}
}
