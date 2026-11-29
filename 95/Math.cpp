module math;

import :helpers; // Импорт внутреннего раздела: хелперы доступны только внутри модуля.
import std;

double Math::super_log(double z, double b) {
	return std::log(z) / std::log(b);
}

double Math::lerch_zeta(double lambda, double alpha, double s) {
	return lambda * sum_series(alpha, s);
}
