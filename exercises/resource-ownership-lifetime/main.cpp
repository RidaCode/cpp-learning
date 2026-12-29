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

    // Move constructor
    Owner(Owner&& other) noexcept :
        m_ptr {other.m_ptr}
    {
        other.m_ptr = nullptr;
    }

    // Copy assigment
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

    std::cout << "Before move:\n";
    std::cout << "a: " << a.getAddress() << '\n';

    Owner b {std::move(a)};

    std::cout << "After move:\n";
    std::cout << "a: " << a.getAddress() << '\n';
    std::cout << "b: " << b.getAddress() << '\n';

    std::cout << "Value: " << b.getValue() << '\n';

    return 0;
}
