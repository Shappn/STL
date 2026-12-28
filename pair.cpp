#include <iostream>

template <typename T, typename U> class Pair {
private:
  T m_valueone{};
  U m_valuetwo{};

public:
  Pair(const T &valueone, const U &valuetwo)
      : m_valueone{valueone}, m_valuetwo{valuetwo} {};

  void print() const;
  bool isEqual(const T &valueone, const U &valuetwo) const;
  const T &first() { return m_valueone; }
  const U &second() { return m_valuetwo; }
};

template <typename T, typename U> void Pair<T, U>::print() const {
  std::cout << m_valueone << ' ' << m_valuetwo << '\n';
}
template <typename T, typename U>
bool Pair<T, U>::isEqual(const T &valueone, const U &valuetwo) const {
  return valueone == valuetwo && valuetwo == valueone;
}

int main() {
  Pair<int, int> p{10, 12};
  p.print();
  std::cout << std::boolalpha << p.isEqual(p.first(), p.second()) << '\n';
}
