#include <iostream>

int main() {
	//created a lambda function and given name 'add' 
	//and created empty stack [] and parameters (int a, int b) and captured return type
    auto add = [](int a, int b) {
        return a + b;
    };

    std::cout << add(3, 4);
    return 0;
}
