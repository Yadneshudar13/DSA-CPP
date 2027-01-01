#include<iostream>

using namespace std;

int main()
{
  int n;

  cout << "Enter The Number :- ";
  cin >> n;
  cout << endl;

  for(int i = 0 ; i < n ; i++)
  {
    char ch = 'A';

    for(int j = 0 ; j < n-i ; j++)
    {
      cout << ch << " ";
      ch = 'A' + (j+1);
    }
    cout << endl;
  }
}

/*
output :- 

for 5

A B C D E 
A B C D 
A B C 
A B 
A 

*/