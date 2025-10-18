#include <iostream>
#include <vector>
#include <string>
using namespace std;

class SimpleDictionary {
private:
    vector<string> keys;
    vector<string> values;

public:
    
    void add(string key, string value) {
        for (int i = 0; i < keys.size(); i++) {
            if (keys[i] == key) {
                values[i] = value;  
                cout << "Updated: " << key << " -> " << value << endl;
                return;
            }
        }
        
        keys.push_back(key);
        values.push_back(value);
        cout << "Added: " << key << " -> " << value << endl;
    }
    string search(string key) {
        for (int i = 0; i < keys.size(); i++) {
            if (keys[i] == key) {
                return values[i];
            }
        }
        return "Key not found!";
    }

    void remove(string key) {
        for (int i = 0; i < keys.size(); i++) {
            if (keys[i] == key) {
                keys.erase(keys.begin() + i);
                values.erase(values.begin() + i);
                cout << "Removed: " << key << endl;
                return;
            }
        }
        cout << "Key not found: " << key << endl;
    }

    void display() {
        if (keys.empty()) {
            cout << "Dictionary is empty" << endl;
            return;
        }
        cout << "Dictionary contents:" << endl;
        for (int i = 0; i < keys.size(); i++) {
            cout << keys[i] << " : " << values[i] << endl;
        }
    }

    int size() {
        return keys.size();
    }
};

int main() {
    SimpleDictionary dict;

    dict.add("name", "Alice");
    dict.add("age", "25");
    dict.add("city", "London");
    dict.add("name", "Alicia");  

    dict.display();

    cout << "\nSearch for 'city': " << dict.search("city") << endl;
    cout << "Search for 'country': " << dict.search("country") << endl;

    dict.remove("age");
    dict.remove("unknown");  

    cout << "\nAfter removal:" << endl;
    dict.display();
    cout << "Size: " << dict.size() << endl;

    return 0;
}

