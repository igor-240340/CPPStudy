// Приватный фрагмент модуля: pimpl-идиома в одном файле.

export module adder;

import std;

export class Adder {
public:
	Adder();
	~Adder();

	int add(int a, int b) const;

private:
	class Impl; // Только объявление, определение — в приватном фрагменте ниже.
	std::unique_ptr<Impl> impl;

public:
	// Возвращает указатель на неполный тип: снаружи модуля его можно хранить,
	// но нельзя разыменовывать (impl->add) — Adder::Impl импортёрам не виден.
	Impl* get_implementation() { return impl.get(); }
};

module :private; // Всё, что ниже, не экспортируется и импортёрам не видно.

class Adder::Impl {
public:
	~Impl() { std::println("Destructor of Adder::Impl"); }
	int add(int a, int b) const { return a + b; }
};

Adder::Adder() : impl(std::make_unique<Impl>()) {} // Здесь Impl — уже полный тип, т.к. он определён выше.
Adder::~Adder() {}                                 // unique_ptr<Impl> тоже требует полного типа для корректной работы деструктора.
int Adder::add(int a, int b) const { return impl->add(a, b); }
