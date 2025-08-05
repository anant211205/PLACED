#include <bits/stdc++.h>

using namespace std; 

vector<int> lps(string pat){
    int m = pat.size() ;
    vector<int> lps(m , 0) ;
    int currLength = 0 , i = 1 ;
    while(i < m){
        if(pat[i] == pat[currLength]){
            currLength++ ;
            lps[i] = currLength ;
            i++ ;
        }else{
            if(currLength != 0) currLength = lps[currLength - 1];
            else{
                lps[i] = 0 ;
                i++ ;
            }
        }
    }
    return lps ;
}

bool kmp(string str , string pat){
    int n = str.size() , m = pat.size() ;
    int i = 0 , j = 0 ; 
    vector<int> lpsArr = lps(pat) ;
    while(i < n && j < m){
        if(str[i] == pat[j]){
            i++ ;
            j++ ;
        }else{
            if(j != 0) j = lpsArr[j - 1];
            else i++ ;
        }
    }
    return j == m;
}

int main(){

    string str = "ababcababcabc" ;
    string pat = "abc" ;
    if(kmp(str , pat)){
        cout << "Pattern found" << endl;
    }else{
        cout << "Pattern not found" << endl;
    }
    return 0 ;
}
