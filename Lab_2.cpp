#include <iostream> 
#include <ctime>
#include <chrono>

using namespace std;
using namespace chrono;
bool sorted = 0 ;

void arr_in(int arr[], int arr_size) {
	for (int i = 0; i < arr_size; i++) {
		arr[i] = (rand() % 199) - 99;
	}
	cout << endl;
}
void arr_out(int arr[], int arr_size) {
	for (int i = 0; i < arr_size; i++) {
		cout << arr[i] << " ";
	}
	cout << endl << endl;;
}
void BubbleSort(int arr[], int arr_size) {
	for (int i = 0; i < arr_size; i++) {
		for (int j = 0; j < arr_size - i - 1; j++) {
			if (arr[j] > arr[j + 1]) {
				swap(arr[j], arr[j + 1]);
			}
		}
	}
	cout << endl;
}
void СocktailSort(int arr[], int n) {
	bool swapped = true;
	int start = 0;
	int end = n - 1;

	while (swapped) {
		swapped = false;

		
		for (int i = start; i < end; ++i) {
			if (arr[i] > arr[i + 1]) {
				swap(arr[i], arr[i + 1]);
				swapped = true;
			}
		}

		if (!swapped) {
			break;
		}

		swapped = false;
		--end;

		
		for (int i = end - 1; i >= start; --i) {
			if (arr[i] > arr[i + 1]) {
				swap(arr[i], arr[i + 1]);
				swapped = true;
			}
		}

		++start;
	}
}
void QuickSort(int* arr, int  end, int begin)
{
	int mid;
	int f = begin;
	int l = end;
	mid = arr[(f + l) / 2];
	while (f < l)
	{
		while (arr[f] < mid) f++;
		while (arr[l] > mid) l--;
		if (f <= l)
		{
			swap(arr[f], arr[l]);
			f++;
			l--;
		}
	}
	if (begin < l) QuickSort(arr, l, begin);
	if (f < end) QuickSort(arr, end, f);
}
void look_for_min_max(int arr[], int arr_size) {
	int max = arr[arr_size-1], min = arr[0];
	if (sorted) {
		cout << min << " " << max;
		cout << endl << endl;
		return;
	}
	
	for (int i = 0; i < arr_size; i++) {
		if (max < arr[i]) { max = arr[i]; }
		if (min > arr[i]) { min = arr[i]; }
	}
	cout << min << " " << max;
	cout << endl << endl;
}
void look_for_value (int arr[], int arr_size, int value) {
	if (!sorted) {
		cout << "Для этого задания необходимо отсортировать массив." << endl;
		return;
	}
	for (int i = 0; i < arr_size; i++) {
		if (value < arr[i]) { ; }
		if (value == arr[i]) { cout << "Данное число есть в массиве"; break; }
		if (value > arr[i]) { cout << "Данного числа несуществует в массиве"; break; }
	}
	cout << endl << endl;;
}
void average(int arr[], int arr_size) {
	int max = arr[arr_size], min = arr[0];
	for (int i = 0; !sorted && i < arr_size; i++) {
		if (max < arr[i]) { max = arr[i]; }
		if (min > arr[i]) { min = arr[i]; }
	}
	int middle = round(float(min + max) / 2);
	cout << middle << " - среднее значение, ";
	int n = 0;
	for (int i = 0; i < arr_size; i++) {
		if (middle == arr[i]) { cout << i << " ";n++ ;}
		if (sorted && middle < arr[i]) { break; }
	}
	cout <<  "- индексы всех элементов, которые равны среднему значению, " << n <<" количество индексов";
	cout << endl << endl;
}
void in_a_len(int arr[], int arr_size) {
	if (!sorted) {
		cout << "Для этого задания необходимо отсортировать массив." << endl;
		return;
	}
	int n = 0, a;
	cout << "Введите число а: ";
	cin >> a;
	for (int i = 0; i < arr_size; i++) {
		if (arr[i] < a) { n++; }
	}
	cout << n << " - количество элементов в отсортированном массиве, которые меньше числа " << a ;
	cout << endl << endl;
}
void in_b_len(int arr[], int arr_size) {
	if (!sorted) {
		cout << "Для этого задания необходимо отсортировать массив." << endl;
		return;
	}
	int n = 0, b;
	cout << "Введите число b: ";
	cin >> b;
	for (int i = 0; i < arr_size; i++) {
		if (arr[i] > b) { n++; }
	}
	cout << n << " - количество элементов в отсортированном массиве, которые меньше числа " << b;
	cout << endl << endl;
}
int binarySearch(int arr[], int value, int s , int e ) {
	if (!sorted) {
		cout << "Для этого задания необходимо отсортировать массив." << endl;
		return 1;
	}
	if (e >= s) {
		int mid = s + (e - s) / 2;

		if (arr[mid] == value) {
			return mid;
		}

		if (arr[mid] > value) {
			return binarySearch(arr, value, s, mid - 1);
		}

		return binarySearch(arr, value, mid + 1, e);
	}

	return -1;
}
void change_places(int arr[], int arr_size) {
	int first, second;
	cout << " Введите индекс первого числа : ";
	cin >> first;
	cout << " Введите индекс второго числа : ";
	cin >> second;
	
	if (first > second) {
		int k;
		k = first;
		first = second;
		second = k;
	}
	for (int i = 0; i < arr_size; i++) {
		int num;
		num = arr[first];
		arr[first] = arr[second];
		arr[second] = num;
	}
	
	cout << endl << endl;
}
void idz_5(int arr[], int arr_size) {
	int num;
	int even = 0, odd = 0, div_1 = 0, div_2 = 0, div_3 = 0, div_4 = 0, div_5 = 0, div_6 = 0, div_7 = 0, div_8 = 0, div_9 = 0;
	cout << " Введите число на которое хотите уменьшить значения : ";
	cin >> num;
	for (int i = 0; i < arr_size; i++) {
		if (i%2 == 0) {
			srand(time(NULL));
			int k = (rand() % 9) + 1;
			arr[i] = (arr[i] - num)*k;
		}
	}
	for (int i = 0; i < arr_size; i++) {
		if ((i % 2 == 0) && (arr[i] % 2 == 0)) { even++; }
		if ((i % 2 != 0) && (arr[i] % 2 != 0)) { odd++; }
		if (arr[i] % 1 == 0) { div_1++; }
		if (arr[i] % 2 == 0) { div_2++; }
		if (arr[i] % 3 == 0) { div_3++; }
		if (arr[i] % 4 == 0) { div_4++; }
		if (arr[i] % 5 == 0) { div_5++; }
		if (arr[i] % 6 == 0) { div_6++; }
		if (arr[i] % 7 == 0) { div_7++; }
		if (arr[i] % 8 == 0) { div_8++; }
		if (arr[i] % 9 == 0) { div_9++; }
	}
	cout<< "Количество элементов массива которые удовлетворяют условию : " << endl;
	cout << "Чётные с чётными индексами -  " << even << endl;
	cout << "Нечётные с нечётными индексами -  " << odd << endl;
	cout << "Делятся на 1 -  " << div_1 << endl;
	cout << "Делятся на 2 -  "  << div_2<< endl;
	cout << "Делятся на 3 -  "  << div_3 << endl;
	cout << "Делятся на 4 -  " << div_4 << endl;
	cout << "Делятся на 5 -  " << div_5 << endl;
	cout << "Делятся на 6 -  " << div_6 << endl;
	cout << "Делятся на 7 -  " << div_7 << endl;
	cout << "Делятся на 8 -  " << div_8 << endl;
	cout << "Делятся на 9 -  " << div_9 << endl;
}
float timer(void func(int arr[], int len), int arr[], int len) {
	time_point<steady_clock, duration<__int64, ratio<1, 1000000000>>>start, end;
	nanoseconds result;
	start = steady_clock::now();
	func(arr, len);
	end = steady_clock::now();
	result = duration_cast<nanoseconds>(end - start);
	return (float)result.count() / 1000;
}
float timer(void func(int arr[], int arr_size, int value), int arr[], int arr_size, int value) {
	time_point<steady_clock, duration<__int64, ratio<1, 1000000000>>>start, end;
	nanoseconds result;
	start = steady_clock::now();
	func(arr, arr_size,value);
	end = steady_clock::now();
	result = duration_cast<nanoseconds>(end - start);
	return (float)result.count() / 1000;
}
float timer(int func(int arr[], int value, int s, int e), int arr[], int value, int s, int e) {
	time_point<steady_clock, duration<__int64, ratio<1, 1000000000>>>start, end;
	nanoseconds result;
	start = steady_clock::now();
	func(arr, value, s, e);
	end = steady_clock::now();
	result = duration_cast<nanoseconds>(end - start);
	return (float)result.count() / 1000;
}

int main() {
	setlocale(LC_ALL, "RUS");
	srand(time(NULL));
	const int len_arr = 100;
	int arr[len_arr];
	int id;
	int end = len_arr - 1, begin = 0;
	arr_in(arr, len_arr);
	cout << "Доступные задания: " << endl;
	cout << "1. Сгенерировать массив" << endl;
	cout << "2. Сортировка от меньшего к большему" << endl;
	cout << "3. Поиск мин и макс значения" << endl;
	cout << "4. Расчет и поиск среднего значения max и min" << endl;
	cout << "5. Элементы массива меньше заданного числа" << endl;
	cout << "6. Элементы массива больше заданного числа" << endl;
	cout << "7. Найти число в массиве" << endl;
	cout << "8. Поменять элементы с заданными индексами местами" << endl;
	cout << "9. ИДЗ 5" << endl;
	cout << "10. Завершение работы программы" << endl;
	cout << "11. Шейкер-сортировка массива" << endl;
	cout << "12. Быстрая сортировка массива" << endl;
	while (true) {
		cout << "ВВЕДИТЕ НОМЕР ЗАДАНИЯ: ";
		cin >> id;
	
		switch (id) {
		case 1:
			cout << "Задание 1 - Создать массив с рандомными числами и вывести его" << endl;
			arr_in(arr,len_arr);
			sorted = 0 ;
			arr_out(arr, len_arr);
			break;
		case 2:
			cout << "Задание 2 -  Отсортировать массив" << endl;
			BubbleSort(arr, len_arr);
			sorted = 1;
			arr_out(arr, len_arr);
			break;
		case 3:
			cout << "Задание 3 -   Подсчитайте время поиска этих элементов в отсортированном массиве и неотсортированном масстве" << endl;
			cout << timer(look_for_min_max, arr, len_arr) << " - время поиска мин и макс значения в " << ((sorted) ? "" : "не") << "отсортированном массиве" << endl;
			break;
		case 4:
			cout << "Задание 4 -   Подсчитайте время поиска среднего значения в отсортированном массиве и неотсортированном массиве" << endl;
			cout << timer(average, arr, len_arr) << " - время поиска мин и макс значения в "<< ((sorted) ? "": "не") <<"отсортированном массиве" << endl;
			break;
		case 5:
			cout << "Задание 5 - Выведите количество элементов отсортированного массива, которые меньше числа а" << endl;
			in_a_len(arr, len_arr);
			break;

		case 6:
			cout << "Задание 6 - Выведите количество элементов отсортированного массива, которые больше числа b" << endl;
			in_b_len(arr, len_arr);
			break;

		case 7:
			cout << "Задание 7 - Выводит информацию о том, есть ли введенное пользователем число в отсортированном массиве. Реализуйте алгоритм бинарного поиска. " << endl;
			int value;
			cin >> value;
			cout << "Время поиска с использованием бинарного поиска - " << timer(binarySearch,arr,value, 0, 99) << endl ;
			cout << "Время поиска классическим перебором - "<< timer(look_for_value, arr, len_arr,value) << endl << endl;
			break;
		case 8:
			change_places(arr, len_arr);
			cout << endl << "Скорость обмена - " << timer(change_places, arr, len_arr) << endl << endl;
			break;
		case 9:
			idz_5(arr, len_arr);
			break;

		case 10:
			cout << "Выход!" << endl;
			return 0;

		case 11:
			cout << "Задание 11 -  Отсортировать массив Shaker sort" << endl;
			СocktailSort(arr, len_arr);
			sorted = 1;
			arr_out(arr, len_arr);
			break;
		case 12:
			cout << "Задание 12 -  Отсортировать массив Quick sort" << endl;
			
			QuickSort(arr, end, begin);
			sorted = 1;
			arr_out(arr, len_arr);
			break;
		default:
			cout << "Некорректный номер задания." << endl;
			break;
		}
	}
	return 0;
}