#include<stdio.h>
struct student
{
	int rollno;
	int marks;
};
int main()
{
	struct student s1={23,89};
	struct student s2 ;
	s2=s1;
	printf(" %d",s2.rollno);
	printf(" %d",s2.marks);
    return 0;                                	
}

