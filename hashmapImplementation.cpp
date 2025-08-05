#include <bits/stdc++.h>

using namespace std ;

template <typename K, typename V>

class HashMap{
    private :
        vector<list<pair<K, V>>> buckets;
        int elements ; // elements that should be pushed in the hashmap
        int capacity ; // initial size of the hashmap
    public :
        HashMap(int initCap){
            capacity = initCap ;
            elements = 0;
            buckets.resize(capacity);
        }
        
        int hashFunc(K& key){
            if(capacity == 0) return 0;
            hash<K> hasher;
            return hasher(key) % capacity;
        }
        void put(K key , V value){
            int idx = hashFunc(key) ;
            auto &chain = buckets[idx] ;
            for(auto& p : chain){
                if(p.first == key){
                    p.second = value ;
                    return ;
                }
            }
            chain.emplace_back(key, value);
        }

        V get(K key){
            int idx = hashFunc(key); 
            auto &chain = buckets[idx] ;
            for(auto &it : chain){
                if(it.first == key){
                    return it.second ;
                }
            }
            throw out_of_range("Key not found in HashMap");
        }

        void remove(K key){
            int idx = hashFunc(key);
            auto &chain = buckets[idx];
            for(auto it = chain.begin(); it != chain.end(); it++){
                if(it->first == key){
                    chain.erase(it);
                    return;
                }
            }
        }
};


int main(){

    HashMap<string, string> map(10);
    map.put("dsfdsf", "one");
    map.put("Dsds", "two");
    map.put("fdgdg", "three");
    cout << "Key 1: " << map.get("dsfdsf") << endl;
    cout << "Key 2: " << map.get("Dsds") << endl;
    
    return 0 ;
}