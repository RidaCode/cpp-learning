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
        m_ptr {other.m_ptr ? new int {*other.m_ptr} : nullptr}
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
        if (this == &other)
            return *this;

        if (m_ptr && other.m_ptr) {
            *m_ptr = *other.m_ptr;
        }
        else if (m_ptr && !other.m_ptr) {
            delete m_ptr;
            m_ptr = nullptr;
        }
        else if (!m_ptr && other.m_ptr) {
            m_ptr = new int {*other.m_ptr};
        }

        return *this;
    }

    // Move assigment
    Owner& operator=(Owner&& other) noexcept
    {
        if (this == &other)
            return *this;

        delete m_ptr;
        m_ptr = other.m_ptr;
        other.m_ptr = nullptr;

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
    Owner b {std::move(a)};
    Owner c {a};
    return 0;
}
