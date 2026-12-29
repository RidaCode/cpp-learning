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

    {
        Owner b {a};

        std::cout << "a value: " << a.getValue() << '\n';
        std::cout << "b value: " << b.getValue() << '\n';

        std::cout << "a address: " << a.getAddress() << '\n';
        std::cout << "b address: " << b.getAddress() << '\n';
    }

    std::cout << "b has been destroyed\n";

    std::cout << "a value: " << a.getValue() << '\n';

    return 0;
}
