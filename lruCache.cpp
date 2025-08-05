#include <bits/stdc++.h>

using namespace std;

class LRUCache{
    private: 
        int n ;
        list<int> dll ;
        // key -> {iterator to the key in dll (or address of the key) , value}
        map<int,pair<list<int>::iterator , int>> mp; 
    public:
        LRUCache(int capacity){
            n = capacity ;
        }
        void put(int key , int val){
            if(mp.find(key) != mp.end()){
                mp[key].second = val ;
                makeRecentlyUsed(key) ;
            }else{
                dll.push_front(key) ;
                mp[key] = {dll.begin(),val};   
                n-- ; 
            }

            if(n < 0){
                int key_tobe_del = dll.back() ;
                mp.erase(key_tobe_del) ;
                dll.pop_back() ;
                n++;
            }
        }

        void makeRecentlyUsed(int key){
            dll.erase(mp[key].first);
            dll.push_front(key); 
            mp[key].first = dll.begin() ;
        }

        int get(int key){
            if(mp.find(key) == mp.end()){
                return -1 ;
            }
            makeRecentlyUsed(key) ;
            return mp[key].second; 
        }
};

int main(){
    LRUCache cache(3);
    cache.put(1, 10);
    cache.put(2, 20);
    cache.put(3, 30);
    cout << "Get 1: " << cache.get(1) << endl; 
    cache.put(4, 40); 
    cout << "Get 2: " << cache.get(2) << endl; 
    cout << "Get 3: " << cache.get(3) << endl; 
    cout << "Get 4: " << cache.get(4) << endl; 
    return 0 ;
}