module math:helpers; // Раздел реализации (внутренний раздел) math:helpers.

import std;

// Вспомогательная функция, которая не экспортируется из модуля.
double sum_series(double alpha, double s) {
	double result = 0.0;
	for (int k = 0; k < 5; k++) {
		result += 1.0 / std::pow(k + alpha, s);
	}

	return result;
}
