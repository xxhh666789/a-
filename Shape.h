#pragma once
#include<string>
using namespace std;

class Shape
{
public:
	virtual double calcc()const =0;//计算周长
	virtual double calare()const =0;//计算面积
	virtual string gettype()const =0;//类型
	virtual ~Shape() = default;
	virtual string describe() const = 0;//三边

};

