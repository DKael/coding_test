#include <print>

int main() {
  // std::println 은 문자열 출력이 끝나면 자동으로 개행합니다.
  std::println("Please");
  std::println("enter");

  // std::print 는 개행하지 않습니다.
  std::print("pass");
  std::print("word");

  // 아래와 같이 아무 인자 없이 std::println() 를 호출해 개행하는 것은 [C++ 26]
  // 이후로만 허용하며, 이전에는 std::print("\n") 와 같이 항상 인자를 전달해서
  // 개행해야 합니다.
  std::println();
}