#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Student {
    string id;
    string name;
    int age;
    float score;
};

vector<Student> students;

// 添加学生
void addStudent() {
    Student s;
    cout << "请输入学号：";
    cin >> s.id;
    cout << "请输入姓名：";
    cin >> s.name;
    cout << "请输入年龄：";
    cin >> s.age;
    cout << "请输入成绩：";
    cin >> s.score;
    students.push_back(s);
    cout << "添加成功！\n" << endl;
}

// 显示所有学生
void showAll() {
    if (students.empty()) {
        cout << "暂无学生信息！\n" << endl;
        return;
    }
    cout << "\n===== 学生列表 =====" << endl;
    for (const auto& s : students) {
        cout << "学号：" << s.id
            << " 姓名：" << s.name
            << " 年龄：" << s.age
            << " 成绩：" << s.score << endl;
    }
    cout << "====================\n" << endl;
}

// 按学号查找学生
void searchById() {
    string id;
    cout << "请输入要查找的学号：";
    cin >> id;
    for (const auto& s : students) {
        if (s.id == id) {
            cout << "\n找到学生：" << endl;
            cout << "学号：" << s.id << endl;
            cout << "姓名：" << s.name << endl;
            cout << "年龄：" << s.age << endl;
            cout << "成绩：" << s.score << "\n" << endl;
            return;
        }
    }
    cout << "未找到该学生！\n" << endl;
}

// 按学号删除学生
void deleteById() {
    string id;
    cout << "请输入要删除的学号：";
    cin >> id;
    for (auto it = students.begin(); it != students.end(); ++it) {
        if (it->id == id) {
            students.erase(it);
            cout << "删除成功！\n" << endl;
            return;
        }
    }
    cout << "未找到该学生！\n" << endl;
}

// 菜单
void menu() {
    cout << "===== 学生管理系统 =====" << endl;
    cout << "1. 添加学生" << endl;
    cout << "2. 显示所有学生" << endl;
    cout << "3. 按学号查找" << endl;
    cout << "4. 按学号删除" << endl;
    cout << "0. 退出" << endl;
    cout << "请输入选项：";
}

int main() {
    int choice;
    while (true) {
        menu();
        cin >> choice;
        switch (choice) {
        case 1: addStudent(); break;
        case 2: showAll(); break;
        case 3: searchById(); break;
        case 4: deleteById(); break;
        case 0: cout << "退出系统！" << endl; return 0;
        default: cout << "输入错误，请重新输入！\n" << endl;
        }
    }
    return 0;
}