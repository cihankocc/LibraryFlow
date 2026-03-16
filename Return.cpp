#include "Return.h"

// StackIade sınıfının kurucu fonksiyonu: Yığıtın başlangıç durumu NULL olarak ayarlanır.
// Bazı idelerde hata veriyor diye nullptr yazmadım
StackIade::StackIade() : top(NULL) {}

// Yıkıcı fonksiyon: Yığıttaki elemanları serbest bırakır ve belleği temizler.
StackIade::~StackIade() {
    IadeStck* temp;
    while(top) {
        temp = top;         // Tepedeki düğümü işaret et.
        top = top->next;    // Bir sonraki düğüme geç.
        delete temp;        // Belleği temizle.
    }
}

// Yeni bir öğe yığına ekler.
void StackIade::push(int student_id, string name, int book_id, string book_name) {
    IadeStck* newNode = new IadeStck{student_id, name, book_id, book_name, top};
    top = newNode;  // Yeni düğüm tepeye eklenir.
}

// Yığıttaki tüm kitap iade bilgilerini ekrana yazdırır.
void StackIade::Listele() {
    IadeStck* temp = top;
    while(temp) {
        // Öğrenci ve kitap bilgilerini yazdır.
        cout << temp->student_id << " - " << temp->name_surname 
             << " Iade etti -> " << temp->book_name << "\n";
        temp = temp->next;
    }
}

// Kitap iade işlemini gerçekleştirir.
void StackIade::ReturnBook(int student_id, int book_id, BookList& books) {
    Book* book = books.FindBook(book_id);  // Kitap ID'sine göre kitabı ara.
    if(book) {  // Eğer kitap bulunursa:
        book->quantity++;  // Kitap adedini artır.
        push(student_id, "Ogrenci", book_id, book->book_name);  // İade bilgilerini yığıta ekle.
        cout << "Kitap iade edildi: " << book->book_name << endl;
    } else {
        cout << "Kitap bulunamadi" << endl;  // Kitap bulunamazsa hata mesajı göster.
    }
}
