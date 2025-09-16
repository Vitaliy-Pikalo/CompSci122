 #include <iostream>

using namespace std;

typedef int ElementType; // Now "ElementType" is "int"
                         //can change int to double,char,...
class List {
  public:
    List(int maxSize_capacity = 1024);  //constructor
    List(ElementType*array, int array_size, int capacity);
    //Big Three:
    ~List(); // Destructor
    List(const List & orig); // Copy Constructor
    List & operator= (const List & orig); // Assignment operator

    unsigned size() const;
    bool empty() const; //check if empty
    void insert(ElementType item, int pos); //insertion
    void erase(int pos);	//deletion
    void display(ostream & out) const; //display every item
    ElementType get(unsigned pos) const;
    int getCapacity();
    void ExpandCapacity(int new_capacity);
    void TryShrink();
  private:
    int m_Size;       // current # of items in list     
    int m_Capacity;
    ElementType * myArrayPtr; //pointer to dynamic array
};
