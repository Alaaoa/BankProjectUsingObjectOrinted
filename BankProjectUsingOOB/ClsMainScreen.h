//#pragma once
//#include <iostream>
//#include <fstream>
//#include <string>
//#include <vector>
//#include <iomanip>
//#include "clsBankClient.h"
//#include "clsInputValidate.h"
//
//using namespace std;
//class ClsMainScreen
//{
//private:
//    static short ReadMainMenuOption()
//    {
//        cout << "Choose an option [1-7]: ";
//        short choice;
//        cin >> choice;
//        return choice;
//    }
//    static void ShowAllClientsScreen()
//    {
//        //vector<sClient> vClients = LoadCleintsDataFromFile(ClientsFileName);
//       // cout << "\n\t\t\t\t\tClient List (" << vClients.size() << ") Client(s).";
//        cout << "\n_______________________________________________________";
//        cout << "_________________________________________\n"
//            << endl;
//        cout << "| " << left << setw(15) << "Accout Number";
//        cout << "| " << left << setw(10) << "Pin Code";
//        cout << "| " << left << setw(40) << "Client Name";
//        cout << "| " << left << setw(12) << "Phone";
//        cout << "| " << left << setw(12) << "Balance";
//        cout << "\n_______________________________________________________";
//        cout << "_________________________________________\n"
//            << endl;
//    }
//
//    static void ShowDeleteClientScreen()
//    {
//        cout << "\n-----------------------------------\n";
//        cout << "\tDelete Client Screen";
//        cout << "\n-----------------------------------\n";
//    }
//
//    static void ShowUpdateClientScreen()
//    {
//        cout << "\n-----------------------------------\n";
//        cout << "\tUpdate Client Info Screen";
//        cout << "\n-----------------------------------\n";
//    }
//    static void ShowAddNewClientsScreen()
//    {
//        cout << "\n-----------------------------------\n";
//        cout << "\tAdd New Clients Screen";
//        cout << "\n-----------------------------------\n";
//
//    }
//    static void ShowFindClientScreen()
//    {
//        cout << "\n-----------------------------------\n";
//        cout << "\tFind Client Screen";
//        cout << "\n-----------------------------------\n";
//    }
//    static void GoBackToMainMenu()
//    {
//        cout << "\nPress any key to return to Main Menu...";
//        system("pause>0");
//        ShowMainScreen();
//    }
//    static void ShowAddClientScreen()
//    {
//        cout << "\n-----------------------------------\n";
//        cout << "\tAdd New Client\n";
//        cout << "-----------------------------------\n";
//        //AddMultipleClients();
//    }
//    static void ShowTransactionMenu()
//    {
//        system("cls");
//        cout << "===========================================\n";
//        cout << "\t\tTransaction Menu\n";
//        cout << "===========================================\n";
//        cout << "\t[1] Deposit\n";
//        cout << "\t[2] Withdraw\n";
//        cout << "\t[3] Show Total Balances\n";
//        cout << "\t[4] Main Menu\n";
//        cout << "===========================================\n";
//
//        //ExecuteTransactionMenuOption(ReadTransactionMenuOption());
//    }
//
//    static void ShowEndScreen()
//    {
//        cout << "\n-----------------------------------\n";
//        cout << "\tProgram Ends :-)\n";
//        cout << "-----------------------------------\n";
//    }
//    static void ExecuteMainMenuOption(short option)
//    {
//        switch (option)
//        {
//        case 1:
//            system("cls");
//            ShowAllClientsScreen();
//            GoBackToMainMenu();
//            break;
//        case 2:
//            system("cls");
//            ShowAddClientScreen();
//            GoBackToMainMenu();
//            break;
//        case 3:
//            system("cls");
//            ShowDeleteClientScreen();
//            GoBackToMainMenu();
//            break;
//        case 4:
//            system("cls");
//            ShowUpdateClientScreen();
//            GoBackToMainMenu();
//            break;
//        case 5:
//            system("cls");
//            ShowFindClientScreen();
//            GoBackToMainMenu();
//            break;
//        case 6:
//            system("cls");
//            ShowTransactionMenu();
//            break;
//        case 7:
//            system("cls");
//            ShowEndScreen();
//            break;
//        }
//    }
//    public:
//	static void ShowMainScreen() 
//	{
//        system("cls");
//        cout << "===========================================\n";
//        cout << "\t\tMain Menu\n";
//        cout << "===========================================\n";
//        cout << "\t[1] Show Client List\n";
//        cout << "\t[2] Add New Client\n";
//        cout << "\t[3] Delete Client\n";
//        cout << "\t[4] Update Client Info\n";
//        cout << "\t[5] Find Client\n";
//        cout << "\t[6] Transactions\n";
//        cout << "\t[7] Exit\n";
//        cout << "===========================================\n";
//
//        ExecuteMainMenuOption(ReadMainMenuOption());
//	}
// 
//};
//



//#pragma once
//
//#include <iostream>
//#include "clsScreen.h"
//#include"Global.h"
//#include "clsBankClient.h"
//#include <iomanip>

//class clsClientListScreen :protected clsScreen
//{
//
//private:
//    static void PrintClientRecordLine(clsBankClient Client)
//    {
//
//        cout << setw(8) << left << "" << "| " << setw(15) << left << Client.getAccountNumber();
//        cout << "| " << setw(20) << left << Client.FullName();
//        cout << "| " << setw(12) << left << Client.Phoney;
//        cout << "| " << setw(20) << left << Client.Email;
//        cout << "| " << setw(10) << left << Client.PinCode;
//        cout << "| " << setw(12) << left << Client.AccountBalance;
//
//    }
//
//public:
//
//
//    static void ShowClientsList()
//    {
//
//
//        vector <clsBankClient> vClients = clsBankClient::GetClientsList();
//        string Title = "\t  Client List Screen";
//        string SubTitle = "\t    (" + to_string(vClients.size()) + ") Client(s).";
//
//        _DrawScreenHeader(Title, SubTitle);
//
//
//        cout << setw(8) << left << "" << "\n\t_______________________________________________________";
//        cout << "_________________________________________\n" << endl;
//
//        cout << setw(8) << left << "" << "| " << left << setw(15) << "Accout Number";
//        cout << "| " << left << setw(20) << "Client Name";
//        cout << "| " << left << setw(12) << "Phone";
//        cout << "| " << left << setw(20) << "Email";
//        cout << "| " << left << setw(10) << "Pin Code";
//        cout << "| " << left << setw(12) << "Balance";
//        cout << setw(8) << left << "" << "\n\t_______________________________________________________";
//        cout << "_________________________________________\n" << endl;
//
//        if (vClients.size() == 0)
//            cout << "\t\t\t\tNo Clients Available In the System!";
//        else
//
//            for (clsBankClient Client : vClients)
//            {
//
//                PrintClientRecordLine(Client);
//                cout << endl;
//            }
//
//        cout << setw(8) << left << "" << "\n\t_______________________________________________________";
//        cout << "_________________________________________\n" << endl;
//
//    }
//
//};




#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsInputValidate.h"
#include "clsListClientScreen.h"
#include "clsAddNewClientScreen.h"
#include "clsDeleteClientScreen.h"
#include "clsUpdateClientScreen.h"
#include "clsFindClientScreen.h"
#include "clsTransactionsScreen.h"
#include "clsManageUsersScreen.h"
#include "clsLoginScreen.h"
#include "ClsUser.h"

using namespace std;

class clsMainScreen :protected clsScreen
{


private:
    enum enMainMenueOptions {
        eListClients = 1, eAddNewClient = 2, eDeleteClient = 3,
        eUpdateClient = 4, eFindClient = 5, eShowTransactionsMenue = 6,
        eManageUsers = 7, eExit = 8
    };

    static short _ReadMainMenueOption()
    {
        cout << setw(37) << left << "" << "Choose what do you want to do? [1 to 8]? ";
        short Choice = clsInputValidate::ReadShortNumberBetween(1, 8, "Enter Number between 1 to 8? ");
        return Choice;
    }

    static  void _GoBackToMainMenue()
    {
        cout << setw(37) << left << "" << "\n\tPress any key to go back to Main Menue...\n";

        system("pause>0");
        ShowMainMenue();
    }

    static void _ShowAllClientsScreen()
    {
        //  cout << "\nClient List Screen Will be here...\n";
        clsClientListScreen::ShowClientsList();


    }

    static void _ShowAddNewClientsScreen()
    {
        // cout << "\nAdd New Client Screen Will be here...\n";
        clsAddNewClientScreen::ShowAddNewClientScreen();

    }

    static void _ShowDeleteClientScreen()
    {
        //cout << "\nDelete Client Screen Will be here...\n";
        clsDeleteClientScreen::ShowDeleteClientScreen();

    }

    static void _ShowUpdateClientScreen()
    {
        //cout << "\nUpdate Client Screen Will be here...\n";
        clsUpdateClientScreen::ShowUpdateClientScreen();


    }

    static void _ShowFindClientScreen()
    {
        // cout << "\nFind Client Screen Will be here...\n";
        clsFindClientScreen::ShowFindClientScreen();


    }

    static void _ShowTransactionsMenue()
    {
        // cout << "\nTransactions Menue Will be here...\n";
        clsTransactionsScreen::ShowTransactionsMenue();

    }

    static void _ShowManageUsersMenue()
    {
        // cout << "\nUsers Menue Will be here...\n";
        clsManageUsersScreen::ShowManageUsersMenue();
    }

    static void _ShowEndScreen()
    {
        //clsLoginScreen Obj;
       // Obj.ShowLoginScreen();
        CurrentUser = clsUser::Find("", "");
        cout << "\nEnd Screen Will be here...\n";
        //exit(1);

    }

    static void _PerfromMainMenueOption(enMainMenueOptions MainMenueOption)
    {
        switch (MainMenueOption)
        {
        case enMainMenueOptions::eListClients:
        {
            system("cls");
            _ShowAllClientsScreen();
            _GoBackToMainMenue();
            break;
        }
        case enMainMenueOptions::eAddNewClient:
            system("cls");
            _ShowAddNewClientsScreen();
            _GoBackToMainMenue();
            break;

        case enMainMenueOptions::eDeleteClient:
            system("cls");
            _ShowDeleteClientScreen();
            _GoBackToMainMenue();
            break;

        case enMainMenueOptions::eUpdateClient:
            system("cls");
            _ShowUpdateClientScreen();
            _GoBackToMainMenue();
            break;

        case enMainMenueOptions::eFindClient:
            system("cls");
            _ShowFindClientScreen();
            _GoBackToMainMenue();
            break;

        case enMainMenueOptions::eShowTransactionsMenue:
            system("cls");
            _ShowTransactionsMenue();
            _GoBackToMainMenue();
            break;

        case enMainMenueOptions::eManageUsers:
            system("cls");
            _ShowManageUsersMenue();
            _GoBackToMainMenue();
            break;

        case enMainMenueOptions::eExit:
            system("cls");
            _ShowEndScreen();
            //_GoBackToMainMenue();
            //Login();

            break;
        }

    }



public:


    static void ShowMainMenue()
    {

        system("cls");
        _DrawScreenHeader("\t\tMain Screen");

        cout << setw(37) << left << "" << "===========================================\n";
        cout << setw(37) << left << "" << "\t\t\tMain Menue\n";
        cout << setw(37) << left << "" << "===========================================\n";
        cout << setw(37) << left << "" << "\t[1] Show Client List.\n";
        cout << setw(37) << left << "" << "\t[2] Add New Client.\n";
        cout << setw(37) << left << "" << "\t[3] Delete Client.\n";
        cout << setw(37) << left << "" << "\t[4] Update Client Info.\n";
        cout << setw(37) << left << "" << "\t[5] Find Client.\n";
        cout << setw(37) << left << "" << "\t[6] Transactions.\n";
        cout << setw(37) << left << "" << "\t[7] Manage Users.\n";
        cout << setw(37) << left << "" << "\t[8] Logout.\n";
        cout << setw(37) << left << "" << "===========================================\n";

        _PerfromMainMenueOption((enMainMenueOptions)_ReadMainMenueOption());
    }

};

