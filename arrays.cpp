#include<bits/stdc++.h>
using namespace std;
int main (){
    char arr[5];
    cout<<"enter 8 character password : ";
    cin >> arr[0] >> arr[1] >>arr[2] >> arr[3] >> arr[4];
    int n;
   for(int i=0;i<5;i++){
    if (int(arr[i])>=41 && int(arr[i])<=57){
        n+=2;
   }
        else if (int(arr[i])>=58 && int(arr[i])<=64){//special characters
            n++;
        }
        else if(int(arr[i])>=123 && int(arr[i])<=127){//special characters
            n++;
        }
        else if(int(arr[i])>=97 && int(arr[i])<=122){//small letters
            n+=2;
        }
        else if(int(arr[i])>=65 && int(arr[i])<=90){//capital letters
            n+=4;
        }
        else if(int(arr[i])>=48 && int(arr[i])<=57){//numbers
            n+=3;
        }
    }
       cout<<n;

}

