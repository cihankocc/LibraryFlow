#include "Borrow.h"
#include "Book.h"

// Ödünç işlemleri için kullanılan sınıfın kurucu fonksiyonu.
// Kuyruk başlangıçta boş olarak ayarlanır.
OduncKuyrugu::OduncKuyrugu() : front(NULL), rear(NULL) {}

//  Kuyruktaki elemanları bellekten temizler.
OduncKuyrugu::~OduncKuyrugu() {
    Borrow* temp; 
    while (front) {  
        temp = front; // Ön düğüm geçici bir işaretçiye atanır.
        front = front->next; // Kuyruğun başı bir sonraki düğüme kaydırılır.
        delete temp; // Eski düğüm bellekten silinir.
    }
}

// Yeni bir ödünç alma işlemi kuyruğa eklenir.
void OduncKuyrugu::enqueue(int student_id, string name, int book_id, string book_name) {
    Borrow* newNode = new Borrow{student_id, name, book_id, book_name, NULL};
    if (!rear) {
        front = rear = newNode; // Kuyruk boşsa, newNode düğüm hem baş hem son olur.
    } else {
        rear->next = newNode; // Kuyruğun sonuna eklenir.
        rear = newNode;
    }
}

// Kuyruktaki tüm ödünç alma işlemleri listelenir.
void OduncKuyrugu::Listele() {
    Borrow* temp = front;
    while (temp) {
        cout << temp->student_id << " - " << temp->name_surname << " -> " << temp->book_id << "\n";
        temp = temp->next;
    }
}

// Ödünç alma işlemi yapılır.
// Stokta varsa işlem gerçekleştirilir, aksi takdirde bekleme kuyruğuna eklenir.
void OduncKuyrugu::BorrowBook(int student_id, int book_id, BookList& books) {
    Book* book = books.FindBook(book_id);
    if (book && book->quantity > 0) {
        book->quantity--;
        enqueue(student_id, "Ogrenci", book_id, book->book_name);
        cout << "Kitap odunc alindi: " << book->book_name << endl;
    } else {
        cout << "Kitap stokta yok! Bekleme kuyruguna eklendi." << endl;
    }
}
