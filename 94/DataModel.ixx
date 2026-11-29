export module datamodel; // Модуль datamodel (первичный файл интерфейса модуля).

export import :person;  // Импортируем и экспортируем раздел person.
export import :address; // Импортируем и экспортируем раздел address.

import std;

export namespace DataModel { using Persons = std::vector<Person>; }
