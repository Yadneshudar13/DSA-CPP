#include<iostream>

using namespace std;

int main()
{
  int n;
  

  cout <<"Enter the Number :- ";
  cin >> n;
  cout << endl;

  int space = 2*(n-1);

  for(int i = 0 ; i < n ; i++)
  {
    // number
    for(int j = 0 ; j <= i ; j ++)
    {
      cout << j + 1;

    }
    

    // space
    for( int j = 0 ; j < space ; j++)
    {
      cout << " ";
    }

    //number
    for(int j = i ; j >= 0 ; j--)
    {
      cout << j + 1;
    }

    cout << endl;
    space = space - 2;

  }
}

/*
output:-

for 5

1        1
12      21
123    321
1234  4321
1234554321

*/