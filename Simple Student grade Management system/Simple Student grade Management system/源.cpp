#include <stdio.h>
#include <string>
#include <iostream>

using namespace std;
struct StuScore {
	char name[10];
	float score;
};

int main() {
	struct StuScore student[3]{};
	float MaxSore = 0, AvrScore = 0, SumScore = 0;
	string TopStu;

	for (int i = 0; i < 3; i++) {
		cout << "Please input student names (within 10 letters):\n";
		cin >> student[i].name;
			//printf()需要告知string的长度，其他如float，int，double，char是不需要的
		cout << "Please input the score of each student:\n";
		cin >> student[i].score;
	}
	
	//输出乱码

	/* 输出成绩最高的学生+计算平均分*/
	for (int i = 0; i < 3; i++) {
		if (student[i].score > MaxSore) {
			MaxSore = student[i].score;
			TopStu = student[i].name;
			//注意string不能直接赋值（不是普通变量），请使用#include <string> std::（变量名称）
		}
		SumScore = SumScore + student[i].score;
		AvrScore = SumScore / 3;
	}
	cout << "The student who has the highest score is " << TopStu << "\n and the maximum score is " << MaxSore;

	

	return 0;
}