#ifndef RETURN_H
#define RETURN_H

#include "Book.h"

#include <iostream>
#include <string>

using namespace std;
// Stack yapısı, iade işlemleri için gerekli verileri tutar.
struct IadeStck{
	int student_id;
	string name_surname;
	int book_id;
	string book_name;
	IadeStck* next;
};
 // book iade işlemlerini bir yığın yapısıyla yönetir.
class StackIade{
	public:
		IadeStck* top; // Yığının en üstünü işaret eder
		StackIade(); // Kurucu
		~StackIade(); // Yıkcı 
		// Yeni bir iade işlemini yığına ekler
		void push(int student_id,string name,int book_id, string book_name);
		
		void Listele(); // İade işlemlerini listeler.
		// İade işlemlerini yapar
		void ReturnBook(int student_id,int book_id,BookList& books);
		
};

#endif
