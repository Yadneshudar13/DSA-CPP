#include<iostream>

using namespace std;

int main()
{
  int n ;

  cout << "Enter The Number :- ";
  cin >> n;
  cout << endl;
  char ch = 'A';

  for(int i = 0 ; i < n ; i++)
  {
    

    for(int j = 0 ; j <= i ; j++)
    {
      cout << ch << " ";
      
    }
    cout << endl;
    ch = ch + 1;
  }
}

/*
output:-

for 5

A 
B B 
C C C 
D D D D 
E E E E E

*/