#ifndef DESIGN_H
#define DESIGN_H

#include<iostream>
#include"antheaderPlusPlus.h"
#include"antheaderInput.h"
using namespace std;

void FullScreen()
{
	HANDLE hOut = GetStdHandle(STD_OUTPUT_HANDLE);
    CONSOLE_SCREEN_BUFFER_INFOEX csbi;
    csbi.cbSize = sizeof(CONSOLE_SCREEN_BUFFER_INFOEX);
    GetConsoleScreenBufferInfoEx(hOut, &csbi);
    csbi.dwSize.X = csbi.srWindow.Right - csbi.srWindow.Left + 1;
    csbi.dwSize.Y = csbi.srWindow.Bottom - csbi.srWindow.Top + 1;
    csbi.dwMaximumWindowSize.X = csbi.dwSize.X;
    csbi.dwMaximumWindowSize.Y = csbi.dwSize.Y;
    SetConsoleScreenBufferInfoEx(hOut, &csbi);
    HWND hwnd = GetConsoleWindow();
    ShowWindow(hwnd, SW_MAXIMIZE);
}
void IntroDesign()
{
	int a = 219;
	for(int i=0; i<108; i++)
	{
		HLine(0+i,18,1,5,a);
		HLine(213-i,18,1,5,a);
		
		HLine(104+i,35,1,4,a);
		HLine(105-i,1,1,4,a);delay(15);
	}
	for(int i=1; i<=120; i++)
	{
		foreColor(7);gotoxy(130-i,6);cout<<R"(   ___  ______  _____   __       ___  ___   ______ _      _______  __ )";
		foreColor(1);gotoxy(130-i,7);cout<<R"(  / _ \/ __ \ \/ / _ | / /      / _ \/ _ | /  _/ /| | /| / / _ \ \/ / )";
		foreColor(1);gotoxy(130-i,8);cout<<R"( / , _/ /_/ /\  / __ |/ /__    / , _/ __ |_/ // /_| |/ |/ / __ |\  / )";
		foreColor(3);gotoxy(130-i,9);cout<<R"(/_/|_|\____/ /_/_/_|_/____/__ /_/|_/_/_|_/___/____/__/|__/_/ |_|/_/  )";
		foreColor(1);gotoxy(130-i,10);cout<<R"( / ___/ _ | /  |/  / _ )/ __ \/ _ \/  _/ _ |                         )";
		foreColor(1);gotoxy(130-i,11);cout<<R"(/ /__/ __ |/ /|_/ / _  / /_/ / // // // __ |                         )";
		foreColor(7);gotoxy(130-i,12);cout<<R"(\___/_/ |_/_/  /_/____/\____/____/___/_/ |_|  )";
		
		foreColor(4);gotoxy(20+i,23);cout<<R"(    ___   _  ________   _________  ___   _____  _______  _______)";
		foreColor(6);gotoxy(20+i,24);cout<<R"(   / _ | / |/ /_  __/  /_  __/ _ \/ _ | /  _/ |/ /  _/ |/ / ___/)";
		foreColor(6);gotoxy(20+i,25);cout<<R"(  / __ |/    / / /      / / / , _/ __ |_/ //    // //    / (_ / )";
		foreColor(2);gotoxy(20+i,26);cout<<R"( /_/_|_/_/|_/ /_/______/_/ /_/|_/_/ |_/___/_/|_/___/_/|_/\___/  )";
		foreColor(6);gotoxy(20+i,27);cout<<R"(  / ___/ __/ |/ /_  __/ __/ _ \                         )";   
		foreColor(6);gotoxy(20+i,28);cout<<R"( / /__/ _//    / / / / _// , _/                        )";     
		foreColor(4);gotoxy(20+i,29);cout<<R"( \___/___/_/|_/ /_/ /___/_/|_|                     )";                                 
		delay(30);
	}
	string w[] = {"W"," ","E"," ","L"," ","C"," ","O"," ","M"," ","E"};
	for(int i=0; i<sizeof(w)/sizeof(string); i++)
	{
		foreColor(4);gotoxy(100+i,17);cout << w[i];delay(50);
	}
	string n[] = {"A","N","T"," ","T","E","C","H","N","O","L","O","G","Y"," ","T", "R", "A", "I","N","I","N","G"," ","C","E","N","T","E","R"};
	for(int i = 0;i < sizeof(n)/sizeof(string);i++)
	{
		
		foreColor(3);gotoxy(107+i,1);cout << n[i];delay(50);
	
	}
	string b[] = {"D","E","V","E","L","O","P"," ","B","Y"," ",">",">"," ","K","H","O","M"," ","S","O","M",
	"C","H","H","A","I"};
	for(int i = 0;i < sizeof(b)/sizeof(string);i++)
	{
		
		foreColor(6);gotoxy(76+i,35);cout << b[i];delay(50);
	}
	foreColor(1);gotoxy(90,46);cout << "\4 PRESS ANY KEY TO CONTINUE \4";getch();
}
void train()
{
	foreColor(0);HLine(2,45,208,0,'+');
	int j = 1;
	for(int i = 2; i <= 160; i++)
	{
		if(j>=15)
		{
			j=1;
		}		
		foreColor(3);gotoxy(i,40);cout << "     _____";foreColor(j);cout<<"                 . . . . . o o o o o" << endl;foreColor(7);
		foreColor(3);gotoxy(i,41);cout << "   __|[_]|__ ___________ _______    ____      o" << endl;
		foreColor(3);gotoxy(i,42);cout << "  |[] [] []| [] [] [] [] [_____(__  ][]]_n_n__][." << endl;
		foreColor(3);gotoxy(i,43);cout << " _|________|_[_________]_[________]_|__|________)< " << endl;
		foreColor(j);gotoxy(i,44);cout << "  oo    oo 'oo      oo ' oo    oo 'oo 0000---oo\\_ " << endl;delay(20);
		j++;		
	}	
}
void DesignCS()
{
	for(int i=0; i<=210; i+=5)
	{

		drawBoxSingleLineWithBG(1+i,0,3,47,196);
		
	}
}

void Loading()
{
	char a = 221;
	for(int i=1;i<=60;i++)
	{
		foreColor(170);gotoxy(74+i,45);cout << a;
		if(i<30)
		{
			delay(30);
		}
		if(i>=30&&i<50)
		{
			delay(100);
		}
		if(i>=50)
		{
			delay(30);
		}
		foreColor(4);gotoxy(97,43);cout << "LOADING " << i+40 << '%';
	}
}
void LoadingS(){
	char a = 221;
	for(int i=1;i<=60;i++)
	{
		foreColor(170);gotoxy(74+i,45);cout << a;
		if(i<40)
		{
			delay(5);
		}
		if(i>=45&&i<50)
		{
			delay(100);
		}
		if(i>=50)
		{
			delay(10);
		}
		foreColor(4);gotoxy(97,43);cout << "LOADING " << i+40 << '%';
	}
}
void DesignExitPG()
{
	int a = 219;
	for(int i=0; i<108; i++)
	{
		HLine(0+i,25,1,5,a);
		HLine(104+i,2,1,5,a);
		HLine(212-i,25,1,5,a);
		HLine(105-i,45,1,5,a);
		delay(10);
	}
	for(int i=1; i<=100; i++)
	{
		foreColor(4);
		gotoxy(100-i,4);cout << R"(                                                                                      .-'''-.    )";	       
		gotoxy(100-i,5);cout << R"(                                                                                     '   _    \     )";	  
		gotoxy(100-i,6);cout << R"(           .                      _..._        .                                   /   /` '.   \  )";	      
		gotoxy(100-i,7);cout << R"(         .'|                    .'     '.    .'|                   .-.          .-.   |     \  '    )";	    
		gotoxy(100-i,8);cout << R"(     .| <  |                   .   .-.   . .'  |                    \ \        / /|   '      |  '  )";	     
		gotoxy(100-i,9);cout << R"(   .' |_ | |             __    |  '   '  |<    |                     \ \      / / \    \     / /      )";	  
		gotoxy(100-i,10);cout << R"( .'     || | .'''-.   .:--.'.  |  |   |  | |   | ____                 \ \    / /   `.   ` ..' /_    _   )";	
		gotoxy(100-i,11);cout << R"('--.  .-'| |/.'''. \ / |   \ | |  |   |  | |   | \ .'                  \ \  / /       '-...-'`| '  / |  )";	
		gotoxy(100-i,12);cout << R"(   |  |  |  /    | | `" __ | | |  |   |  | |   |/  .                    \ `  /               .' | .' |  )";	
		gotoxy(100-i,13);cout << R"(   |  |  | |     | |  .'.''| | |  |   |  | |    /\  \                    \  /                /  | /  |  )";	
		gotoxy(100-i,14);cout << R"(   |  '.'| |     | | / /   | |_|  |   |  | |   |  \  \                   / /                |   `'.  |  )";	
		gotoxy(100-i,15);cout << R"(   |   / | '.    | '.\ \._,\ '/|  |   |  | '    \  \  \              |`-' /                 '   .'|  '/ )";	
		gotoxy(100-i,16);cout << R"(   `'-'  '---'   '---'`--'  `" '--'   '--''------'  '---'             '..'                   `-'  `--'  )";	
		
		foreColor(3);                                                                                                           
		gotoxy(5+i,32);cout << R"(              _..._                                                .--.   _..._   .--.   _..._              )";
		gotoxy(5+i,33);cout << R"(            .'     '.                                              |__| .'     '. |__| .'     '.   .--./)   )";
		gotoxy(5+i,34);cout << R"(           .   .-.   .     .|                 .|  .-,.--.          .--..   .-.   ..--..   .-.   . /.''\\    )";
		gotoxy(5+i,35);cout << R"(     __    |  '   '  |   .' |_              .' |_ |  .-. |    __   |  ||  '   '  ||  ||  '   '  || |  | |   )";
		gotoxy(5+i,36);cout << R"(  .:--.'.  |  |   |  | .'     |           .'     || |  | | .:--.'. |  ||  |   |  ||  ||  |   |  | \`-' /    )";
		gotoxy(5+i,37);cout << " " << R"(/ |   \ | |  |   |  |'--.  .-'          '--.  .-'| |  | |/ |   \ ||  ||  |   |  ||  ||  |   |  | /("'`     )";
		gotoxy(5+i,38);cout << " " << R"(`" __ | | |  |   |  |   |  |               |  |  | |  '- `" __ | ||  ||  |   |  ||  ||  |   |  | \ '---.   )";
		gotoxy(5+i,39);cout << R"(  .'.''| | |  |   |  |   |  |               |  |  | |      .'.''| ||__||  |   |  ||__||  |   |  |  /'""'.\  )";
		gotoxy(5+i,40);cout << " " << R"(/ /   | |_|  |   |  |   |  '.'             |  '.'| |     / /   | |_   |  |   |  |    |  |   |  | ||     || )";
		gotoxy(5+i,41);cout << " " << R"(\ \._,\ '/|  |   |  |   |   /              |   / |_|     \ \._,\ '/   |  |   |  |    |  |   |  | \'. __//  )";
		gotoxy(5+i,42);cout << R"(  `--'  `" '--'   '--'   `'-'               `'-'           `--'  `"    '--'   '--'    '--'   '--'  `'---'  )"; 
		delay(30);
	}
	int j = 1;
	for(int i = 2; i <= 160; i++)
	{
		if(j>=15)
		{
			j=1;
		}		
		foreColor(3);gotoxy(i,20);cout << "     _____";foreColor(j);cout<<"                 . . . . . o o o o o" << endl;foreColor(7);
		foreColor(3);gotoxy(i,21);cout << "   __|[_]|__ ___________ _______    ____      o" << endl;
		foreColor(3);gotoxy(i,22);cout << "  |[] [] []| [] [] [] [] [_____(__  ][]]_n_n__][." << endl;
		foreColor(3);gotoxy(i,23);cout << " _|________|_[_________]_[________]_|__|________)< " << endl;
		foreColor(j);gotoxy(i,24);cout << "  oo    oo 'oo      oo ' oo    oo 'oo 0000---oo\\_ " << endl;delay(10);
		j++;		
	}	
}
void BoxInsertTr()
{
	drawBoxSingleLineWithBG(73,16,60,21,128);
	VLine(104,15,23,196,'|');
	
	drawBoxSingleLineWithBG(76,17,25,1,1);
	drawBoxSingleLineWithBG(106,17,25,1,1);
	drawBoxSingleLineWithBG(76,20,25,1,1);
	drawBoxSingleLineWithBG(106,20,25,1,1);
	drawBoxSingleLineWithBG(76,23,25,1,1);
	drawBoxSingleLineWithBG(106,23,25,1,1);
	drawBoxSingleLineWithBG(76,26,25,1,1);
	drawBoxSingleLineWithBG(106,26,25,1,1);
	drawBoxSingleLineWithBG(76,29,25,1,1);
	drawBoxSingleLineWithBG(106,29,25,1,1);
	
	drawBoxSingleLineWithBG(76,32,25,1,1);
	drawBoxSingleLineWithBG(106,32,25,1,1);
	drawBoxSingleLineWithBG(76,35,25,1,1);
	drawBoxSingleLineWithBG(106,35,25,1,1);
	
	drawBoxSingleLineWithBG(64,25,1,17,4);
	drawBoxSingleLineWithBG(141,25,1,17,4);
	
	drawBoxSingleLineWithBG(66,10,1,17,4);
	drawBoxSingleLineWithBG(139,10,1,17,4);
	
	drawBoxSingleLineWithBG(68,20,1,17,4);
	drawBoxSingleLineWithBG(137,20,1,17,4);
	
	drawBoxSingleLineWithBG(70,15,1,17,4);
	drawBoxSingleLineWithBG(135,15,1,17,4);
	
	gotoxy(98,12);foreColor(3);cout << "~~>>{";foreColor(164);cout << "\3";foreColor(3);cout << "}<<~~";
}
void boxnodata()
{
	HLine(65,7,75,78,'\6');
	HLine(65,23,75,78,'\6');
	VLine(65,7,15,79,'\5');
	VLine(141,7,15,79,'\5');
	drawBoxSingleLine(89,10,28,1,1);
	drawBoxSingleLine(89,18,28,1,1);
	drawBoxSingleLine(81,12,44,1,5);
	drawBoxSingleLine(81,16,44,1,5);
	DrawRectangle(73,14,60,1,2);

}
void boxsearch()
{
	DrawRectangle(20,3,170,1,1);
	DrawRectangle(20,28,170,1,1);
	DrawRectangle(20,6,170,20,3);
	drawBoxSingleLineWithBG(22,7,50,18,128);
	DrawRectangle(75,7,113,18,3);
	foreColor(78);gotoxy(95,4);cout << "RAILWAY RESERVATION SYSTEM";
	foreColor(135);gotoxy(42,9);cout << "M E N U";
	foreColor(134);gotoxy(35,11);cout << "+ 1 => INSERT";
	gotoxy(35,13);cout << "+ 2 => VIEW";
	foreColor(135);gotoxy(35,15);cout << "   + 3 => SEARCH";
	foreColor(134);gotoxy(35,17);cout << "+ 4 => UPDATE";
	gotoxy(35,19);cout << "+ 5 => DELETE";
	gotoxy(35,21);cout << "+ 6 => BACK";
	HLine(75,13,113,2,'-');
	HLine(75,20,113,2,'-');
	VLine(105,13,3,2,'|');
	gotoxy(105,16);cout << "====> ";
	foreColor(543);gotoxy(22,4);cout << "\4\4";
	foreColor(543);gotoxy(22,29);cout << "\4\4";
	foreColor(543);gotoxy(186,4);cout << "\4\4";
	foreColor(543);gotoxy(186,29);cout << "\4\4";
}
void DesignLogin()
{
	DrawRectangle(52,3,1,3,2);
	DrawRectangle(156,3,1,3,2);
	
	DrawRectangle(46,4,3,1,5);
	DrawRectangle(160,4,3,1,5);
	
	DrawRectangle(50,3,1,3,2);
	DrawRectangle(158,3,1,3,2);
	
	DrawRectangle(52,2,105,5,4);
	gotoxy(47,5);cout << "\3";
	gotoxy(161,5);cout << "\3";
	foreColor(1);
	gotoxy(55,3);cout<<"  _____         _        ___                          _   _            ___         _";           
	gotoxy(55,4);cout<<" |_   _| _ __ _(_)_ _   | _ \\___ ___ ___ _ ___ ____ _| |_(_)___ _ _   / __|_  _ __| |_ ___ _ __";
	gotoxy(55,5);cout<<"   | || '_/ _` | | ' \\  |   / -_|_-</ -_) '_\\ V / _` |  _| / _ \\ ' \\  \\__ \\ || (_-<  _/ -_) '  \\";
	gotoxy(55,6);cout<<"   |_||_| \\__,_|_|_||_| |_|_\\___/__/\\___|_|  \\_/\\__,_|\\__|_\\___/_||_| |___/\\_, /__/\\__\\___|_|_|_|";
	gotoxy(55,7);cout<<"                                                                           |__/";                
	
	drawBoxSingleLineWithBG(93,18,22,1,247);
	drawBoxSingleLineWithBG(93,22,22,1,247);
	drawBoxSingleLineWithBG(93,26,22,1,247);
	
	drawBoxSingleLineWithBG(83,13,44,1,145);foreColor(151);gotoxy(98,14);cout<<"PLEASE LOGIN";
	drawBoxSingleLineWithBG(83,31,44,1,145);foreColor(151);gotoxy(87,32);cout<<"USE ARROW KEY(UP AND DOWN) AND ENTER";
	
	DrawRectangle(91,17,26,11,6);
	drawBoxSingleLineWithBG(79,13,1,1,213);foreColor(211);gotoxy(79,14);cout<<"\4";
	drawBoxSingleLineWithBG(79,31,1,1,213);foreColor(211);gotoxy(79,32);cout<<"\4";
	drawBoxSingleLineWithBG(130,13,1,1,213);foreColor(211);gotoxy(130,14);cout<<"\4";
	drawBoxSingleLineWithBG(130,31,1,1,213);foreColor(211);gotoxy(130,32);cout<<"\4";
	drawBoxSingleLineWithBG(79,17,1,11,162);
	drawBoxSingleLineWithBG(82,19,1,7,162);
	drawBoxSingleLineWithBG(130,17,1,11,162);
	drawBoxSingleLineWithBG(127,19,1,7,162);
}
void BoxLAA()
{
	DrawRectangle(52,3,1,3,2);
	DrawRectangle(156,3,1,3,2);
	
	DrawRectangle(46,4,3,1,5);
	DrawRectangle(160,4,3,1,5);
	
	DrawRectangle(50,3,1,3,2);
	DrawRectangle(158,3,1,3,2);
	
	DrawRectangle(52,2,105,5,4);
	gotoxy(47,5);cout << "\3";
	gotoxy(161,5);cout << "\3";
	foreColor(1);
	gotoxy(55,3);cout<<"  _____         _        ___                          _   _            ___         _";           
	gotoxy(55,4);cout<<" |_   _| _ __ _(_)_ _   | _ \\___ ___ ___ _ ___ ____ _| |_(_)___ _ _   / __|_  _ __| |_ ___ _ __";
	gotoxy(55,5);cout<<"   | || '_/ _` | | ' \\  |   / -_|_-</ -_) '_\\ V / _` |  _| / _ \\ ' \\  \\__ \\ || (_-<  _/ -_) '  \\";
	gotoxy(55,6);cout<<"   |_||_| \\__,_|_|_||_| |_|_\\___/__/\\___|_|  \\_/\\__,_|\\__|_\\___/_||_| |___/\\_, /__/\\__\\___|_|_|_|";
	gotoxy(55,7);cout<<"                                                                           |__/";                
	
	drawBoxSingleLineWithBG(83,13,44,1,145);foreColor(151);gotoxy(98,14);cout<<"LOGIN AS ADMIN";
	drawBoxSingleLineWithBG(83,31,44,1,145);foreColor(151);
	
	drawBoxSingleLineWithBG(79,13,1,1,213);foreColor(211);gotoxy(79,14);cout<<"\4";
	drawBoxSingleLineWithBG(79,31,1,1,213);foreColor(211);gotoxy(79,32);cout<<"\4";
	drawBoxSingleLineWithBG(130,13,1,1,213);foreColor(211);gotoxy(130,14);cout<<"\4";
	drawBoxSingleLineWithBG(130,31,1,1,213);foreColor(211);gotoxy(130,32);cout<<"\4";
	
	drawBoxSingleLineWithBG(79,17,1,11,162);
	drawBoxSingleLineWithBG(76,19,1,7,196);
	drawBoxSingleLineWithBG(73,21,1,3,213);
	drawBoxSingleLineWithBG(70,22,1,1,179);
	drawBoxSingleLineWithBG(130,17,1,11,162);
	drawBoxSingleLineWithBG(133,19,1,7,196);
	drawBoxSingleLineWithBG(136,21,1,3,213);
	drawBoxSingleLineWithBG(139,22,1,1,179);
	
	DrawRectangle(86,18,38,1,6);
	DrawRectangle(86,22,38,1,6);
}
void BoxAO()
{
	drawBoxSingleLineWithBG(73,18,60,11,128);
	
	VLine(104,17,13,196,'|');
	
	drawBoxSingleLineWithBG(76,19,20,1,1);
	drawBoxSingleLineWithBG(110,19,20,1,1);
	drawBoxSingleLineWithBG(76,23,20,1,1);
	drawBoxSingleLineWithBG(110,23,20,1,1);
	drawBoxSingleLineWithBG(93,27,20,1,1);
	
	drawBoxSingleLineWithBG(66,10,1,17,1);
	drawBoxSingleLineWithBG(139,10,1,17,1);
	
	drawBoxSingleLineWithBG(68,20,1,17,1);
	drawBoxSingleLineWithBG(137,20,1,17,1);
	
	drawBoxSingleLineWithBG(70,15,1,17,1);
	drawBoxSingleLineWithBG(135,15,1,17,1);
	
	gotoxy(98,12);foreColor(3);cout << "~~>>{";foreColor(164);cout << "\3";foreColor(3);cout << "}<<~~";
	foreColor(6);gotoxy(82,35);cout << "USE ARROW KEY(LEFT&RIGHT) TO CHOOSE OPTION";
}
void BoxInfor()
{	                                                             
	drawBoxSingleLineWithBG(73,18,60,11,128);
	
	VLine(104,17,13,196,'|');
	
	drawBoxSingleLineWithBG(76,19,20,1,5);
	drawBoxSingleLineWithBG(110,19,20,1,5);
	drawBoxSingleLineWithBG(76,23,20,1,5);
	drawBoxSingleLineWithBG(110,23,20,1,5);
	drawBoxSingleLineWithBG(76,27,20,1,5);
	drawBoxSingleLineWithBG(110,27,20,1,5);
	
	drawBoxSingleLineWithBG(66,10,1,17,1);
	drawBoxSingleLineWithBG(139,10,1,17,1);
	
	drawBoxSingleLineWithBG(68,20,1,17,1);
	drawBoxSingleLineWithBG(137,20,1,17,1);
	
	drawBoxSingleLineWithBG(70,15,1,17,1);
	drawBoxSingleLineWithBG(135,15,1,17,1);
	
	gotoxy(98,12);foreColor(3);cout << "~~>>{";foreColor(164);cout << "\3";foreColor(3);cout << "}<<~~";
	foreColor(6);gotoxy(82,35);cout << "USE ARROW KEY(LEFT&RIGHT) TO CHOOSE OPTION";
}
void editbox()
{
	foreColor(1);gotoxy(8,13);cout << "\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4";
	foreColor(3);gotoxy(8,38);cout << "\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4\4";
	
	foreColor(6);gotoxy(8,14);cout << "\4";gotoxy(8,15);cout << "\4";gotoxy(8,16);cout << "\4";gotoxy(8,17);cout << "\4";gotoxy(8,18);cout << "\4";
	gotoxy(8,19);cout << "\4";gotoxy(8,20);cout << "\4";gotoxy(8,21);cout << "\4";gotoxy(8,22);cout << "\4";gotoxy(8,23);cout << "\4";gotoxy(8,24);cout << "\4";
	gotoxy(8,25);cout << "\4";gotoxy(8,26);cout << "\4";gotoxy(8,27);cout << "\4";gotoxy(8,28);cout << "\4";gotoxy(8,29);cout << "\4";gotoxy(8,30);cout << "\4";
	gotoxy(8,31);cout << "\4";gotoxy(8,32);cout << "\4";gotoxy(8,33);cout << "\4";gotoxy(8,34);cout << "\4";gotoxy(8,35);cout << "\4";gotoxy(8,36);cout << "\4";
	gotoxy(8,37);cout << "\4";
	
	foreColor(6);gotoxy(57,14);cout << "\4";gotoxy(57,15);cout << "\4";gotoxy(57,16);cout << "\4";gotoxy(57,17);cout << "\4";gotoxy(57,18);cout << "\4";
	gotoxy(57,19);cout << "\4";gotoxy(57,20);cout << "\4";gotoxy(57,21);cout << "\4";gotoxy(57,22);cout << "\4";gotoxy(57,23);cout << "\4";gotoxy(57,24);cout << "\4";
	gotoxy(57,25);cout << "\4";gotoxy(57,26);cout << "\4";gotoxy(57,27);cout << "\4";gotoxy(57,28);cout << "\4";gotoxy(57,29);cout << "\4";gotoxy(57,30);cout << "\4";
	gotoxy(57,31);cout << "\4";gotoxy(57,32);cout << "\4";gotoxy(57,33);cout << "\4";gotoxy(57,34);cout << "\4";gotoxy(57,35);cout << "\4";gotoxy(57,36);cout << "\4";
	gotoxy(57,37);cout << "\4";
}
void boxseat()
{
	HLine(25,5,81,2,'-');
	HLine(25,41,81,2,'-');
	DrawRectangle(43,6,45,33,3);
	DrawRectangle(25,2,81,1,4);
	DrawRectangle(25,42,81,1,4);
	VLine(25,4,37,4,'|');
	VLine(41,4,37,4,'|');
	VLine(91,4,37,4,'|');
	VLine(107,4,37,4,'|');
	foreColor(9);gotoxy(50,3);cout << ">}\4{< SELECT SEAT SYSTEM >}\4{<";
	char a=219;
	foreColor(1);gotoxy(94,15);cout << "Available";
	foreColor(1);gotoxy(92,16);cout << a << a << a << a << a<< a << a << a << a << a<< a << a << a ;
	foreColor(6);gotoxy(95,18);cout << "Booked";
	foreColor(6);gotoxy(92,19);cout << a << a << a << a << a<< a << a << a << a << a<< a << a << a ;
}
void note()
{
	int a=254, b=219;
    drawBoxDoubleLineWithBG(153,17,45,7,179);
    HLine(148,16,55,1,a);
    HLine(148,26,55,1,a);
    VLine(152,14,13,1,b);
    VLine(200,14,13,1,b);
    foreColor(181);gotoxy(172,17);cout << "NOTE";
    foreColor(176);gotoxy(153,18);cout << "---------------------------------------------";
    foreColor(176);gotoxy(153,21);cout << "---------------------------------------------";
    foreColor(181);gotoxy(162,19);cout << "AVAILABLE STARTING STATION";
    foreColor(180);gotoxy(165,20);cout << "PP, BTB, Pursat, KPC";
    foreColor(181);gotoxy(164,22);cout << "AVAILABLE DESTINATION";
    foreColor(180);gotoxy(165,23);cout << "PP, BTB, Pursat, KPC";
}
void clearText(int x, int y, int number_character, int color)
{
	foreColor(color);
	for(int i=0; i < number_character; i++)
	{
		gotoxy(x+i, y); cout << " ";
	}
}
void incInp()
{
	foreColor(71);gotoxy(90,42);cout << ">>>>>>> WARNING <<<<<<<";
	foreColor(6);gotoxy(78,44);cout << "Incorrect input, Press any key to input again!";
	getch();
	clearBox(78,42,50,3,0);
}
void tr_det_des()
{
	int a=254, b=219;
	HLine(50,6,110,1,a);
	HLine(50,22,110,1,a);
	VLine(51,6,15,1,b);
	VLine(160,6,15,1,b);
	foreColor(199);gotoxy(70,30);cout << "<<==";
 	foreColor(199);gotoxy(130,30);cout << "==>>";
 	foreColor(6);gotoxy(73,34);cout <<"USE ARROW KEY(LEFT&RIGHT) TO SWITCH TRAIN AND [ESC] FOR BACK";
 	foreColor(6);
	gotoxy(10,0);cout<<"	      ;   :   ;";
	gotoxy(10,1);cout<<"   .   \\_,!,_/   ,";
	gotoxy(10,2);cout<<"    `.,'     `.,'";
	gotoxy(10,3);cout<<"     /         \\";
	gotoxy(10,4);cout<<"~ -- :         : -- ~";
	gotoxy(10,5);cout<<"     \\         /";
	gotoxy(10,6);cout<<"    ,'`._   _.'`.";
	gotoxy(10,7);cout<<"   '   / `!` \\   `";
	gotoxy(10,8);cout<<"      ;   :   ;  ";
 	foreColor(2);
	gotoxy(20,25);cout << R"(    __ _.--..--._ _ )";
    gotoxy(20,26);cout << R"( .-' _/   /\_   \_'-.)";
    gotoxy(20,27);cout << R"(|__ /   _/\__/\_   \__|)";
    gotoxy(20,28);cout << R"(   |___/\_\__/  \___|)";
    foreColor(0);
	gotoxy(20,29);cout << R"(          \__/)";
    gotoxy(20,30);cout << R"(          \__/)";
    gotoxy(20,31);cout << R"(           \__/)";
    gotoxy(20,32);cout << R"(           \__/)";
    gotoxy(20,33);cout << R"(         ____\__/___)";
    gotoxy(20,34);cout << R"(   . - '             ' -.)";
    gotoxy(20,35);cout << R"(  /                      \)";
	gotoxy(17,36);cout << R"(~~~~~~~  ~~~~~ ~~~~~  ~~~ ~~~  ~~~~~)";
	gotoxy(19,37);cout << R"(  ~~~   ~~~~~   ~!~~   ~~ ~  ~ ~ ~)";
	foreColor(2);
	gotoxy(165,25);cout << R"(    __ _.--..--._ _ )";
    gotoxy(165,26);cout << R"( .-' _/   /\_   \_'-.)";
    gotoxy(165,27);cout << R"(|__ /   _/\__/\_   \__|)";
    gotoxy(165,28);cout << R"(   |___/\_\__/  \___|)";
    foreColor(0);
	gotoxy(165,29);cout << R"(          \__/)";
    gotoxy(165,30);cout << R"(          \__/)";
    gotoxy(165,31);cout << R"(           \__/)";
    gotoxy(165,32);cout << R"(           \__/)";
    gotoxy(165,33);cout << R"(         ____\__/___)";
    gotoxy(165,34);cout << R"(   . - '             ' -.)";
    gotoxy(165,35);cout << R"(  /                      \)";
	gotoxy(162,36);cout << R"(~~~~~~~  ~~~~~ ~~~~~  ~~~ ~~~  ~~~~~)";
	gotoxy(163,37);cout << R"(  ~~~   ~~~~~   ~!~~   ~~ ~  ~ ~ ~)";
}
void train1()
{
	foreColor(4);
	gotoxy(70,10);cout<<R"(___________   _______________________________________^__)";
	gotoxy(70,11);cout<<R"( ___   ___ |||  ___   ___   ___    ___ ___  |   __  ,----\)";
	gotoxy(70,12);cout<<R"(|   | |   |||| |   | |   | |   |  |   |   | |  |  | |_____\)";
	gotoxy(70,13);cout<<R"(|___| |___|||| |___| |___| |___|  | O | O | |  |  |        \)";
	gotoxy(70,14);cout<<R"(           |||                    |___|___| |  |__|         ))";
	gotoxy(70,15);cout<<R"(___________|||______________________________|______________/)";
	gotoxy(70,16);cout<<R"(           |||                                        /--------)";
	gotoxy(70,17);cout<<R"(-----------'''---------------------------------------')";
}
void train2()
{
	foreColor(5);
	gotoxy(73,11);cout<<R"(	   _____                 . . . . . o o o o o)";
	gotoxy(73,12);cout<<R"(  __|[_]|__ ___________ _______    ____      o)";
	gotoxy(73,13);cout<<R"( |[] [] []| [] [] [] [] [_____(__  ][]]_n_n__][.)";
	gotoxy(73,14);cout<<R"(_|________|_[_________]_[________]_|__|________)<)";
	gotoxy(73,15);cout<<R"(  oo    oo 'oo      oo ' oo    oo 'oo 0000---oo\_)";
	gotoxy(73,16);cout<<R"( ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~)";
}
void train3()
{
	foreColor(6);
	gotoxy(68,11);cout<<R"(	       oooOOOOOOOOOOO)";
	gotoxy(68,12);cout<<R"(     o   ____          :::::::::::::::::: :::::::::::::::::: __|-----|__)";
	gotoxy(68,13);cout<<R"(     Y_,_|[]| --++++++ |[][][][][][][][]| |[][][][][][][][]| |  [] []  |)";
	gotoxy(68,14);cout<<R"(    {|_|_|__|;|______|;|________________|;|________________|;|_________|;)";
	gotoxy(68,15);cout<<R"(     /oo--OO   oo  oo   oo oo      oo oo   oo oo      oo oo   oo     oo)";
	gotoxy(68,16);cout<<R"(+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+)";
}

#endif