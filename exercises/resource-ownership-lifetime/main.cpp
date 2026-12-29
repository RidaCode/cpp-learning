#include <iostream>

// Your class here
class Owner {
  public:
    explicit Owner(int value) :
        m_ptr {new int {value}}
    {
        std::cout << "Constructer Called\n";
    }

    ~Owner()
    {
        std::cout << "Destructor Called\n";
        delete m_ptr;
    }

    // Copy constructor
    Owner(const Owner& other) :
        m_ptr {new int {*other.m_ptr}}
    {
    }

    Owner& operator=(const Owner& other)
    {
        // One statement here
        *m_ptr = *other.m_ptr;

        return *this;
    }

    int getValue() const
    {
        return *m_ptr;
    }

    int* getAddress() const
    {
        return m_ptr;
    }

  private:
    int* m_ptr {nullptr};
};

int main()
{
    Owner a {42};
    Owner b {100};

    b = a;

    return 0;
}
