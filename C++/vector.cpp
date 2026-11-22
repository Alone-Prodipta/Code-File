#include <iostream>
#include <vector>
using namespace std;
int main()
{
    vector<int> vec(5,0);
    for(int i: vec)
    {
        cout<< i <<endl;
    }
    int size= vec.size();
    cout<<vec.size()<<endl;
    //push_back() | pop_back() | front() | back() | at() ---- completed
    return 0;
}