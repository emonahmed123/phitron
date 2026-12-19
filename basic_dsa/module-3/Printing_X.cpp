#include <bits/stdc++.h>
using namespace std;

int main()
{

  int n;
  cin >> n;

  for (int i = 0; i < (n - 1) / 2; i++)

  {
    for (int s = 0; s < i; s++)
    {
      cout << " ";
    }

    cout << "\\";

    for (int k = n - 2 - i * 2; k > 0; k--)
    {
      cout << " ";
    };

    cout << "/" << endl;
  }
  for (int i = 0; i < (n-1)/2; i++)
  {
   cout << " ";
  }
  cout  << "X" << endl;

  for (int i=(n - 1)/2-1; i >=0 ; i--)
  {

    for (int s = 0; s < i; s++)
    {
      cout << " ";
    }
    cout << "/";

    for (int k = 0; k < n - 2 - i * 2; k++)
    {
      cout << " ";
    };

    cout << "\\" << endl;
  }

  return 0;
}