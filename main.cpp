#include "Book.h"
#include "Borrow.h"
#include "Return.h"
#include <fstream>

// Ana program: Kütüphane yönetim sistemi
// Bu program, kitapların eklenmesi, ödünç verilmesi ve iade işlemleri gibi temel kütüphane işlemlerini yönetir.

int main()
{
    // Book listesi, ödünç alma kuyruğu ve iade yığını oluşturuluyor.
    BookList books;
    OduncKuyrugu odunc;
    StackIade iade;

    // Book bilgileri "Books.txt" dosyasından okunup listeye ekleniyor.
    ifstream BookTxt("Books.txt");
    if (!BookTxt) {
        cerr << "Kitaplar.txt dosyasi acilmadi\n";
        return 1;
    }

    string tmp;
    getline(BookTxt, tmp); // Dosya başlığı atlanıyor.

    while (BookTxt) {
        int id, quantity;
        string name, author;
        BookTxt >> id;
        BookTxt.ignore();
        getline(BookTxt, name, '\t');
        getline(BookTxt, author, '\t');
        BookTxt >> quantity;

        // Book bilgileri listeye ekleniyor.
        books.AddBook(id, name, author, quantity);
    }
    BookTxt.close();

    // Öğrenci işlemleri "Students.txt" dosyasından okunuyor.
    ifstream StudentsTxt("Students.txt");
    if (!StudentsTxt) {
        cout << "Ogrenciler.txt dosyasi acilmadi \n";
        return 1;
    }

    getline(StudentsTxt, tmp); // Dosya başlığı atlanıyor.

    while (StudentsTxt) {
        int student_id, book_id, operation;
        string name;
        StudentsTxt >> student_id;
        StudentsTxt.ignore();
        getline(StudentsTxt, name, '\t');
        StudentsTxt >> book_id >> operation;

        // İlgili book bulunuyor.
        Book* k = books.FindBook(book_id);
        if (!k) continue;

        // İşlem türüne göre ödünç alma veya iade işlemi yapılır.
        if (operation == 1) {
            odunc.BorrowBook(student_id, book_id, books);
        } else {
            iade.ReturnBook(student_id, book_id, books);
        }
    }

    StudentsTxt.close();

    // Kullanıcıya bir menü sunularak çeşitli işlemler yapılabiliyor.
    int choice;
    do {
        cout << "1. Kitaplari Listele" << endl;
        cout << "2. Odunc Sirasi" << endl;
        cout << "3. Iade Listesi" << endl;
        cout << "4. Kitap Odunc Verme" << endl;
        cout << "5. Kitap Iade Alma" << endl;
        cout << "6. Cikis" << endl;
        cout << "   Secim: ";
        cin >> choice;

        // Kullanıcının seçimine göre ilgili işlem gerçekleştirilir.
        if (choice == 1) books.ListBooks();
        else if (choice == 2) odunc.Listele();
        else if (choice == 3) iade.Listele();
        else if (choice == 4) {
            int student_id, book_id;
            cout << "Ogrenci ID girin: ";
            cin >> student_id;
            cout << "Odunc vermek istediginiz Kitap ID girin: ";
            cin >> book_id;
            odunc.BorrowBook(student_id, book_id, books);
        } else if (choice == 5) {
            int student_id, book_id;
            cout << "Ogrenci ID girin: ";
            cin >> student_id;
            cout << "Iade almak istediginiz Kitap ID girin: ";
            cin >> book_id;
            iade.ReturnBook(student_id, book_id, books);
        }

    } while (choice != 6); // Kullanıcı çıkış seçeneğini seçene kadar döngü devam eder.

    return 0;
}
