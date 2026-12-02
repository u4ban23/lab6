#include <iostream>
#include <string>
#include <sstream>
using namespace std;

void zad1() {
    int a = 7;
    int b = 2;
    cout<<a/b<<endl;
    cout<<static_cast<double>(a)/b<<endl;
    cout<<static_cast<double>(a/b)<<endl;
}

void zad2() {
    double a = -3.99;
    cout<<int(a)<<endl;
    cout<<static_cast<int>(a)<<endl;
}

void zad3() {
    char a = 'A';
    cout<<static_cast<int>(a)<<endl;
    cout<<static_cast<char>(65)<<endl;
}

void zad4() {
    int a = 20;
    int b = 3;

    cout<<(a+b)/2<<endl;
    cout<<static_cast<double>(a+b)/2<<endl;
}

void zad5() {
    int ilewykonane = 7;
    int naileelementow = 19;
    if (naileelementow !=0 )cout<<static_cast<double>(ilewykonane)/naileelementow*100<<"%"<<endl;
    else cout<<"Wszystkich elementow nie moze byc 0";
}
void zad6() {
    string text;
    getline(cin,text);
    int len = text.length();
    cout<<len<<endl;
}

void zad7() {
    string text;
    getline(cin, text);
    int index,len;
    cin>>index;
    cin>>len;

    cout<<text.substr(index,len)<<endl;

}

void zad8() {
    string text;
    cout<<"Type date (yyyy-mm-dd): ";
    getline(cin,text);
    string d;
    string mth;
    string yr;

    d = text.substr(text.find("-", text.length()/2) + 1,2);
    mth = text.substr(text.find("-")+1,2);
    yr = text.substr(0,4);

    cout<<d<<" "<<mth<<" "<<yr<<endl;
}

void zad9() {
    string text;
    string word;
    cout<<"Type text: ";
    getline(cin,text);
    cout<<"Type word: "<<endl;
    getline(cin,word);
    if (text.find(word) !=-1) {
        cout<<"znaleziono na pozycji: "<<text.find(word)<<endl;
    } else {
        cout<<"nie znaleziono"<<endl;
    }
}

void zad10() {
    string email="csotak@hbdsf";
    string userName = email.substr(0, email.find("@"));
    string domain = email.substr(email.find("@")+1);
    cout<<userName<<" "<<domain<<endl;
}

void zad11() {
    string name, surname;
    cout<<"Type name: ";
    getline(cin,name);
    cout<<"Type surname: ";
    getline(cin,surname);
    string fullname = name + " " + surname;
    cout<<fullname<<" "<<fullname.length()<<endl;
}

void zad12() {
    string num;
    cout<<"Type number: ";
    getline(cin,num);
    cout<<stoi(num)*2<<endl;
    cout<<stoi(num)+10<<endl;
}

void zad13() {
    for (int i = 0;i<5;i++) {
        string price;
        cout<<"Type price: ";
        getline(cin,price);
        cout<<stod(price)<<endl;
        if (i==4) {
            cout<<stoi(price)<<endl;
        }
    }
}

void zad14() {
    string text = "12.3";

    cout<<stoi(text)<<endl;
}

void zad15() {
    string text;
    getline(cin,text);
    int n = stoi(text);
    try {
        cout<<n<<endl;
    }
    catch(exception& e) {
        cout<<"nieprawidlowe dane"<<endl;
    }
}

void zad16() {
    string age;
    cout<<"Type age: ";
    getline(cin,age);
    int nage = stoi(age);
    try {
        if (0<nage && nage <= 150) cout<<"nalezy to przedzialu";
        else cout<<"nie nalezy"<<endl;
    } catch (exception& e) {
        cout<<"nie mozna przekonwertowac tekstu na liczbe"<<endl;
    }
}

void zad17() {
    string text;
    cout<<"Type text (name surname;age): ";
    getline(cin,text);
    string name = text.substr(0, text.find(';'));
    string age = text.substr(text.find(';')+1);

    try {
        cout<<name<<" "<<age<<endl;
    } catch (exception &e) {
        cout<<"nie mozna przekonwertowac"<<endl;
    }
}

void zad18() {
    string nums = "10 21 30";
    stringstream ss(nums);
    int a,b,c;
    ss >> a >> b >> c;
    cout<<"Sum: "<<a+b+c<<endl;
    cout<<"Average: "<<static_cast<double>(a+b+c)/3.0<<endl;
}


int main() {

    // zad1();
    // zad2();
    // zad3();
    // zad4();
    // zad5();
    // zad6();
    // zad7();
    // zad8();
    // zad9();
    // zad10();
    // zad11();
    // zad12();
    // zad13();
    // zad14();
    // zad15();
    // zad16();
    // zad17();
    zad18();


}
