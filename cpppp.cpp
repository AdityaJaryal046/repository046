#include <bits/stdc++.h>
using namespace std ;



// int main (){
//     int n ;
//     cin >> n ;
//     cin.ignore();
//     string s;
//     getline(cin ,s);
//     for (int i = 0 ; i  < n ; i++ ){
//         cout << s << endl ;
//     }
    
// }

// void sumtwo (int n , int m ){
//     cout << n+m << endl;
// }

// int main (){
//     int n ;
//     int m ;
//     cin >> n >> m ;
//     sumtwo(n,m);
// }


// int sum2 (int n , int m ){
//     return n+m;
// }

// int main (){
//     int n ;
//     int m ;
//     cin >>  n >> m;
//     cout << sum2(n,m) << endl ;

// }


// int main (){
//     int n ;
//     cin >> n ;
//     int arr[n];

//     for (int i = 0 ; i < n ; i++ ){
//         cin >> arr[i] ;
//     }
//     for (int i  =  0 ; i< n ; i++){
//         cout << arr[i] << " ";   
//     }

// }


// int main (){
//     vector<int> vec ;
//     vec = {1,2,3,4,5};
//     vec.push_back(12);
//     vec.pop_back();
//     vec.insert(vec.begin(),90);

//     for(int i = 0 ; i< vec.size();i++){
//         cout << vec[i] << endl;
//     }
// }


// int main() {
//     vector<vector<int>> twovec ;
//     twovec = {{1,2,3,4},{5,6,7,8}} ;

//     cout << twovec[1][2] << endl;
//     cout << twovec[0][1] << endl ;
// }


void vecyy (vector<int>& vect, int n, int m  ){
    vect.push_back(n);
    vect.insert(vect.begin(), m);
    for (int i = 0 ; i < vect.size() ; i++){
        cout << vect[i] << " " ;
    }
}
int main (){
    vector <int> vec = {1,2,3};
    int s ;
    int g ;
    cin >> s >> g ;
    vecyy(vec,s,g);
    cout <<endl << vec[0] << " " ;
}