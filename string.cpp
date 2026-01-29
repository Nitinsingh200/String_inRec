#include<iostream>
using namespace std;
// reverse a string 

// void reverse(string  &str, int i , int j )
// {
//     if( i>j)
//     return ;
//     swap(str[i], str[j]);
//     i++;
//     j--;
//     reverse(str,i,j);



// } 
//    int main(){
//     string name=" babber";
//     reverse( name, 0, name.length()-1);
//     cout<<name<<endl;
//      return 0;

// }


//  check palindrom
bool checkpalindrom(string str, int i, int j ){
    if(i>j)
   return true;
 
    if(str[i] != str[j])
        return false;


    
checkpalindrom(str,i+1,j-1);
 }
 int main(){
     string name ="nitin";
     cout<<endl;
     bool ispalindrome =checkpalindrom( name, 0, name.length()-1);

     if (ispalindrome)
     {
        cout<<" its a palindrom "<< endl;
     }
     else{
        cout<<" not palindrom"<<endl;
     }

 }

