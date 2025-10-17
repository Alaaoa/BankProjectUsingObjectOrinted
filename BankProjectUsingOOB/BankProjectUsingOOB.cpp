//#include <iostream>
//#include "clsBankClient.h"
//#include "clsInputValidate.h"
//#include"ClsMainScreen.h"
//
//
//void PrintClientRecordLine(clsBankClient Client)
//{
//
//    cout << "| " << setw(15) << left << Client.getAccountNumber();
//    cout << "| " << setw(20) << left << Client.FullName();
//    cout << "| " << setw(12) << left << Client.Phoney;
//    cout << "| " << setw(20) << left << Client.Email;
//    cout << "| " << setw(10) << left << Client.PinCode;
//    cout << "| " << setw(12) << left << Client.AccountBalance;
//
//}
//
//void ShowClientsList()
//{
//
//    vector <clsBankClient> vClients = clsBankClient::GetClientsList();
//
//    cout << "\n\t\t\t\t\tClient List (" << vClients.size() << ") Client(s).";
//    cout << "\n_______________________________________________________";
//    cout << "_________________________________________\n" << endl;
//
//    cout << "| " << left << setw(15) << "Accout Number";
//    cout << "| " << left << setw(20) << "Client Name";
//    cout << "| " << left << setw(12) << "Phone";
//    cout << "| " << left << setw(20) << "Email";
//    cout << "| " << left << setw(10) << "Pin Code";
//    cout << "| " << left << setw(12) << "Balance";
//    cout << "\n_______________________________________________________";
//    cout << "_________________________________________\n" << endl;
//
//    if (vClients.size() == 0)
//        cout << "\t\t\t\tNo Clients Available In the System!";
//    else
//
//        for (clsBankClient Client : vClients)
//        {
//
//            PrintClientRecordLine(Client);
//            cout << endl;
//        }
//
//    cout << "\n_______________________________________________________";
//    cout << "_________________________________________\n" << endl;
//
//}
//
//void ReadClientInfo(clsBankClient& Client)
//{
//    cout << "\nEnter FirstName: ";
//    Client.FirstName = clsInputValidate::ReadString();
//
//    cout << "\nEnter LastName: ";
//    Client.LastName = clsInputValidate::ReadString();
//
//    cout << "\nEnter Email: ";
//    Client.Email = clsInputValidate::ReadString();
//
//    cout << "\nEnter Phone: ";
//    Client.Phoney = clsInputValidate::ReadString();
//
//    cout << "\nEnter PinCode: ";
//    Client.PinCode = clsInputValidate::ReadString();
//
//    cout << "\nEnter Account Balance: ";
//    Client.AccountBalance = clsInputValidate::ReadFloatNumber();
//}
//
//
//
//
//void PrintClientRecordBalanceLine(clsBankClient Client)
//{
//
//    cout << "| " << setw(15) << left << Client.AccountNumber();
//    cout << "| " << setw(40) << left << Client.FullName();
//    cout << "| " << setw(12) << left << Client.AccountBalance;
//
//}
//
//
//void ShowTotalBalances()
//{
//
//    vector <clsBankClient> vClients = clsBankClient::GetClientsList();
//
//    cout << "\n\t\t\t\t\tBalances List (" << vClients.size() << ") Client(s).";
//    cout << "\n_______________________________________________________";
//    cout << "_________________________________________\n" << endl;
//
//    cout << "| " << left << setw(15) << "Accout Number";
//    cout << "| " << left << setw(40) << "Client Name";
//    cout << "| " << left << setw(12) << "Balance";
//    cout << "\n_______________________________________________________";
//    cout << "_________________________________________\n" << endl;
//
//    double TotalBalances = clsBankClient::GetTotalBalances();
//
//    if (vClients.size() == 0)
//        cout << "\t\t\t\tNo Clients Available In the System!";
//    else
//
//        for (clsBankClient Client : vClients)
//        {
//            PrintClientRecordBalanceLine(Client);
//            cout << endl;
//        }
//
//    cout << "\n_______________________________________________________";
//    cout << "_________________________________________\n" << endl;
//    cout << "\t\t\t\t\t   Total Balances = " << TotalBalances << endl;
//    cout << "\t\t\t\t\t   ( " << clsUtil::NumberToText(TotalBalances) << ")";
//}
////clsBankClient ReadNewClient()
////{
////    clsBankClient Client;
////    cout << "Enter Account Number? ";
////    getline(cin >> ws, Client.AccountNumber);
////    AccountNumber = clsInputValidate::ReadString();
////    while (clsBankClient::IsClientExist(AccountNumber))
////    {
////
////        cout << " Client Already exist" << endl;
////        AccountNumber = clsInputValidate::ReadString();
////
////    }
////    cout << "Enter PinCode? ";
////    getline(cin, Client.PinCode);
////    cout << "Enter Name? ";
////    getline(cin, Client.Name);
////    cout << "Enter Phone? ";
////    getline(cin, Client.Phone);
////    cout << "Enter AccountBalance? ";
////    cin >> Client.AccountBalance;
////    return Client;
////}
//
//void AddClient() {
//    string AccountNumber = "";
//    cout << " Please add new Account "; 
//    AccountNumber = clsInputValidate::ReadString();
//    while (clsBankClient::IsClientExist(AccountNumber))
//    {
//
//        cout << " Client Already exist" << endl;
//        AccountNumber = clsInputValidate::ReadString();
//
//    }
//    
//    clsBankClient Client1, Client2;
//    //Client1 = Client2(Client1.SetNewMode(),)
//    Client1 = Client1.SetNewMode(AccountNumber);
//    
//    ReadClientInfo(Client1);
//    //clsBankClient::enSaveResults SaveResult;
//    clsBankClient::enSaveResults SaveResult;
//
//    SaveResult = Client1.Save();
//    
//    //clsBankClient Client2(clsBankClient::enMode::UpdateMode,AccountNumber,)
//    
//
//}
//
//
//void UpdateClient()
//{
//    string AccountNumber = "";
//
//    cout << "\nPlease Enter client Account Number: ";
//    AccountNumber = clsInputValidate::ReadString();
//
//    while (!clsBankClient::IsClientExist(AccountNumber))
//    {
//        cout << "\nAccount number is not found, choose another one: ";
//        AccountNumber = clsInputValidate::ReadString();
//    }
//
//    clsBankClient Client1 = clsBankClient::Find(AccountNumber);
//    Client1.Print();
//
//    cout << "\n\nUpdate Client Info:";
//    cout << "\n____________________\n";
//
//
//    ReadClientInfo(Client1);
//
//    clsBankClient::enSaveResults SaveResult;
//
//    SaveResult = Client1.Save();
//
//    switch (SaveResult)
//    {
//    case  clsBankClient::enSaveResults::svSucceeded:
//    {
//        cout << "\nAccount Updated Successfully :-)\n";
//        Client1.Print();
//        break;
//    }
//    case clsBankClient::enSaveResults::svFaildEmptyObject:
//    {
//        cout << "\nError account was not saved because it's Empty";
//        break;
//
//    }
//
//    }
//}
//
//void DeleteClient() {
//    string AccountNumber = "";
//
//    cout << "\nPlease Enter client Account Number: ";
//    AccountNumber = clsInputValidate::ReadString();
//
//    while (!clsBankClient::IsClientExist(AccountNumber))
//    {
//        cout << "\nAccount number is not found, choose another one: ";
//        AccountNumber = clsInputValidate::ReadString();
//    }
//
//    clsBankClient Client1 = clsBankClient::Find(AccountNumber);
//    Client1.Print();
//    char choice = 'n';
//    cout << " Y or N";
//    cin >> choice; 
//    if (choice == 'Y' || choice == 'y') {
//        Client1 = Client1.Delete();
//    
//    }
//
//    clsBankClient::enSaveResults SaveResult;
//
//    SaveResult = Client1.Save();
//    Client1.IsEmpty();
//    switch (SaveResult)
//    {
//    case  clsBankClient::enSaveResults::svSucceeded:
//    {
//        cout << "\nAccount Updated Successfully :-)\n";
//        Client1.Print();
//        break;
//    }
//    case clsBankClient::enSaveResults::svFaildEmptyObject:
//    {
//        Client1.Print();
//        cout << "\n it's Empty";
//        break;
//
//    }
//    }
//
//   
//}
//
//int main()
//
//{
//    //UpdateClient();
//    //AddClient();
//    ClsMainScreen::ShowMainScreen();
//    //DeleteClient();
//    system("pause>0");
//    return 0;
//}


#include <iostream>
#include "clsLoginScreen.h"

int main()

{

    while (true)
    {
        clsLoginScreen::ShowLoginScreen();
    }

    return 0;
}