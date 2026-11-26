#include<iostream>
#include<vector>
using namespace std;


    int  squares(int n){


        return n*n;
    }




int main(){

 
//  vector<int> a = {2, 3, 5, 6};

//      int m = a.size();

//  vector<int> b = {1, 4, 7};

//  vector<int> c;

//      int n = b.size();

//      int i=0;
//      int j=0;

//      while(i < m && j < n){

//         if(a[i] < b[j]){
//             c.push_back(a[i]);
//             i++;
//         }
//         else{
//             c.push_back(b[j]);
//             j++;
//         }



//      }


//      while(i < m){
//         c.push_back(a[i]);
//         i++;
//      }

//      while(j < n){
//         c.push_back(b[j]);
//         j++;
//      }

//      for(int i=0; i<c.size(); i++){
//         cout << c[i] << " ";
//      }




    // Two Pointer Pattern

    // int n;
    // cin >> n;

    // int x;
    // cin >> x;
    
    // vector<int> a;

    // for(int i=0; i<n; i++){
    //     int x;
    //     cin >> x;

    //     a.push_back(x);
    // }

    

    // int i = 0;
    // int j = a.size() - 1;

    // while( i < j){

    //     if(a[i]+a[j] > x){

    //         j--;

    //     }

    //     else if(a[i]+a[j] < x){
    //         i++;
    //     }

    //     else {
    //         cout << a[i] << " " << a[j]<< " ";
    //         i++;
    //         j--;
    //     }


    // }


    // return -1;

    // Absolute difference is exactly k
    // int n;
    // cin >> n;

    // // int x;
    // // cin >> x;
    
    // vector<int> a;

    // for(int i=0; i<n; i++){
    //     int x;
    //     cin >> x;

    //     a.push_back(x);
    // }

    

    // // int i = 0;
    // // int j = 1;

    

    // // while(i < n &&  j < n){

    // //     int diff = a[j] - a[i];

        

    // //      if(diff > x){
    // //         i++;
    // //     }


    // //     else if(diff < x){
    // //         j++;
    // //     }

    // //     else {
    // //         cout << "true";
    // //         return 0;
    // //     }

    // //     if(i == j){
    // //         j++;
    // //     }


    // // }


    // // cout << "False";


    //     //  

    //     for(int i=0; i<n; i++){
            
    //          a[i] = squares(a[i]);
    //     }

    //     for(int i=0; i<n; i++){

    //         cout << a[i] << " ";
    //     }

     
    // 3-Sum Problem
    
    int n;
    cin >> n;

    int x;
    cin >> x;
    
    vector<int> a;

    for(int i=0; i<n; i++){
        int x;
        cin >> x;

        a.push_back(x);
    }

    

    
   
    for(int i = 0; i < n - 2; i++){

         int j = i+1;
         int k = a.size() - 1;
        while( j < k){

        if(a[i]+a[j]+a[k] > x){

            k--;

        }
        
        else if(a[i]+a[j]+a[k] < x){
            j++;
        }

        else {
            cout << a[i] << " " << a[j]<< " "<< a[k]<< " ";
            
            k--;
            j++;
        }


    }
    
}

    return -1;


    //  return 0;

}