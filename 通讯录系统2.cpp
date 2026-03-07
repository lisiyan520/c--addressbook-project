#include<iostream>
#include<string>
using namespace std;
#define max 1000
//菜单功能：
void meau()
{
	cout<<"*********************"<<endl;
	cout<<"****1、添加联系人****"<<endl;
	cout << "****2、显示联系人****" << endl;
	cout << "****3、删除联系人****" << endl;
	cout << "****4、查找联系人****" << endl;
	cout << "****5、修改联系人****" << endl;
	cout << "****6、清空联系人****" << endl;
	cout << "****0、退出通讯录****" << endl;
	cout<<"*********************"<<endl;
}

//设计联系人结构体（姓名，性别，年龄，联系电话，家庭住址）
struct person {
	string name;
	int sex;   //1男2女
	int age;
	string number;
	string add;
};

//设计通讯录结构体（存放联系人，还要记录有多少联系人在通讯录中）
struct addressbook {
	struct person arr[max];//创建联系人结构体数组
	int size;//通讯录中联系人个数
};

//封装添加联系人函数
void addperson(addressbook* abs)
{
	if (abs->size == max)     //判断通讯录是否已满，如果满了提示无法添加
	{
		cout<<"通讯录人数已满，无法添加"<<endl;
		return;
	}
	else
	{
		cout<<"请输入姓名："<<endl;
		string newname;
		cin>>newname;
		abs->arr[abs->size].name=newname;

		cout<<"请输入性别："<<endl;
		cout<<"1--男；2--女"<<endl;
		while (true)//善用while循环来达到修正用户输入错误的问题
		{
			int newsex;
			cin >> newsex;
			if (newsex == 1 || newsex == 2)
			{
				abs->arr[abs->size].sex = newsex;
				break;
			}
			else
			{
				cout<<"输入有误，请重新输入"<<endl;
			}
		}

		cout<<"请输入年龄："<<endl;
		int newage;
		cin>>newage;
		abs->arr[abs->size].age=newage;

		cout<<"请输入联系电话："<<endl;
		string newnumber;
		cin>>newnumber;
		abs->arr[abs->size].number=newnumber;

		cout<<"请输入家庭住址："<<endl;
		string newadd;
		cin>>newadd;
		abs->arr[abs->size].add=newadd;
		
		abs->size++;   // 更新通讯录人数
		cout<<"添加成功。"<<endl;
		system("pause"); //按任意键继续
        system("cls");  //清屏操作
	}
}

//封装显示联系人函数
void showperson(addressbook* abs)
{
	if (abs->size == 0)  //如果通讯录人数为0，显示记录为空
	{
		cout<<"记录为空"<<endl;
	}
	else      //如果不为0，显示记录的联系人信息
	{
		for (int i = 0; i < abs->size; i++)
		{
			cout<<"名字："<<abs->arr[i].name<<"\t";
			cout<<"性别："<<(abs->arr[i].sex==1?"男":"女")<< "\t";
			cout<<"年龄："<<abs->arr[i].age<<"\t";
			cout<<"电话："<<abs->arr[i].number<<"\t";
			cout<<"住址："<<abs->arr[i].add<<endl;
		}
	}
	system("pause");
	system("cls");
}

//封装删除联系人函数
void cutperson(addressbook* abs)
{
	cout<<"请输入要删除的联系人姓名：";
	string name2;
	cin>>name2;
	int d=0;
	for (int i = 0; i < abs->size; i++)  //用循环遍历通讯录，进行查索
	{
		if (name2 == abs->arr[i].name)
		{
			for (int j = i; j < abs->size-1; j++)
			{
				abs->arr[j]=abs->arr[j+1];
			}
			abs->size--;
			cout<<"删除成功。"<<endl;
			system("pause");
			system("cls");
			return;
		}
		d++;
	}
	if (d >=abs->size)
	{
		cout<<"查无此人。"<<endl;
	}
	system("pause");
	system("cls");
}

//封装查找联系人函数
void searchperson(addressbook* abs)
{
	cout<<"请输入查找的联系人姓名：";
	string name2;
	cin>>name2;
	int d=0;
	for (int i = 0; i < abs->size; i++)
	{
		if (name2 == abs->arr[i].name)
		{
			cout<<"查找成功："<<endl;
			cout << "名字：" << abs->arr[i].name << "\t";
			cout << "性别：" << (abs->arr[i].sex == 1 ? "男" : "女") << "\t";
			cout << "年龄：" << abs->arr[i].age << "\t";
			cout << "电话：" << abs->arr[i].number << "\t";
			cout << "住址：" << abs->arr[i].add << endl;
			system("pause");
			system("cls");
			return;
		}
		d++;
	}
	if (d >= abs->size)
	{
		cout<<"查无此人。"<<endl;
	}
	system("pause");
	system("cls");
}

//封装修改联系人函数
void changeperson(addressbook* abs)
{
	cout<<"请输入你要修改的联系人姓名：";
	string name2;
	cin>>name2;
	int d=0;
	for (int i = 0; i < abs->size; i++)
	{
		if (name2 == abs->arr[i].name)
		{
			cout<<"请输入你要修改的信息（姓名？性别？年龄？住址？联系号码？）：";
			string select;
			cin>>select;
			if (select == "姓名")
			{
				cout<<"请输入修改的姓名：";
				string newname;
				cin>>newname;
				abs->arr[i].name=newname;
				cout<<"修改成功。";
				system("pause");
				system("cls");
				return;
			}
			else if (select == "性别")
			{
				cout<<"请输入修改的性别：";
				int newsex;
				cin>>newsex;
				abs->arr[i].sex=newsex;
				cout << "修改成功。";
				system("pause");
				system("cls");
				return;
			}
			else if (select == "年龄")
			{
				cout << "请输入修改的年龄：";
				int newage;
				cin >> newage;
				abs->arr[i].age = newage;
				cout << "修改成功。";
				system("pause");
				system("cls");
				return;
			}
			else if (select == "住址")
			{
				cout << "请输入修改的住址：";
				string newadd;
				cin >> newadd;
				abs->arr[i].add = newadd;
				cout << "修改成功。";
				system("pause");
				system("cls");
				return;
			}
			else if (select == "联系号码")
			{
				cout << "请输入修改的联系号码：";
				string newnumber;
				cin >> newnumber;
				abs->arr[i].number = newnumber;
				cout << "修改成功。";
				system("pause");
				system("cls");
				return;
			}
		}
		d++;
	}
	if (d >= abs->size)
	{
		cout<<"查无此人。"<<endl;
	}
	system("pause");
	system("cls");
}

//封装清空联系人函数
void cleanperson(addressbook* abs)
{
	
}

int main()
{
	struct addressbook abs;    //main函数中创建通讯录（创建结构体变量）
    abs.size=0;                // 初始化通讯录的当前人员个数
	//创建用户选择输入的变量
	int select=0;
	//用while死循环，发挥重复使用通讯录的作用
	while (true)
	{//用swtich语句搭建用户分支选择结构
	//不同case分支代表不同的处理方式
		meau();
		cin>>select;
		switch (select)
		{
			case 1://1、添加联系人
				addperson(&abs);
				break;
			case 2://2、显示联系人
				showperson(&abs);
				break;
			case 3://3、删除联系人
				cutperson(&abs);
				break;
			case 4://4、查找联系人
				searchperson(&abs);
				break;
			case 5://5、修改联系人
				changeperson(&abs);
				break;
			case 6://6、清空联系人
				cleanperson(&abs);
				break;
			case 0://0、退出通讯录
				cout<<"欢迎下次使用！"<<endl;
				return 0;//用return结束函数，也代表退出通讯录
				break;
		}
	}
	

}
