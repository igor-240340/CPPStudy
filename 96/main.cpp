import adder;

import std;

int main() {
	Adder adder;
	std::println("Value: {}", adder.add(20, 22));

	// auto — потому что имя Adder::Impl снаружи модуля недоступно.
	auto impl = adder.get_implementation();
	std::println("Pointer obtained: {}", impl != nullptr);

	//std::println("{}", impl->add(20, 22)); // Ошибка C2027: use of undefined type 'Adder::Impl'.
} // Здесь печатается "Destructor of Adder::Impl" — реализация существует.
