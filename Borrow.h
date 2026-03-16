#ifndef BORROW_H
#define BORROW_H
#include "Book.h"
#include <iostream>
#include <string>

using namespace std;

// Queue yapısı, ödünç alma işlemleri için temel bilgileri tutar.
struct Borrow {
	int student_id;   
	string name_surname;
	int book_id;     
	string book_name; 
	Borrow* next;     
};

// OduncKuyrugu sınıfı, ödünç alma işlemlerini bir kuyruk yapısıyla yönetir.
class OduncKuyrugu {
 	public:
 	Borrow* front; // Kuyruğun başını işaret eder
 	Borrow* rear;  // Kuyruğun sonunu işaret eder

 	// Kurucu
 	OduncKuyrugu();

 	// Yıkıcı
 	~OduncKuyrugu();

 	// Yeni ödünç işlemi eklemek için kullanılır
 	void enqueue(int student_id, string name, int book_id, string book_name);

 	// Kuyruğu listeler
 	void Listele();

 	// Ödünç alma işlemini gerçekleştirir
 	void BorrowBook(int student_id, int book_id, BookList& books);
};

#endif
