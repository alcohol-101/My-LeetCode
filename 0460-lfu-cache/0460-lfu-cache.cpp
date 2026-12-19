struct Node{
    int key,value,freq;
};

class LFUCache {
public:
    LFUCache(int capacity) {
        cap=capacity;
        lfu.resize(cap+1);
    }
    
    int get(int key) {
        auto it=m.find(key);
        if(it==m.end())return -1;
        Node& node=*it->second;
        node.freq+=1;
        int index=node.freq;
        if(lfu.size()-1<index)lfu.emplace_back();
        lfu[index].splice(lfu[index].begin(),lfu[index-1],it->second);
        if(cur_min==index-1){
            if(lfu[cur_min].empty())cur_min++;
        }

        return node.value;
    }
    
    void put(int key, int value) {
        auto it=m.find(key);
        if(it==m.end()){
            if(count==cap){//达到上限，删一个
                auto sc=lfu[cur_min].back();
                int k=sc.key;
                m.erase(k);
                lfu[cur_min].pop_back();
                count--;
            }
            lfu[1].push_front({key,value,1});
            count++;
            m[key]=lfu[1].begin();
            cur_min=1;
        }
        else{
            Node& node=*it->second;
            node.freq+=1;
            int index=node.freq;
            if(lfu.size()-1<index)lfu.emplace_back();
            lfu[index].splice(lfu[index].begin(),lfu[index-1],it->second);
            node.value=value;
            
            if(cur_min==index-1){
                if(lfu[cur_min].empty())cur_min++;
            }
            return;
        }
    }

    int cap,count=0;
    vector<list<Node>>lfu;
    unordered_map<int,list<Node>::iterator>m;
    int cur_min=0;
};

/**
 * Your LFUCache object will be instantiated and called as such:
 * LFUCache* obj = new LFUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */