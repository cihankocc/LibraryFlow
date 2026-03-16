#ifndef BOOK_H
#define BOOK_H

   #include <iostream>
   #include <string>
   
   using namespace std;
   
   // Book yapısı: Her bir book için temel bilgileri tutar.
   // Bağlı liste yapısı kullanılarak books birbirine bağlanır.
   struct Book {
       int book_id;       // Kitabın benzersiz kimliği.
       string book_name;   // Kitabın adı.
       string author;       // Kitabın yazarı.
       int quantity;           // Book sayısı.
       Book* next;        // Bir sonraki kitabı işaret eder.
   };
   

// BookList sınıfı: Book bilgilerinin yönetimi için bir liste sunar.
class BookList {
    public:
        Book* head; // Listenin başlangıç noktası.

        // Listeyi başlatır.
        BookList();

        // Listeyi bellekte temizler.
        ~BookList();

        // Yeni bir book ekler.
        void AddBook(int id, string name, string author, int quantity);

        // Listedeki tüm kitapları yazdırır.
        void ListBooks();

        // Belirli bir ID'ye sahip kitabı bulur.
        Book* FindBook(int id);
};

#endif
