class SimpleList:
    def __init__(self, initial_values=None):
       
        
        if initial_values is None:
            self._list = []
            print("SimpleList created - empty list")
        else:
            self._list = list(initial_values)
            print(f"SimpleList created with {len(initial_values)} initial values")
    
    def append(self, value):
       
        self._list.append(value)
        print(f"Appended: {value}")
    
    def insert(self, index, value):
        
        if 0 <= index <= len(self._list):
            self._list.insert(index, value)
            print(f"Inserted {value} at position {index}")
        else:
            raise IndexError("Index out of range for insertion")
    
    def remove(self, value):
       
        if value in self._list:
            self._list.remove(value)
            print(f"Removed first occurrence of: {value}")
        else:
            print(f"Value {value} not found in list!")
    
    def pop(self, index=-1):
        
        if not self._list:
            print("List is empty!")
            return None
        
        popped_value = self._list.pop(index)
        if index == -1:
            print(f"Popped last element: {popped_value}")
        else:
            print(f"Popped element at index {index}: {popped_value}")
        return popped_value
    
    def display(self):
     
        if not self._list:
            print("List: [] (empty)")
        else:
            print(f"List: {self._list}")
    
    def size(self):
       
        return len(self._list)
    
    def is_empty(self):
        return len(self._list) == 0
    
    def clear(self):
        
        self._list.clear()
        print("List cleared")
    
    # Operator overloading methods
    def __getitem__(self, index):
       
        if 0 <= index < len(self._list):
            return self._list[index]
        raise IndexError(f"Index {index} out of bounds")
    
    def __setitem__(self, index, value):
        
        if 0 <= index < len(self._list):
            self._list[index] = value
        else:
            raise IndexError(f"Index {index} out of bounds")
    
    def __add__(self, other):
       
        result = SimpleList(self._list)  # Create copy of current list
        for value in other._list:
            result.append(value)
        return result
    
    def __iadd__(self, other):
     
        for value in other._list:
            self.append(value)
        return self
    
    def __eq__(self, other):
      
        return self._list == other._list
    
    def __ne__(self, other):
      
        return not self.__eq__(other)
    
    def __str__(self):
        
        return str(self._list)
    
    def __repr__(self):
     
        return f"SimpleList({self._list})"
    
    def __len__(self):
        
        return len(self._list)
    
    def __contains__(self, value):
        
        return value in self._list


if __name__ == "__main__":
    print("=== SIMPLE LIST DEMONSTRATION (Python) ===")
    
    print("\n1. Testing Constructors:")
    list1 = SimpleList()  # Default constructor
    list2 = SimpleList([1, 2, 3, 4, 5])  # Initializer constructor
    list3 = SimpleList(list2)  # Copy constructor
    
    list1.display()
    list2.display()
    list3.display()
    
    
    print("\n2. Testing Adding Elements:")
    list1.append(10)
    list1.append(20)
    list1.append(30)
    list1.insert(1, 15)  
    list1.display()
    print("\n3. Testing Operator Overloading:")
    print(f"list2: {list2}")
    print(f"list2[2]: {list2[2]}")
    
    list2[0] = 100
    print(f"After list2[0] = 100: {list2}")

    list4 = list1 + list2
    print(f"list1 + list2: {list4}")
    
    list1 += list2
    print(f"After list1 += list2: {list1}")
    print("\n4. Testing Comparisons:")
    list5 = SimpleList([1, 2, 3])
    list6 = SimpleList([1, 2, 3])
    list7 = SimpleList([4, 5, 6])
    
    print(f"list5: {list5}")
    print(f"list6: {list6}")
    print(f"list7: {list7}")
    print(f"list5 == list6: {list5 == list6}")
    print(f"list5 == list7: {list5 == list7}")
    
    print(f"5 in list5: {5 in list5}")
    print(f"2 in list5: {2 in list5}")
 
    print("\n5. Testing Removal Operations:")
    list1.display()
    list1.remove(20)
    list1.pop()  # Remove last
    list1.pop(2) # Remove at index 2
    list1.display()
    
    print("\n6. Testing Utility Methods:")
    print(f"Size of list1: {len(list1)}")  # Using __len__
    print(f"Is list1 empty? {list1.is_empty()}")
    
    list1.clear()
    print(f"After clear - Is list1 empty? {list1.is_empty()}")
    
    print("\n7. Testing Exception Handling:")
    try:
        print(f"Trying to access list1[10]: {list1[10]}")  
    except IndexError as e:
        print(f"Exception caught: {e}")
    
    print("\n=== DEMONSTRATION COMPLETE ===")
    