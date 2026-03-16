#include "Book.h"

// BookList sınıfının kurucu fonksiyonu.
// Liste başlangıçta boş olduğu için head NULL olarak ayarlanır.
BookList::BookList() : head(NULL) {}

// Yıkıcı fonksiyon: Listenin bellekte kapladığı alanı serbest bırakır.
// Burada, listenin başından itibaren tüm düğümler tek tek silinir.
BookList::~BookList() {
    Book* temp;
    while (head) {
        temp = head;       // İlk düğümü işaret et.
        head = head->next; // Bir sonraki düğüme geç.
        delete temp;       // İşaret edilen düğümü bellekten sil.
    }
}

// Listeye newNode bir book ekleme işlemi.
// Eğer liste boşsa, book doğrudan başa eklenir.
// Liste doluysa, kitabın ekleneceği yer listenin sonudur.
void BookList::AddBook(int id, string name, string author, int quantity) {
    Book* newNode = new Book{id, name, author, quantity, NULL}; // Yeni bir book düğümü oluştur.
    if (!head) { 
        head = newNode;  // Liste boş ise newNode düğüm doğrudan başa yerleştirilir.
    } else {
        Book* temp = head;
        while (temp->next) // Listenin sonuna kadar ilerle.
            temp = temp->next;
        temp->next = newNode; // Yeni düğüm listeye eklenir.
    }
}

// Tüm kitapların bilgilerini ekrana yazdırır.
// Her book; ID, adı, yazarı ve quantity bilgisi ile gösterilir.
void BookList::ListBooks() {
    Book* temp = head; // Listenin ilk düğümünden itibaren dolaşmaya başla.
    while (temp) {
        cout << temp->book_id << " . " << temp->book_name << " - " 
             << temp->author << " ( " << temp->quantity << " ) \n"; // Book bilgilerini yazdır.
        temp = temp->next; // Sonraki düğüme geç.
    }
}

// Belirli bir ID'ye sahip kitabı arar ve bulursa döndürür.
// Eğer book bulunamazsa NULL döner.
Book* BookList::FindBook(int id) {
    Book* temp = head; // Listenin başından itibaren dolaşmaya başla.
    while (temp) {
        if (temp->book_id == id) // Eğer book ID'si eşleşirse:
            return temp; // Book düğümünü döndür.
        temp = temp->next; // Sonraki düğüme geç.
    }
    return NULL; // Book bulunamazsa NULL döner.
}
