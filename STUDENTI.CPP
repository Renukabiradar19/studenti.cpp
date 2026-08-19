#include<iostream.h>
#include<conio.h>
class Student
{
 int roll,count;
 char name[30];
 float marks;
 public:
 void getdata()
 {
  cout<<"\n enter roll number:";
  cin>>roll;
  cout<<"\n eneter name";
  cin>>name; //gets inda space iro name barutte
  cout<<"enter marks";
  cin>>marks;
 }
 void showdata()
 {
  cout<<"\nroll number";
  cout<<"\nname";
  cout<<"\nmarks";
 }
 int getroll()
 {
  return roll;
 }
};
Student s[100];
int count=0; //100 student varege store madabahudu
void add()
{
 cout<<"\n--- ADD STUDENT ---";
 s[count].getdata();
 count++;
 cout<<"\Student added successfully!";
}
void display()
{
 if(count==0)
 {
  cout<<"\nNo records found!";
  return;
 }
 cout<<"\n----ALL STUDENT RECORDS----";
 for(int i=0;i<count; i++)
 {
  s[i].showdata();
  cout<<"\n-----------";
 }
}
void search()
{
 int r, found=0;
 cout<<"\nEnter roll number to search:";
 cin>>r;
 for(int i=0; i<count; i++)
 {
  if(s[i].getroll()==r)
  {
   cout<<"\n--- RECORD FOUND ----";
   s[i].showdata();
   found=1;
   break;
  }
 }
 if(found==0)
 cout<<"\nRecord not found!";
}
void main()
{
 clrscr();
 int choice;
 do
 {
  cout<<"\n\n====STUDENT MANAGEMENT SYSTEM====";
  cout<<"\n1.ADD STUDENT";
  cout<<"\n2.DISPLAY ALL";
  cout<<"\n3.SEARCH STUDENT";
  cout<<"\n4.EXIT";
  cout<<"\nEnter your choice:";
  cin>>choice;
  switch(choice)
  {
   case 1:add();
	 break;
   case 2:display();
	 break;

   case 3:search();
	break;
   case 4:cout<<"\nThank you!";
	 break;
	 default:cout<<"\nInvalid class!";
  }
  getch();
 }
 while(choice!=4);
}