//check if the given array is sorted or not by two pointer technique

#include <iostream>
#include <vector>
using namespace std;

bool issorted(vector<int>& arr)
{
  for(int i=0;i<arr.size()-1;i++)
{
if(arr[i]>arr[i+1])
  return false;
}
  return true;
}

int main()
{
  vector<int> arr1={1,2,3,4};
vector<int> arr2={1,3,2};

cout<<"Array 1" : <<(issorted(arr1) ? "Yes",Sorted" :"Not sorted"<<endl;
cout<<"Array 1" : <<(issorted(arr2) ? "Yes",Sorted" :"Not sorted"<<endl;

return 0;
}

    
