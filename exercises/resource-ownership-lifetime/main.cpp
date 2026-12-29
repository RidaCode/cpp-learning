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
    std::cout << "Entering main\n";

    {
        Owner a {42};

        std::cout << "Value: " << a.getValue() << '\n';
        std::cout << "Address: " << a.getAddress() << '\n';
    }

    std::cout << "Leaving main\n";

    return 0;
}
