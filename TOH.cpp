// Program
#include<iostream>
using namespace std;
void towerofhanoi(int n,char beg,char aux,char end){
    if(n==1){
        cout<<"Move the disk 1 from "<<beg<<" to"<<endl;
        return;
    }
    towerofhanoi(n-1,beg,end,aux);
    cout<<"Move disk "<<n<<"from"<<beg<<" to"<<endl<<endl;
    towerofhanoi(n-1,aux,beg,end);
}
int main(){
    int n;
    cout<<"Enter the number of disks:";
    cin>>n;
    towerofhanoi(n,'a','b','c');
    return 0;
}