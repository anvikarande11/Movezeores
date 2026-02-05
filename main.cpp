#include <iostream>

using namespace std;

int main()
{  int i=0;
   int nums[5]={0,1,0,3,12};
for(int j=0;j<5;j++){

    if(nums[j]!=0){
        swap(nums[j],nums[i]);
        i++;
    }
}
for(int k=0;k<5;k++){
    cout<<nums[k]<<" ";
}

    return 0;
}
