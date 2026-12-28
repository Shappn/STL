#include <iostream>

template <typename T, typename U, typename V> class Tuple {
private:
  T m_first{};
  U m_second{};
  V m_third{};

public:
  Tuple(const T &first, const U &second, const V &third)
      : m_first{first}, m_second{second}, m_third{third} {}
  void print() const;
  T getfirst() { return m_first; }
  U getsecond() { return m_second; }
  V getthird() { return m_third; }
};

template <typename T, typename U, typename V>
void Tuple<T, U, V>::print() const {
  std::cout << m_first << ' ' << m_second << ' ' << m_third << '\n';
}

int main() {
  Tuple<int, double, char> t{10, 20.5, 'A'};
  t.print();
}
