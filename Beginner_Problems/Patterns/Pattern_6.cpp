#include<iostream>

using namespace std;

int main()
{
  int n;

  cout << "Enter The Number :- ";
  cin >> n;
  cout << endl;

  for(int i = n ; i > 0 ; i--){
    for(int j = 0 ; j < i ; j++){
      cout << j+1; 
    }
    cout << endl;
  }

  return 0;

}

/*
Output :- 
12345
1234
123
12
1
*/