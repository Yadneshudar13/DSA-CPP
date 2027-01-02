#include<iostream>

using namespace std;

int main()
{
  int n;

  cout << "Enter the Number :- ";
  cin >> n;
  cout << endl;

  for (int i = 0 ; i < n ; i++)
  {
    //space
    for(int j = 0 ; j < n-i-1 ; j++)
    {
      cout << " ";
    }

    //character
    char ch='A';
    int breakpoint = (2*i)/2;

    for(int j = 0 ; j <= 2*i ; j++)
    {
      cout << ch;

      if((j+1) > breakpoint)
      {
        ch--;
      }
      else
      {
        ch++;
      }
    }

    //space
    for(int j = 0 ; j < n-i-1 ; j++)
    {
      cout << " ";
    }

    cout << endl;
  }
}

/*
Output :- 

for 5 

    A    
   ABA   
  ABCBA  
 ABCDCBA 
ABCDEDCBA

*/