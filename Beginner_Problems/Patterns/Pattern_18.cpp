#include<iostream>

using namespace std;

int main()
{
  int n;

  cout << "Enter the Number :- ";
  cin >> n;
  cout << endl;

  for ( int i = 0 ; i < n ; i ++)
  {
    
    char ch = 'E' - i;

    for(int j = 0 ; j <= i ; j++)
    {
      cout << ch << " ";
      ch++;
    }
    cout << endl;
  }
}

/*
output :- 

for 5 

E 
D E 
C D E 
B C D E 
A B C D E 

*/