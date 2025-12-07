//#include <iostream>           //Задача 1
//#include <fstream>
//#include <vector>
//#include <string>
//
//using namespace std;
//
//int main()
//{
//    setlocale(LC_ALL, "RU");
//    ifstream readfile("book.txt");
//    string str;
//
//    if (readfile.fail()) {
//        cout << "Ошибка в открытии файла";
//    }
//    vector<pair<int, int>> vect;
//
//    int stroka = 0;
//    int position = 0;
//    int count = 0;
//
//    while (getline(readfile, str)) {
//        position = 0;
//        while ((position = str.find("герой", position)) != string::npos) {
//
//            vect.push_back({ stroka, position });
//            count++;
//            position += 5;
//
//        }
//        stroka++;
//    }
//    ofstream file("result.txt");
//    for (auto& p : vect) {
//        file << "Строка: " << p.first << " Позиция: " << p.second << endl;
//
//
//    }
//
//    file << "Общее количество вхождений: " << count << endl;
//
//    return 0;
//}






//#include <iostream>    ﻿       //Задача 2
//#include <fstream>
//#include <vector>
//#include <string>
//
//using namespace std;
//
//int main()
//{
//    setlocale(LC_ALL, "RU");
//    ofstream file("config.txt");
//    if (file.fail()) {
//        cout << "Ошибка в открытии файла";
//    }
//
//    file << "server_ip=192.168.1.1" << endl;
//    file << "port=8080" << endl;
//    file << "timeout=30" << endl;
//    file << "max_connections=100" << endl;
//    file.close();
//
//    vector<string> vect;
//    string str;
//
//
//    fstream readfile("config.txt");
//    while (getline(readfile, str)) {
//        vect.push_back(str);
//    }
//    readfile.close();
//
//    string key = "timeout="; 
//    for (int i = 0; i < vect.size(); i++) {
//        if (vect[i].find(key) != string::npos) {
//            vect[i] = "timeout=60";
//
//        }
//    }
//    ofstream endfile("config.txt");
//    for (int i = 0; i < vect.size(); i++) {
//        endfile << vect[i] << endl;
//    }
//    endfile.close();
//
//
//    return 0;
//}






//#include <iostream>                   //Задача 3
//#include <vector>
//#include <string>
//#include <fstream>
//
//
//using namespace std;
//
//int main()
//{
//    setlocale(LC_ALL, "RU");
//
//    ifstream readfile("application.log");
//   
//    string str;
//    int part_num = 1, count = 0;
//
//    ofstream current_part;
//    current_part.open("log_part1.txt");
//
//    while (getline(readfile, str)) {
//        current_part << str << endl;
//        count++;
//        if (count > 100) {
//            current_part.close();
//            part_num++;
//            current_part.open("log_part" + to_string(part_num) + ".txt");
//            count = 0;
//        }
//
//    }
//    current_part.close();
//    readfile.close();
//
//    ofstream index("index.txt");
//    index << "Всего частей: " << part_num << endl;
//    for (int i = 1; i <= part_num; i++) {
//        index << "log_part" << i << ".txt" << endl;
//    }
//    index.close();
//
//    return 0;
//}







//#include <iostream>                      //Задача 4
//#include <fstream>
//#include <string>
//
//using namespace std;
//
//int main()
//{
//    setlocale(LC_ALL, "RU");
//
//    int numbers[] = { 15, 23, 7, 42, 18, 91, 3, 56, 77, 10 };
//    int size = 10;
//    ofstream outfile("numbers.bin", ios::binary);
//    if (!outfile) {
//        cout << "Ошибка создания файла!" << endl;
//        return 1;
//    }
//    outfile.write(reinterpret_cast<char*>(numbers), sizeof(numbers));
//    outfile.close();
//    cout << "Массив записан в файл numbers.bin" << endl;
//
//    ifstream infile("numbers.bin", ios::binary);
//    if (!infile) {
//        cout << "Ошибка открытия файла!" << endl;
//        return 1;
//    }
//
//    infile.seekg(0, ios::end);
//    size_t file_size = infile.tellg();
//    infile.seekg(0, ios::beg);
//
//    int buffer[10];
//    infile.read(reinterpret_cast<char*>(buffer), sizeof(buffer));
//    infile.close();
//
//    cout << "Прочитанные числа из файла:" << endl;
//    int sum = 0;
//
//    for (int i = 0; i < size; i++) {
//        cout << "Число " << i + 1 << ": " << buffer[i] << endl;
//        sum += buffer[i];
//    }
//
//    cout << "Размер файла: " << file_size << " байт" << endl;
//    cout << "Сумма всех чисел: " << sum << endl;
//
//    return 0;
//}






//#include <iostream>                 //Задача 5
//#include <fstream>
//#include <string>
//#include <cstring>  
//
//using namespace std;
//struct Student {
//    int id;
//    char name[50];
//    int age;
//    double average_grade;
//};
//
//int main()
//{
//    setlocale(LC_ALL, "RU");
//    Student students[] = {
//        {1, "Иван Петров", 20, 4.5},
//        {2, "Мария Сидорова", 19, 4.8},
//        {3, "Алексей Иванов", 21, 4.2}
//    };
//    int student_count = 3;
//    ofstream outfile("students.dat", ios::binary);
//    if (!outfile) {
//        cout << "Ошибка создания файла!" << endl;
//        return 1;
//    }
//
//    for (int i = 0; i < student_count; i++) {
//        outfile.write(reinterpret_cast<char*>(&students[i]), sizeof(Student));
//    }
//    outfile.close();
//    cout << "Данные студентов записаны в файл students.dat" << endl;
//
//    ifstream infile("students.dat", ios::binary);
//    if (!infile) {
//        cout << "Ошибка открытия файла!" << endl;
//        return 1;
//    }
//
//
//    infile.seekg(0, ios::end);
//    size_t file_size = infile.tellg();
//    int total_students = file_size / sizeof(Student);
//    infile.seekg(0, ios::beg);
//
//    cout << "СПИСОК ВСЕХ СТУДЕНТОВ:" << endl;
//   
//
//    Student current_student;
//    Student best_student;
//    double max_grade = 0;
//    int count = 0;
//    while (infile.read(reinterpret_cast<char*>(&current_student), sizeof(Student))) {
//        cout << "Студент #" << ++count << ":" << endl;
//        cout << "  ID: " << current_student.id << endl;
//        cout << "  Имя: " << current_student.name << endl;
//        cout << "  Возраст: " << current_student.age << endl;
//        cout << "  Средний балл: " << current_student.average_grade << endl;
//       
//        if (current_student.average_grade > max_grade) {
//            max_grade = current_student.average_grade;
//            best_student = current_student;
//        }
//    }
//    infile.close();
//
//
//    cout << "СТАТИСТИКА:" << endl;
//    cout << "Общее количество студентов: " << total_students << endl;
//    cout << "Студент с самым высоким средним баллом:" << endl;
//    cout << "  ID: " << best_student.id << endl;
//    cout << "  Имя: " << best_student.name << endl;
//    cout << "  Возраст: " << best_student.age << endl;
//    cout << "  Средний балл: " << best_student.average_grade << endl;
//
//    return 0;
//}





//#include <iostream>                 //Задача 6
//#include <fstream>
//#include <string>
//#include <vector>
//#include <iomanip>
//#include <cstdlib>
//#include <ctime>
//
//using namespace std;
//
//int main()
//{
//    setlocale(LC_ALL, "RU");
//    srand(time(0));
//
//    ofstream csvfile("products.csv");
//    if (!csvfile) {
//        cout << "Ошибка создания файла products.csv!" << endl;
//        return 1;
//    }
//
//    csvfile << "id,name,category,price,quantity" << endl;
//
//    vector<string> categories = { "Электроника", "Одежда", "Книги", "Спорт", "Красота", "Игрушки" };
//    vector<string> product_names = {
//        "Смартфон", "Ноутбук", "Наушники", "Футболка", "Джинсы",
//        "Книга", "Мяч", "Крем", "Кукла", "Конструктор",
//        "Планшет", "Часы", "Куртка", "Роман", "Велосипед",
//        "Шампунь", "Пазл", "Телевизор", "Кофта", "Энциклопедия"
//    };
//
//    cout << "ГЕНЕРАЦИЯ ТОВАРОВ ДЛЯ CSV ФАЙЛА" << endl;
//   
//
//    for (int i = 1; i <= 20; i++) {
//        string name = product_names[rand() % product_names.size()] + " " + to_string(rand() % 1000);
//        string category = categories[rand() % categories.size()];
//        double price = (rand() % 9901 + 100) / 100.0;
//        int quantity = rand() % 100 + 1; 
//
//        csvfile << i << "," << name << "," << category << ","
//            << fixed << setprecision(2) << price << "," << quantity << endl;
//
//        cout << "Товар " << i << ": " << name << " (" << category << ")" << endl;
//    }
//
//    csvfile.close();
//
//    cout << "ПРОВЕРКА ФАЙЛА products.csv" << endl;
//   
//
//    ifstream checkfile("products.csv");
//    if (!checkfile) {
//        cout << "Ошибка открытия файла для проверки!" << endl;
//        return 1;
//    }
//
//    string line;
//    int line_count = 0;
//
//    cout << "СОДЕРЖИМОЕ ФАЙЛА:" << endl;
//    
//    while (getline(checkfile, line)) {
//        line_count++;
//        if (line_count <= 5) { 
//            cout << line << endl;
//        }
//    }
//    checkfile.close();
//
// 
//    
//
//    return 0;
//}







//#include <iostream>                    //Задача 7
//#include <fstream>
//#include <string>
//#include <vector>
//#include <sstream>
//#include <iomanip>
//
//using namespace std;
//
//struct Product {
//    int id;
//    string name;
//    string category;
//    double price;
//    int quantity;
//};
//
//int main()
//{
//    setlocale(LC_ALL, "RU");
//
//    ifstream csvfile("products.csv");
//    if (!csvfile) {
//        cout << "Ошибка открытия файла products.csv!" << endl;
//        return 1;
//    }
//
//    vector<Product> products;
//    string line;
//
//    getline(csvfile, line);
//
//    if (csvfile.eof()) {
//        cout << "Файл пустой!" << endl;
//        return 1;
//    }
//
//    cout << "ЧТЕНИЕ И АНАЛИЗ CSV ФАЙЛА" << endl;
//    
//    while (getline(csvfile, line)) {
//        if (line.empty()) continue;
//
//        stringstream ss(line);
//        string token;
//        Product product;
//
//        try {
//            getline(ss, token, ',');
//            product.id = stoi(token);
//
//            getline(ss, product.name, ',');
//
//            
//            getline(ss, product.category, ',');
//
//            
//            getline(ss, token, ',');
//            product.price = stod(token);
//
//            
//            getline(ss, token, ',');
//            product.quantity = stoi(token);
//
//            products.push_back(product);
//        }
//        catch (const exception& e) {
//            cout << "Ошибка чтения строки: " << line << endl;
//        }
//    }
//    csvfile.close();
//
//    if (products.empty()) {
//        cout << "Нет данных для анализа!" << endl;
//        return 1;
//    }
//
//    
//    cout << "СПИСОК ВСЕХ ТОВАРОВ:" << endl;
//   
//    cout << "ID  Название              Категория     Цена     Количество" << endl;
//    
//
//    for (const auto& product : products) {
//        cout << setw(2) << product.id << "  "
//            << setw(20) << left << product.name << "  "
//            << setw(12) << product.category << "  "
//            << setw(7) << right << fixed << setprecision(2) << product.price << "  "
//            << setw(10) << product.quantity << endl;
//    }
//
//    
//    cout << "АНАЛИЗ ДАННЫХ:" << endl;
//  
//
//    double total_value = 0;
//    int total_quantity = 0;
//    double max_price = 0;
//    double min_price = products[0].price;
//    Product most_expensive;
//    Product cheapest;
//
//    for (const auto& product : products) {
//        total_quantity += product.quantity;
//        double product_value = product.price * product.quantity;
//        total_value += product_value;
//
//       
//        if (product.price > max_price) {
//            max_price = product.price;
//            most_expensive = product;
//        }
//
//     
//        if (product.price < min_price) {
//            min_price = product.price;
//            cheapest = product;
//        }
//    }
//
// 
//    cout << "ОБЩАЯ СТАТИСТИКА:" << endl;
//  
//    cout << "Всего товаров: " << products.size() << endl;
//    cout << "Общее количество на складе: " << total_quantity << " шт." << endl;
//    cout << "Суммарная стоимость всех товаров: " << fixed << setprecision(2) << total_value << " руб." << endl;
//
//    cout << "САМЫЙ ДОРОГОЙ ТОВАР:" << endl;
//   
//    cout << "ID: " << most_expensive.id << endl;
//    cout << "Название: " << most_expensive.name << endl;
//    cout << "Категория: " << most_expensive.category << endl;
//    cout << "Цена: " << fixed << setprecision(2) << most_expensive.price << " руб." << endl;
//    cout << "Количество: " << most_expensive.quantity << " шт." << endl;
//
//    cout << "САМЫЙ ДЕШЕВЫЙ ТОВАР:" << endl;
//  
//    cout << "ID: " << cheapest.id << endl;
//    cout << "Название: " << cheapest.name << endl;
//    cout << "Категория: " << cheapest.category << endl;
//    cout << "Цена: " << fixed << setprecision(2) << cheapest.price << " руб." << endl;
//    cout << "Количество: " << cheapest.quantity << " шт." << endl;
//
//
//    return 0;
//}




//#include <iostream>                    //Задача 8
//#include <fstream>
//#include <string>
//#include <vector>
//#include <sstream>
//#include <iomanip>
//#include <algorithm>
//
//using namespace std;
//
//struct Product {
//    int id;
//    string name;
//    string category;
//    double price;
//    int quantity;
//};
//
//vector<Product> readProductsFromCSV(const string& filename) {
//    vector<Product> products;
//    ifstream file(filename);
//    string line;
//
//    if (!file) {
//        cout << "Ошибка открытия файла " << filename << "!" << endl;
//        return products;
//    }
//
//  
//    getline(file, line);
//
//    while (getline(file, line)) {
//        if (line.empty()) continue;
//
//        stringstream ss(line);
//        string token;
//        Product product;
//
//        try {
//            getline(ss, token, ',');
//            product.id = stoi(token);
//            getline(ss, product.name, ',');
//            getline(ss, product.category, ',');
//            getline(ss, token, ',');
//            product.price = stod(token);
//            getline(ss, token, ',');
//            product.quantity = stoi(token);
//
//            products.push_back(product);
//        }
//        catch (const exception& e) {
//            cout << "Ошибка чтения строки: " << line << endl;
//        }
//    }
//    file.close();
//    return products;
//}
//
//void writeProductsToCSV(const vector<Product>& products, const string& filename) {
//    ofstream file(filename);
//    if (!file) {
//        cout << "Ошибка создания файла " << filename << "!" << endl;
//        return;
//    }
//
//    
//    file << "id,name,category,price,quantity" << endl;
//
//  
//    for (const auto& product : products) {
//        file << product.id << ","
//            << product.name << ","
//            << product.category << ","
//            << fixed << setprecision(2) << product.price << ","
//            << product.quantity << endl;
//    }
//    file.close();
//}
//
//int main() {
//    setlocale(LC_ALL, "RU");
//
//  
//    vector<Product> products = readProductsFromCSV("products.csv");
//    if (products.empty()) {
//        cout << "Нет данных для фильтрации!" << endl;
//        return 1;
//    }
//
//    cout << "ФИЛЬТРАЦИЯ ТОВАРОВ С ИСПОЛЬЗОВАНИЕМ ЛЯМБДА-ФУНКЦИЙ" << endl;
//    
//    auto expensive_filter = [](const Product& p) { return p.price > 5000; };
//    auto electronics_filter = [](const Product& p) { return p.category == "Электроника"; };
//    auto in_stock_filter = [](const Product& p) { return p.quantity > 10; };
//    auto cheap_filter = [](const Product& p) { return p.price < 1000; };
//
//   
//    cout << "Выберите критерий фильтрации:" << endl;
//    cout << "1 - Товары дороже 5000 рублей" << endl;
//    cout << "2 - Товары из категории 'Электроника'" << endl;
//    cout << "3 - Товары с количеством больше 10" << endl;
//    cout << "4 - Товары дешевле 1000 рублей" << endl;
//    cout << "Ваш выбор: ";
//
//    int choice;
//    cin >> choice;
//
//    vector<Product> filtered_products;
//    string filter_name;
//
//   
//    switch (choice) {
//    case 1:
//        copy_if(products.begin(), products.end(), back_inserter(filtered_products), expensive_filter);
//        filter_name = "Товары дороже 5000 рублей";
//        break;
//    case 2:
//        copy_if(products.begin(), products.end(), back_inserter(filtered_products), electronics_filter);
//        filter_name = "Товары из категории 'Электроника'";
//        break;
//    case 3:
//        copy_if(products.begin(), products.end(), back_inserter(filtered_products), in_stock_filter);
//        filter_name = "Товары с количеством больше 10";
//        break;
//    case 4:
//        copy_if(products.begin(), products.end(), back_inserter(filtered_products), cheap_filter);
//        filter_name = "Товары дешевле 1000 рублей";
//        break;
//    default:
//        cout << "Неверный выбор!" << endl;
//        return 1;
//    }
//
// 
//    writeProductsToCSV(filtered_products, "filtered_products.csv");
//
//   
//    cout << "РЕЗУЛЬТАТЫ ФИЛЬТРАЦИИ" << endl;
//   
//    cout << "Критерий: " << filter_name << endl;
//    cout << "Найдено товаров: " << filtered_products.size() << endl;
//
//    if (!filtered_products.empty()) {
//        cout << "ОТФИЛЬТРОВАННЫЕ ТОВАРЫ:" << endl;
//        
//        cout << "ID  Название              Категория     Цена     Количество" << endl;
//        
//        for (const auto& product : filtered_products) {
//            cout << setw(2) << product.id << "  "
//                << setw(20) << left << product.name << "  "
//                << setw(12) << product.category << "  "
//                << setw(7) << right << fixed << setprecision(2) << product.price << "  "
//                << setw(10) << product.quantity << endl;
//        }
//
//        
//        double total_value = 0;
//        int total_quantity = 0;
//        for (const auto& product : filtered_products) {
//            total_quantity += product.quantity;
//            total_value += product.price * product.quantity;
//        }
//
//        cout << "СТАТИСТИКА ОТФИЛЬТРОВАННЫХ ТОВАРОВ:" << endl;
//       
//        cout << "Общее количество: " << total_quantity << " шт." << endl;
//        cout << "Общая стоимость: " << fixed << setprecision(2) << total_value << " руб." << endl;
//        cout << "Средняя цена: " << fixed << setprecision(2)
//            << (total_value / filtered_products.size()) << " руб." << endl;
//    }
//
//    cout << "Отфильтрованные данные сохранены в файл: filtered_products.csv" << endl;
//
//    return 0;
//}









//#include <iostream>                          //Задача 9
//#include <fstream>
//#include <string>
//#include <vector>
//#include <sstream>
//#include <iomanip>
//#include <algorithm>
//
//using namespace std;
//
//struct Product {
//    int id;
//    string name;
//    string category;
//    double price;
//    int quantity;
//};
//
//vector<Product> readProductsFromCSV(const string& filename) {
//    vector<Product> products;
//    ifstream file(filename);
//    string line;
//
//    if (!file) {
//        cout << "Ошибка открытия файла " << filename << "!" << endl;
//        return products;
//    }
//
//
//    getline(file, line);
//
//    while (getline(file, line)) {
//        if (line.empty()) continue;
//
//        stringstream ss(line);
//        string token;
//        Product product;
//
//        try {
//            getline(ss, token, ',');
//            product.id = stoi(token);
//            getline(ss, product.name, ',');
//            getline(ss, product.category, ',');
//            getline(ss, token, ',');
//            product.price = stod(token);
//            getline(ss, token, ',');
//            product.quantity = stoi(token);
//
//            products.push_back(product);
//        }
//        catch (const exception& e) {
//            cout << "Ошибка чтения строки: " << line << endl;
//        }
//    }
//    file.close();
//    return products;
//}
//void writeProductsToCSV(const vector<Product>& products, const string& filename) {
//    ofstream file(filename);
//    if (!file) {
//        cout << "Ошибка создания файла " << filename << "!" << endl;
//        return;
//    }
//
//    
//    file << "id,name,category,price,quantity" << endl;
//
//   
//    for (const auto& product : products) {
//        file << product.id << ","
//            << product.name << ","
//            << product.category << ","
//            << fixed << setprecision(2) << product.price << ","
//            << product.quantity << endl;
//    }
//    file.close();
//}
//
//int main() {
//    setlocale(LC_ALL, "RU");
//
// 
//    vector<Product> products = readProductsFromCSV("products.csv");
//    if (products.empty()) {
//        cout << "Нет данных для сортировки!" << endl;
//        return 1;
//    }
//
//    cout << "СОРТИРОВКА ТОВАРОВ В CSV ФАЙЛЕ" << endl;
//    
//    auto price_asc = [](const Product& a, const Product& b) { return a.price < b.price; };
//    auto price_desc = [](const Product& a, const Product& b) { return a.price > b.price; };
//    auto name_asc = [](const Product& a, const Product& b) { return a.name < b.name; };
//    auto quantity_desc = [](const Product& a, const Product& b) { return a.quantity > b.quantity; };
//
//    
//    cout << "Выберите критерий сортировки:" << endl;
//    cout << "1 - По цене (от дешевых к дорогим)" << endl;
//    cout << "2 - По цене (от дорогих к дешевым)" << endl;
//    cout << "3 - По названию (алфавитный порядок)" << endl;
//    cout << "4 - По количеству (от большего к меньшему)" << endl;
//    cout << "Ваш выбор: ";
//
//    int choice;
//    cin >> choice;
//
//    vector<Product> sorted_products = products;
//    string sort_criteria;
//
//   
//    switch (choice) {
//    case 1:
//        sort(sorted_products.begin(), sorted_products.end(), price_asc);
//        sort_criteria = "По цене (от дешевых к дорогим)";
//        break;
//    case 2:
//        sort(sorted_products.begin(), sorted_products.end(), price_desc);
//        sort_criteria = "По цене (от дорогих к дешевым)";
//        break;
//    case 3:
//        sort(sorted_products.begin(), sorted_products.end(), name_asc);
//        sort_criteria = "По названию (алфавитный порядок)";
//        break;
//    case 4:
//        sort(sorted_products.begin(), sorted_products.end(), quantity_desc);
//        sort_criteria = "По количеству (от большего к меньшему)";
//        break;
//    default:
//        cout << "Неверный выбор!" << endl;
//        return 1;
//    }
//
//   
//    writeProductsToCSV(sorted_products, "sorted_products.csv");
//
//  
//    cout << "РЕЗУЛЬТАТЫ СОРТИРОВКИ" << endl;
//    
//    cout << "Критерий: " << sort_criteria << endl;
//    cout << "Отсортировано товаров: " << sorted_products.size() << endl;
//
//    cout << "ОТСОРТИРОВАННЫЕ ТОВАРЫ:" << endl;
//    
//    cout << "ID  Название              Категория     Цена     Количество" << endl;
//    
//
//    for (const auto& product : sorted_products) {
//        cout << setw(2) << product.id << "  "
//            << setw(20) << left << product.name << "  "
//            << setw(12) << product.category << "  "
//            << setw(7) << right << fixed << setprecision(2) << product.price << "  "
//            << setw(10) << product.quantity << endl;
//    }
//
//   
//    cout << "СТАТИСТИКА:" << endl;
//    
//
//    if (choice == 1 || choice == 2) {
//        cout << "Самая низкая цена: " << fixed << setprecision(2)
//            << sorted_products.front().price << " руб." << endl;
//        cout << "Самая высокая цена: " << fixed << setprecision(2)
//            << sorted_products.back().price << " руб." << endl;
//    }
//    else if (choice == 4) {
//        cout << "Наибольшее количество: " << sorted_products.front().quantity << " шт." << endl;
//        cout << "Наименьшее количество: " << sorted_products.back().quantity << " шт." << endl;
//    }
//
//    cout << "\nОтсортированные данные сохранены в файл: sorted_products.csv" << endl;
//
//    return 0;
//}




//#include <iostream>                   //Задача 10
//#include <fstream>
//#include <string>
//
//using namespace std;
//
//void createConfig() {
//    ofstream file("config.json");
//    file << "{\n";
//    file << "    \"app_name\": \"My Application\",\n";
//    file << "    \"version\": \"1.0.0\",\n";
//    file << "    \"settings\": {\n";
//    file << "        \"max_connections\": 100,\n";
//    file << "        \"timeout\": 30,\n";
//    file << "        \"debug_mode\": true\n";
//    file << "    },\n";
//    file << "    \"database\": {\n";
//    file << "        \"host\": \"localhost\",\n";
//    file << "        \"port\": 5432,\n";
//    file << "        \"username\": \"admin\"\n";
//    file << "    }\n";
//    file << "}";
//    file.close();
//    cout << "Конфигурационный файл создан\n";
//}
//
//void readConfig() {
//    ifstream file("config.json");
//    string line;
//    cout << "Текущие настройки:\n";
//    while (getline(file, line)) {
//        cout << line << endl;
//    }
//    file.close();
//}
//
//void changeConfig() {
//    
//    ifstream in("config.json");
//    string content, line;
//    while (getline(in, line)) content += line + "\n";
//    in.close();
//
//
//    size_t pos = content.find("\"timeout\": 30");
//    if (pos != string::npos) {
//        content.replace(pos, 13, "\"timeout\": 60");
//    }
//
//   
//    ofstream out("config.json");
//    out << content;
//    out.close();
//    cout << "Timeout изменен с 30 на 60\n";
//}
//
//int main() {
//    setlocale(LC_ALL, "RU");
//
//    
//    createConfig();
//
//   
//    readConfig();
//
//    
//    changeConfig();
//
//    
//    readConfig();
//
//    return 0;
//}





//#include <iostream>                      //Задача 11
//#include <fstream>
//#include <vector>
//#include <algorithm>
//#include <numeric>
//
//using namespace std;
//
//int main() {
//    setlocale(LC_ALL, "RU");
//
//    ifstream file("sensor_data.txt");
//    if (!file) {
//        cout << "Ошибка открытия файла!" << endl;
//        return 1;
//    }
//
//    vector<double> temperatures;
//    double temp;
//
//    cout << "ЧТЕНИЕ ДАННЫХ С ДАТЧИКОВ" << endl;
//
//  
//    while (file >> temp) {
//      
//        if (temp >= -50 && temp <= 50) {
//            temperatures.push_back(temp);
//            cout << "Корректное значение: " << temp << "°C" << endl;
//        }
//        else {
//            cout << "Некорректное значение: " << temp << "°C" << endl;
//        }
//    }
//    file.close();
//
//   
//    if (!temperatures.empty()) {
//        double sum = accumulate(temperatures.begin(), temperatures.end(), 0.0);
//        double average = sum / temperatures.size();
//
//    
//        ofstream out("filtered_sensor_data.txt");
//        for (double t : temperatures) {
//            out << t << endl;
//        }
//        out.close();
//
//       
//        cout << "РЕЗУЛЬТАТЫ:" << endl;
//      
//        cout << "Корректных значений: " << temperatures.size() << endl;
//        cout << "Средняя температура: " << average << "°C" << endl;
//        cout << "Отфильтрованные данные сохранены в filtered_sensor_data.txt" << endl;
//    }
//    else {
//        cout << "Нет корректных данных для анализа!" << endl;
//    }
//
//    return 0;
//}










//#include <iostream>                     //Задача 12
//#include <fstream>
//#include <vector>
//#include <chrono>
//
//using namespace std;
//using namespace std::chrono;
//
//int main() {
//    setlocale(LC_ALL, "RU");
//
//    vector<int> numbers(100000);
//    for (int i = 0; i < 100000; i++) {
//        numbers[i] = i + 1;
//    }
//
//    auto measure_time = [](const string& method_name, auto function) {
//        auto start = steady_clock::now();
//        function();
//        auto end = steady_clock::now();
//        auto duration = duration_cast<milliseconds>(end - start);
//        cout << method_name << ": " << duration.count() << " мс" << endl;
//        };
//
//    cout << "СРАВНЕНИЕ СКОРОСТИ ЗАПИСИ В ФАЙЛ" << endl;
//   
//
//    
//    measure_time("По одному числу", [&numbers]() {
//        ofstream file1("method1.bin", ios::binary);
//        for (int num : numbers) {
//            file1.write(reinterpret_cast<char*>(&num), sizeof(num));
//        }
//        file1.close();
//        });
//
//    
//    measure_time("Все числа сразу", [&numbers]() {
//        ofstream file2("method2.bin", ios::binary);
//        file2.write(reinterpret_cast<char*>(numbers.data()), numbers.size() * sizeof(int));
//        file2.close();
//        });
//
//    return 0;
//}