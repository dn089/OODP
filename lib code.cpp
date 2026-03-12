#include <iostream>
using namespace std;
class Book{
    private:
    string bookId;
    string title,author;
    float price;
    public:
    void inputDetails();
    void showDetails();
};
void Book::inputDetails()
{
    cout<<"Enter the book's Id: "<<endl;
    cout<<"Enter the book's title: "<<endl;
    cout<<"Enter the author's name: "<<endl;
    cout<<"Enter the book's price: "<<endl;
    cin>>bookId>>title>>author>>price;
}
void Book::showDetails()
{
    cout<<"The book's ID is: "<<bookId<<endl;
    cout<<"The book's title and author are: "<<title<<" "<<author<<endl;
    cout<<"The book's price is: "<<price<<endl;
}
int main(){
    Book b[3];
    for(int i=0;i<3;i++){
        b[i].inputDetails();
    }
    for(int i=0;i<3;i++){
        b[i].showDetails();
    }
    return 0;
}