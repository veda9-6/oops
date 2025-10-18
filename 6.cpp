#include <iostream>
#include <vector>
using namespace std;

class Sorter {
private:
    vector<int> data;

public:
    
    Sorter() {}
    void inputData() {
        int n, value;
        cout << "Enter number of elements: ";
        cin >> n;
        
        cout << "Enter " << n << " elements: ";
        for (int i = 0; i < n; i++) {
            cin >> value;
            data.push_back(value);
        }
    }
    
    void setData(vector<int> newData) {
        data = newData;
    }
  
    void display() {
        if (data.empty()) {
            cout << "Data is empty!" << endl;
            return;
        }
        
        cout << "Data: ";
        for (int num : data) {
            cout << num << " ";
        }
        cout << endl;
    }
   
    void bubbleSort() {
        vector<int> arr = data; 
        int n = arr.size();
        
        for (int i = 0; i < n-1; i++) {
            for (int j = 0; j < n-i-1; j++) {
                if (arr[j] > arr[j+1]) {
                    swap(arr[j], arr[j+1]);
                }
            }
        }
        
        cout << "Bubble Sort Result: ";
        displayArray(arr);
    }
    
    
    void insertionSort() {
        vector<int> arr = data;
        int n = arr.size();
        
        for (int i = 1; i < n; i++) {
            int key = arr[i];
            int j = i-1;
            
            while (j >= 0 && arr[j] > key) {
                arr[j+1] = arr[j];
                j--;
            }
            arr[j+1] = key;
        }
        
        cout << "Insertion Sort Result: ";
        displayArray(arr);
    }
  
    void selectionSort() {
        vector<int> arr = data; 
        int n = arr.size();
        
        for (int i = 0; i < n-1; i++) {
            int minIndex = i;
            for (int j = i+1; j < n; j++) {
                if (arr[j] < arr[minIndex]) {
                    minIndex = j;
                }
            }
            swap(arr[i], arr[minIndex]);
        }
        
        cout << "Selection Sort Result: ";
        displayArray(arr);
    }
    
 
    int getSize() {
        return data.size();
    }

    void clearData() {
        data.clear();
        cout << "Data cleared!" << endl;
    }

private:
   
    void displayArray(vector<int> arr) {
        for (int num : arr) {
            cout << num << " ";
        }
        cout << endl;
    }
};

int main() {
    Sorter sorter;
    int choice;
    
    cout << "=== SORTING ALGORITHMS DEMO ===" << endl;
    
    do {
        cout << "\n===== MENU =====" << endl;
        cout << "1. Input Data" << endl;
        cout << "2. Display Data" << endl;
        cout << "3. Bubble Sort" << endl;
        cout << "4. Insertion Sort" << endl;
        cout << "5. Selection Sort" << endl;
        cout << "6. Clear Data" << endl;
        cout << "7. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        
        switch(choice) {
            case 1:
                sorter.inputData();
                break;
                
            case 2:
                sorter.display();
                break;
                
            case 3:
                if (sorter.getSize() > 0) {
                    cout << "Original: ";
                    sorter.display();
                    sorter.bubbleSort();
                } else {
                    cout << "No data to sort!" << endl;
                }
                break;
                
            case 4:
                if (sorter.getSize() > 0) {
                    cout << "Original: ";
                    sorter.display();
                    sorter.insertionSort();
                } else {
                    cout << "No data to sort!" << endl;
                }
                break;
                
            case 5:
                if (sorter.getSize() > 0) {
                    cout << "Original: ";
                    sorter.display();
                    sorter.selectionSort();
                } else {
                    cout << "No data to sort!" << endl;
                }
                break;
                
            case 6:
                sorter.clearData();
                break;
                
            case 7:
                cout << "Goodbye!" << endl;
                break;
                
            default:
                cout << "Invalid choice!" << endl;
        }
        
    } while (choice != 7);
    
    return 0;
}