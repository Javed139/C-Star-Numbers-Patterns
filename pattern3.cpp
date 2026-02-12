#include <iostream>
using namespace std;
int main() 
{
    int rows = 5;
    for (int i = 0; i < rows; ++i) 
	{
        int value = 2 * (i + 1) + 3;
        for (int j = 0; j < i; ++j) 
		{
            cout <<"";
        }
        for (int j = 0; j <= 6-i; ++j) 
		{
            cout << value <<" ";
            ++value;
        }

        cout<<endl;
    }

    return 0;
}
