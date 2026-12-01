#include <bits/stdc++.h>
using namespace std;

class Account {
public:
    string name;
    int age;
    string username;
    string gender;
    long long phone;
    int accountno;
    string password;
    double balance;
    Account() : balance(0) {}
};

class Bank {
    static int accountnocounter;

public:
    Account acc;

    int accountgenerate() {
        return ++accountnocounter;
    }

    void accountcreate() {
        acc.accountno = accountgenerate();
        cin.ignore();
        cout << "Enter the name: ";
        getline(cin, acc.name);
        cout << "Enter the age: ";
        cin >> acc.age;
        cout << "Enter the Gender: ";
        cin >> acc.gender;
        cout << "Enter your Phone no: ";
        cin >> acc.phone;
        cout << "Enter Username: ";
        cin >> acc.username;
        cout << "Enter your Password: ";
        cin >> acc.password;

        ofstream outFile("accounts.txt");
        if (outFile.is_open()) {
            outFile << ""; 
            outFile << acc.accountno << "," << acc.name << "," << acc.age << "," << acc.gender << "," << acc.phone << "," << acc.username << "," << acc.password << "," << acc.balance << endl;
            outFile.close();
        } else {
            cout << "Error opening file for writing!" << endl;
        }
        cout << "Account created successfully! Your account number is: " << acc.accountno << endl;
    }

    bool login() {
        int enteredAccNo;
        string enteredPassword;

        cout << "Enter your Account Number: ";
        cin >> enteredAccNo;
        cout << "Enter your Password: ";
        cin >> enteredPassword;

        ifstream inFile("accounts.txt");
        if (inFile.is_open()) {
            string line;
            while (getline(inFile, line)) {
                stringstream ss(line);
                string accountnoStr, name, age, gender, phone, username, password, balance;
                getline(ss, accountnoStr, ',');
                getline(ss, name, ',');
                getline(ss, age, ',');
                getline(ss, gender, ',');
                getline(ss, phone, ',');
                getline(ss, username, ',');
                getline(ss, password, ',');
                getline(ss, balance, ',');

                int fileAccountNo = stoi(accountnoStr);
                if (fileAccountNo == enteredAccNo && password == enteredPassword) {
                    cout << "Login successful! Welcome, " << name << "!" << endl;
                    return true;
                }
            }
            inFile.close();
        } else {
            cout << "Error opening file for reading!" << endl;
        }
        cout << "Invalid Account Number or Password!" << endl;
        return false;
    }

    void deposit() {
        int accountno;
        double amount;
        cout << "Enter the Account No: ";
        cin >> accountno;
        cout << "Enter the Amount you want to deposit: ";
        cin >> amount;

        ifstream inFile("accounts.txt");
        ofstream tempFile("temp.txt");
        bool found = false;

        if (inFile.is_open() && tempFile.is_open()) {
            string line;
            while (getline(inFile, line)) {
                stringstream ss(line);
                string accountnoStr, name, age, gender, phone, username, password, balanceStr;
                getline(ss, accountnoStr, ',');
                getline(ss, name, ',');
                getline(ss, age, ',');
                getline(ss, gender, ',');
                getline(ss, phone, ',');
                getline(ss, username, ',');
                getline(ss, password, ',');
                getline(ss, balanceStr, ',');

                int fileAccountNo = stoi(accountnoStr);
                double fileBalance = stod(balanceStr);

                if (fileAccountNo == accountno) {
                    fileBalance += amount;
                    found = true;
                    cout << "Deposit successful! New Balance: " << fileBalance << endl;
                }

                tempFile << fileAccountNo << "," << name << "," << age << "," << gender << "," << phone << "," << username << "," << password << "," << fileBalance << endl;
            }

            inFile.close();
            tempFile.close();
            remove("accounts.txt");
            rename("temp.txt", "accounts.txt");
            if (!found) cout << "Account not found!" << endl;
        } else cout << "Error accessing file!" << endl;
    }

    void withdraw() {
        int accountno;
        double amount;
        cout << "Enter the Account No: ";
        cin >> accountno;

        ifstream inFile("accounts.txt");
        ofstream tempFile("temp.txt");
        bool found = false;

        if (inFile.is_open() && tempFile.is_open()) {
            string line;
            while (getline(inFile, line)) {
                stringstream ss(line);
                string accountnoStr, name, age, gender, phone, username, password, balanceStr;
                getline(ss, accountnoStr, ',');
                getline(ss, name, ',');
                getline(ss, age, ',');
                getline(ss, gender, ',');
                getline(ss, phone, ',');
                getline(ss, username, ',');
                getline(ss, password, ',');
                getline(ss, balanceStr, ',');

                int fileAccountNo = stoi(accountnoStr);
                double fileBalance = stod(balanceStr);

                if (fileAccountNo == accountno) {
                    cout << "Balance is: " << fileBalance << endl;
                    cout << "Enter the Amount you want to Withdraw: ";
                    cin >> amount;
                    if (fileBalance >= amount) {
                        fileBalance -= amount;
                        found = true;
                        cout << "Withdraw successful! New Balance: " << fileBalance << endl;
                    } else {
                        cout << "Insufficient balance!" << endl;
                        found = true;
                    }
                }

                tempFile << fileAccountNo << "," << name << "," << age << "," << gender << "," << phone << "," << username << "," << password << "," << fileBalance << endl;
            }

            inFile.close();
            tempFile.close();
            remove("accounts.txt");
            rename("temp.txt", "accounts.txt");
            if (&f÷VæB’6÷WBÃÂ$66÷VçBæ÷Bf÷VæB"ÃÂVæFÃ°Ð¢ÒVÇ6R6÷WBÃÂ$W'&÷"66W76–ærf–ÆR"ÃÂVæFÃ°Ð¢ÐÐ Ð¢fö–B&VD66÷VçG4g&öÔf–ÆR‚’°Ð¢–g7G&VÒ–äf–ÆR‚&66÷VçG2çG‡B"“°Ð¢–b†–äf–ÆRæ—5ö÷Vâ‚’’°Ð¢7G&–ærÆ–æS°Ð¢v†–ÆR†vWFÆ–æR†–äf–ÆRÂÆ–æR’’°Ð¢7G&–æw7G&VÒ72†Æ–æR“°Ð¢7G&–ær66÷VçFæòÂæÖRÂvRÂvVæFW"Â†öæRÂW6W&æÖRÂ77v÷&BÂ&Ææ6S°Ð¢vWFÆ–æR‡72Â66÷VçFæòÂrÄœ¤ì4(€€€€€€€€€€€€€€€•Ñ±¥¹”¡ÍÌ°¹…µ”°€œ°œ¤ì4(€€€€€€€€€€€€€€€•Ñ±¥¹”¡ÍÌ°…”°€œ°œ¤ì4(€€€€€€€€€€€€€€€•Ñ±¥¹”¡ÍÌ°•¹‘•È°€œ°œ¤ì4(€€€€€€€€€€€€€€€•Ñ±¥¹”¡ÍÌ°Á¡½¹”°€œ°œ¤ì4(€€€€€€€€€€€€€€€•Ñ±¥¹”¡ÍÌ°ÕÍ•É¹…µ”°€œ°œ¤ì4(€€€€€€€€€€€€€€€•Ñ±¥¹”¡ÍÌ°Á…ÍÍÝ½É°€œ°œ¤ì4(€€€€€€€€€€€€€€€•Ñ±¥¹”¡ÍÌ°‰…±…¹”°€œ°œ¤ì4(4(€€€€€€€€€€€€€€€½ÕÐ€ðð€‰½Õ¹Ð9Õµ‰•Èè€ˆ€ðð…½Õ¹Ñ¹¼€ðð•¹‘°ì4(€€€€€€€€€€€€€€€½ÕÐ€ðð€‰9…µ”è€ˆ€ðð¹…µ”€ðð•¹‘°ì4(€€€€€€€€€€€€€€€½ÕÐ€ðð€‰”è€ˆ€ðð…”€ðð•¹‘°ì4(€€€€€€€€€€€€€€€½ÕÐ€ðð€‰•¹‘•Èè€ˆ€ðð•¹‘•È€ðð•¹‘°ì4(€€€€€€€€€€€€€€€½ÕÐ€ðð€‰A¡½¹”è€ˆ€ððÁ¡½¹”€ðð•¹‘°ì4(€€€€€€€€€€€€€€€½ÕÐ€ðð€‰UÍ•É¹…µ”è€ˆ€ððÕÍ•É¹…µ”€ðð•¹‘°ì4(€€€€€€€€€€€€€€€½ÕÐ€ðð€‰	…±…¹”è€ˆ€ðð‰…±…¹”€ðð•¹‘°ì4(€€€€€€€€€€€€€€€½ÕÐ€ðð€ˆ´´´´´´´´´´´´´´´´´´´´´´´ˆ€ðð•¹‘°ì4(€€€€€€€€€€€ô4(€€€€€€€€€€€¥¹¥±”¹±½Í” ¤ì4(€€€€€€€ô•±Í”½ÕÐ€ðð€‰ÉÉ½È½Á•¹¥¹œ™¥±”™½ÈÉ•…‘¥¹œ„ˆ€ðð•¹‘°ì4(€€€ô4)ôì4(4)¥¹Ð	…¹¬èé…½Õ¹Ñ¹½½Õ¹Ñ•È€ô€ÄÀÀì4(4)¥¹Ðµ…¥¸ ¤ì4(€€€	…¹¬‰…¹¬ì4(€€€¥¹Ð¡½¥”ì4(€€€‘¼ì4(€€€€€€€½ÕÐ€ðð€‰q¸Ä¸É•…Ñ”½Õ¹Ñq¸È¸1½¥¹q¸Ì¸•Á½Í¥Ñq¸Ð¸Y¥•Ü±°½Õ¹ÑÍq¸Ô¸]¥Ñ¡‘É…Ýq¸Ø¸á¥Ñq¸ˆì4(€€€€€€€½ÕÐ€ðð€‰¹Ñ•Èå½ÕÈ¡½¥”è€ˆì4(€€€€€€€¥¸€øø¡½¥”ì4(€€€€€€€ÍÝ¥Ñ €¡¡½¥”¤ì4(€€€€€€€€€€€…Í”€Äè4(€€€€€€€€€€€€€€€‰…¹¬¹…½Õ¹ÑÉ•…Ñ” ¤ì4(€€€€€€€€€€€€€€€‰É•…¬ì4(€€€€€€€€€€€…Í”€Èè4(€€€€€€€€€€€€€€€‰…¹¬¹±½¥¸ ¤ì4(€€€€€€€€€€€€€€€‰É•…¬ì4(€€€€€€€€€€€…Í”€Ìè4(€€€€€€€€€€€€€€€‰…¹¬¹‘•Á½Í¥Ð ¤ì4(€€€€€€€€€€€€€€€‰É•…¬ì4(€€€€€€€€€€€…Í”€Ðè4(€€€€€€€€€€€€€€€‰…¹¬¹É•…‘½Õ¹ÑÍÉ½µ¥±” ¤ì4(€€€€€€€€€€€€€€€‰É•…¬ì4(€€€€€€€€€€€…Í”€Ôè4(€€€€€€€€€€€€€€€‰…¹¬¹Ý¥Ñ¡‘É…Ü ¤ì4(€€€€€€€€€€€€€€€‰É•…¬ì4(€€€€€€€€€€€…Í”€Øè4(€€€€€€€€€€€€€€€½ÕÐ€ðð€‰á¥Ñ¥¹œ¸¸¹q¸ˆì4(€€€€€€€€€€€€€€€‰É•…¬ì4(€€€€€€€€€€€‘•™…Õ±Ðè4(€€€€€€€€€€€€€€€½ÕÐ€ðð€‰%¹Ù…±¥¡½¥”„QÉä……¥¸¹q¸ˆì4(€€€€€€€ô4(€€€ôÝ¡¥±”€¡¡½¥”€„ô€Ø¤ì4(€€€É•ÑÕÉ¸€Àì4)ô