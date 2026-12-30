#include<iostream>

using namespace std;

int main()
{
  int n;

  cout << "Enter The Number :- ";
  cin >> n;
  cout << endl;

  for(int i = n ; i > 0 ; i--){
    
    for(int j = i ; j < n ; j++ ){
      cout << " ";
    }
    
    for(int j = 2*i-1 ; j > 0  ; j--){
      cout << "*";
    }

    cout << endl;
  }

  return 0;
}

/*
output :- 
*********
 *******
  *****
   ***
    *
*/