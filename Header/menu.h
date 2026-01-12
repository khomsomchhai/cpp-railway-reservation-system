#ifndef MENU_H
#define MENU_H
#include<iostream>
#include"train_staff.h"
#include"booking_buy.h"
using namespace std;

class Menu{
	public:
	void Login()
	{
		int x=1;
		char op;
		do{
			gotoxy(97,19);foreColor(240);cout << "LOGIN AS ADMIN" << endl;
			gotoxy(97,23);foreColor(240);cout << "LOGIN AS USER" << endl;
			gotoxy(98,27);foreColor(240);cout << "EXIT PROGRAM" << endl;
			if(x==1)
			{
				gotoxy(97,19);foreColor(71);cout << "LOGIN AS ADMIN";
			}
			if(x==2)
			{
				gotoxy(97,23);foreColor(71);cout << "LOGIN AS USER";
			}
			if(x==3)
			{
				gotoxy(98,27);foreColor(71);cout << "EXIT PROGRAM";
			}
			op=getch();
			switch(op)
			{
				case 72:
				{
					x--;
					if(x<1)
					{
						x=3;
					}
					break;
				}
				case 80:
				{
					x++;
					if(x>3)
					{
						x=1;
					}
					break;
				}
			}
		}while(op!=13);
		LoadingS();
		DesignCS();foreColor(0);
		cls();
		if(x==1)
		{
			Admin();
			
		}
		if(x==2)
		{
			User();
		}
		if(x==3)
		{
			DesignExitPG();
			exit(0);
		}
	}
	void Admin()
	{
		int i = 3;
		a:		
		string username, password; 	
		BoxLAA();
		gotoxy(88,19);cout << "Enter Username : ";
		gotoxy(88,23);cout << "Enter Password : ";	
		while(i > 0)
		{		
			while(true)
			{
				gotoxy(105,19);getline(cin, username);fflush(stdin);cin.clear();
				if(username == "\0")
				{
					continue;
				}
				else
				{
					break;
				}
			}
			if(username == "ksc")
			{
				b:
				while(true)
				{
					gotoxy(105,23);hidePassword(password);
					if(password == "\0")
					{
						continue;
					}
					else
					{
						break;
					}
				}
				if(password == "sc7")
				{
					foreColor(199);gotoxy(97,27);cout << "LOGIN SUCCESSFULL";                                                      
					gotoxy(50,32);Loading();DesignCS();foreColor(0);
					cls();
					AdminOption();								
				}
				else
				{
					i--;
					if(i>0)
					{
						foreColor(199);gotoxy(97,26);cout << "Incorrect Password";
						foreColor(199);gotoxy(82,28);cout << "[ESC]Back";
						foreColor(199);gotoxy(112,28);cout << "[Enter]Try again";foreColor(7);
						gotoxy(88,32);foreColor(150);cout << "You have only " << i << " time to try again";foreColor(7);
						
						while(true){						
							char op=getch();
							switch(op)
							{
								case 13:{
									cls();
									BoxLAA();
									gotoxy(88,19);cout << "Enter Username : " << username;
									gotoxy(88,23);cout << "Enter Password : ";
									goto b;
									break;
								}
								case 27:{
									DesignCS();foreColor(0);
									cls();
									DesignLogin();
									Login();
									break;
								}
							}
						}				
					}
					else
					{
						foreColor(199);gotoxy(97,26);cout << "Incorrect Password";
						for(int i = 10;i>=1;i--)
						{
							gotoxy(91,32);foreColor(150);cout << "App looked. Try again in "	<<i<<"s";delay(1000);
							cout << "\b ";foreColor(7);
						}
						cls();
						i=1;
						BoxLAA();						
						gotoxy(88,19);cout << "Enter Username : " <<username ;
						gotoxy(88,23);cout << "Enter Password : ";
						goto b;	
					}
				}
			}
			else
			{
				i--;
				
					if(i>0)
					{
						foreColor(199);gotoxy(97,26);cout << "Incorrect Username";
						foreColor(199);gotoxy(82,28);cout << "[ESC]Back";
						foreColor(199);gotoxy(112,28);cout << "[Enter]Try again";foreColor(7);
						gotoxy(88,32);foreColor(150);cout << "You have only " << i << " time to try again";foreColor(7);
						while(true)
						{
							char op=getch();
							if(op==13)
							{
								cls();
								goto a;
							}
							if(op==27)
							{
								DesignCS();foreColor(0);
								cls();
								DesignLogin();
								Login();
							}
						}
						
					}
					else
					{
						foreColor(199);gotoxy(97,26);cout << "Incorrect Password";
						for(int i = 10;i>=1;i--)
						{
							gotoxy(91,32);foreColor(150);cout << "App looked. Try again in "	<<i<<"s";delay(1000);
							cout << "\b ";foreColor(7);
						}
						cls();
						i=1;
						goto a;	
					}
				
			}
		
		}
		
	}
	void AdminOption()
	{	
		foreColor(4);		            
		gotoxy(70,1);cout << "        (       *    (       )      )  (          (       )     )";  
		gotoxy(70,2);cout << "   (    )\\ )  (  `   )\\ ) ( /(   ( /(  )\\ )  *   ))\\ ) ( /(  ( /(";  
		gotoxy(70,3);cout << "   )\\  (()/(  )\\))( (()/( )\\())  )\\())(()/(` )  /(()/( )\\()) )\\())"; 
		gotoxy(70,4);cout << "((((_)( /(_))((_)()\\ /(_)|(_)\\  ((_)\\  /(_))( )(_))(_)|(_)\\ ((_)\\ "; 
		gotoxy(70,5);cout << " )\\ _ )(_))_ (_()((_|_))  _((_)   ((_)(_)) (_(_()|_))   ((_) _((_)"; 
		gotoxy(70,6);cout << " (_)_\\(_)   \\|  \\/  |_ _|| \\| |  / _ \\| _ \\|_   _|_ _| / _ \\| \\| |"; 
		gotoxy(70,7);cout << "  / _ \\ | |) | |\\/| || | | .` | | (_) |  _/  | |  | | | (_) | .` |"; 
		gotoxy(70,8);cout << " /_/ \\_\\|___/|_|  |_|___||_|\\_|  \\___/|_|    |_| |___| \\___/|_|\\_|"; 
		BoxAO();
		char op;
		int x=1;
		do{
			foreColor(3);
			gotoxy(78,20);cout << "TRAIN INFORMATION";
			gotoxy(112,20);cout << "STAFF INFORMATION";
			gotoxy(80,24);cout << "BOOKING TICKET";
			gotoxy(115,24);cout << "BUY TICKET";
			gotoxy(101,28);cout << "BACK";
			if(x==1){
				foreColor(5);gotoxy(78,20);cout << "TRAIN INFORMATION";
			}
			if(x==2){
				foreColor(5);gotoxy(112,20);cout << "STAFF INFORMATION";
			}
			if(x==3){
				foreColor(5);gotoxy(80,24);cout << "BOOKING TICKET";
			}
			if(x==4){
				foreColor(5);gotoxy(115,24);cout << "BUY TICKET";
			}
			if(x==5){
				foreColor(5);gotoxy(101,28);cout << "BACK";
			}
			op = getch();
			switch(op){
				case 75:{
					x--;
					if(x<1){
						x=5;
					}
					break;
				}
				case 77:{
					x++;
					if(x>5){
						x=1;
					}
					break;
				}
			}
		}while(op!=13);
		LoadingS();
		DesignCS();foreColor(0);
		cls();
		if(x==1){
			TrainInMe();
		}
		if(x==2){
			StaffInMe();
		}
		if(x==3){
			BtInMe();
		}
		if(x==4){
			BuInMe();
		}	
		if(x==5){
			DesignLogin();
			Login();
		} 
	}
	void BuInMe()
	{
		foreColor(2);
		
gotoxy(62,1);cout<<"   ___    _   _  __   __           _____    ___     ___    _  __    ___    _____ "; 
gotoxy(62,2);cout<<"  | _ )  | | | | \\ \\ / /    o O O |_   _|  |_ _|   / __|  | |/ /   | __|  |_   _| ";
gotoxy(62,3);cout<<"  | _ \\  | |_| |  \\ V /    o        | |     | |   | (__   | ' <    | _|     | |   ";
gotoxy(62,4);cout<<"  |___/   \\___/   _|_|_   TS__[O]  _|_|_   |___|   \\___|  |_|\\_\\   |___|   _|_|_  ";
gotoxy(62,5);cout<<"_|=====|_|=====|_|=====| {======|_|=====|_|=====|_|=====|_|=====|_|=====|_|=====| ";
gotoxy(62,6);cout<<"*`-0-0-'*`-0-0-'*`-0-0-'./o--000'*`-0-0-'*`-0-0-'*`-0-0-'*`-0-0-'*`-0-0-'*`-0-0-' ";

	
        BoxInfor();
		int x=1;
		char op;
		do{
			foreColor(7);
			gotoxy(77,20);cout << "INSERT BUY TICKET";
			gotoxy(112,20);cout << "VIEW BUY TICKET";
			gotoxy(77,24);cout << "SEARCH BUY TICKET";
			gotoxy(111,24);cout << "UPDATE BUY TICKET";
			gotoxy(77,28);cout << "CANCEL BUY TICKET";
			gotoxy(113,28);cout << "BACK TO ADMIN";
			if(x==1)
			{
				foreColor(1);gotoxy(77,20);cout << "INSERT BUY TICKET";
			}
			if(x==2)
			{
				foreColor(1);gotoxy(112,20);cout << "VIEW BUY TICKET";
			}
			if(x==3)
			{
				gotoxy(77,24);foreColor(1);cout << "SEARCH BUY TICKET";
			}
			if(x==4)
			{
				gotoxy(111,24);foreColor(1);cout << "UPDATE BUY TICKET";
			}
			if(x==5)
			{
				gotoxy(77,28);foreColor(1);cout << "CANCEL BUY TICKET";
			}
			if(x==6)
			{
				gotoxy(113,28);foreColor(1);cout << "BACK TO ADMIN";
			}
			op=getch();
			switch(op)
			{
				case 75:{
					x--;
					if(x<1)
					{
						x=6;
					}
					break;
				}
				case 77:{
					x++;
					if(x>6)
					{
						x=1;
					}
					break;
				}
			}
		}while(op!=13);                                                      
		LoadingS();
		DesignCS();foreColor(0);
		cls();
		if(x==1){
			a:
			Insertu();
			foreColor(86);gotoxy(51,45);cout << "SUCCESSFULLY INSERTED";
			drawBoxSingleLine(38,46,15,1,5);
			foreColor(2);gotoxy(41,47);cout << "[ESC]Back";
			drawBoxSingleLine(68,46,15,1,5);
			foreColor(2);gotoxy(70,47);cout << "[ENTER]Again";
			while(true)
			{
				char op=getch();
				switch(op)
				{
					case 13:{
						DesignCS();foreColor(0);
						cls();
						goto a;
						break;
					}
					case 27:{
						DesignCS();foreColor(0);
						cls();
						BuInMe();
						break;
					}
				}
			}
		}
		if(x==2){
			Viewu();
			foreColor(83);gotoxy(90,9);cout << "~\3PRESS ANY KEY TO GO BACK\3~";foreColor(7);
			getch();
			DesignCS();foreColor(0);
			cls();
			BuInMe();
		}
		if(x==3){
			Viewu();
			foreColor(83);gotoxy(90,9);cout << "~\3PRESS ANY KEY TO SEARCH\3~";foreColor(7);
			getch();
			DesignCS();foreColor(0);
			cls();
			b:
			Searchu();
			drawBoxSingleLine(80,40,15,1,5);
			foreColor(2);gotoxy(83,41);cout << "[ESC]Back";
			drawBoxSingleLine(110,40,15,1,5);
			foreColor(2);gotoxy(111,41);cout << "[ENTER]Again";
			while(true)
			{
				char op=getch();
				switch(op)
				{
					case 13:{
						DesignCS();foreColor(0);
						cls();
						goto b;
						break;
					}
					case 27:{
						DesignCS();foreColor(0);
						cls();
						BuInMe();
						break;
					}
				}
			}
		}
		if(x==4){
			Viewu();
			foreColor(83);gotoxy(90,9);cout << "~\3PRESS ANY KEY TO UPDATE\3~";foreColor(7);
			getch();
			DesignCS();foreColor(0);
			cls();
			d:
			Updateu();
			foreColor(86);gotoxy(51,45);cout << "SUCCESSFULLY UPDATED";
			drawBoxSingleLine(38,46,15,1,5);
			foreColor(2);gotoxy(41,47);cout << "[ESC]Back";
			drawBoxSingleLine(68,46,15,1,5);
			foreColor(2);gotoxy(70,47);cout << "[ENTER]Again";
			while(true)
			{
				char op=getch();
				switch(op)
				{
					case 13:{
						DesignCS();foreColor(0);
						cls();
						goto d;
						break;
					}
					case 27:{
						DesignCS();foreColor(0);
						cls();
						BuInMe();
						break;
					}
				}
			}
		}
		if(x==5){
			Viewu();
			foreColor(83);gotoxy(90,9);cout << "~\3PRESS ANY KEY TO CANCEL\3~";foreColor(7);
			getch();
			DesignCS();foreColor(0);
			cls();
			e:
			Deleteu();
			drawBoxSingleLine(80,40,15,1,5);
			foreColor(2);gotoxy(83,41);cout << "[ESC]Back";
			drawBoxSingleLine(110,40,15,1,5);
			foreColor(2);gotoxy(111,41);cout << "[ENTER]Again";
			while(true)
			{
				char op=getch();
				switch(op)
				{
					case 13:{
						DesignCS();foreColor(0);
						cls();
						goto e;
						break;
					}
					case 27:{
						DesignCS();foreColor(0);
						cls();
						BuInMe();
						break;
					}
				}
			}
		}
		if(x==6){
			AdminOption();
		}
	}
	void BtInMe()
	{
		foreColor(2);
gotoxy(48,1);cout<<"   ___     ___     ___    _  __    ___    _  _     ___             _____    ___     ___    _  __    ___    _____ " ;
gotoxy(48,2);cout<<"  | _ )   / _ \\   / _ \\  | |/ /   |_ _|  | \\| |   / __|     o O O |_   _|  |_ _|   / __|  | |/ /   | __|  |_   _|" ;
gotoxy(48,3);cout<<"  | _ \\  | (_) | | (_) | | ' <     | |   | .` |  | (_ |    o        | |     | |   | (__   | ' <    | _|     | |  " ;
gotoxy(48,4);cout<<"  |___/   \\___/   \\___/  |_|\\_\\   |___|  |_|\\_|   \\___|   TS__[O]  _|_|_   |___|   \\___|  |_|\\_\\   |___|   _|_|_  ";
gotoxy(48,5);cout<<"_|*****|_|*****|_|*****|_|*****|_|*****|_|*****|_|*****| {======|_|*****|_|*****|_|*****|_|*****|_|*****|_|*****| ";
gotoxy(48,6);cout<<"*`-0-0-'*`-0-0-'*`-0-0-'*`-0-0-'*`-0-0-'*`-0-0-'*`-0-0-'./o--000'*`-0-0-'*`-0-0-'*`-0-0-'*`-0-0-'*`-0-0-'*`-0-0-' ";
	
        BoxInfor();
		int x=1;
		char op;
		do{
			foreColor(7);
			gotoxy(79,20);cout << "INSERT BOOKING";
			gotoxy(114,20);cout << "VIEW BOOKING";
			gotoxy(79,24);cout << "SEARCH BOOKING";
			gotoxy(114,24);cout << "UPDATE BOOKING";
			gotoxy(80,28);cout << "CANCEL BOOKING";
			gotoxy(113,28);cout << "BACK TO ADMIN";
			if(x==1)
			{
				foreColor(1);gotoxy(79,20);cout << "INSERT BOOKING";
			}
			if(x==2)
			{
				foreColor(1);gotoxy(114,20);cout << "VIEW BOOKING";
			}
			if(x==3)
			{
				gotoxy(79,24);foreColor(1);cout << "SEARCH BOOKING";
			}
			if(x==4)
			{
				gotoxy(114,24);foreColor(1);cout << "UPDATE BOOKING";
			}
			if(x==5)
			{
				gotoxy(80,28);foreColor(1);cout << "CANCEL BOOKING";
			}
			if(x==6)
			{
				gotoxy(113,28);foreColor(1);cout << "BACK TO ADMIN";
			}
			op=getch();
			switch(op)
			{
				case 75:{
					x--;
					if(x<1)
					{
						x=6;
					}
					break;
				}
				case 77:{
					x++;
					if(x>6)
					{
						x=1;
					}
					break;
				}
			}
		}while(op!=13);                                                      
		LoadingS();
		DesignCS();foreColor(0);
		cls();
		if(x==1){
			//a:
			Insertb();
			foreColor(86);gotoxy(51,45);cout << "SUCCESSFULLY INSERTED";
			drawBoxSingleLine(38,46,15,1,5);
			foreColor(2);gotoxy(41,47);cout << "[ESC]Back";
			drawBoxSingleLine(68,46,15,1,5);
			foreColor(2);gotoxy(70,47);cout << "[ENTER]Again";
			while(true)
			{
				char op=getch();
				switch(op)
				{
					case 13:{
						DesignCS();foreColor(0);
						cls();
						Insertb();
						//goto a;
						break;
					}
					case 27:{
						DesignCS();foreColor(0);
						cls();
						BtInMe();
						break;
					}
				}
			}
		}
		if(x==2){
			Viewb();
			foreColor(83);gotoxy(90,9);cout << "~\3PRESS ANY KEY TO GO BACK\3~";foreColor(7);
			getch();
			DesignCS();foreColor(0);
			cls();
			BtInMe();
		}
		if(x==3){
			Viewb();
			foreColor(83);gotoxy(90,9);cout << "~\3PRESS ANY KEY TO SEARCH\3~";foreColor(7);
			getch();
			DesignCS();foreColor(0);
			cls();
			b:
			Searchb();
			drawBoxSingleLine(80,40,15,1,5);
			foreColor(2);gotoxy(83,41);cout << "[ESC]Back";
			drawBoxSingleLine(110,40,15,1,5);
			foreColor(2);gotoxy(111,41);cout << "[ENTER]Again";
			while(true)
			{
				char op=getch();
				switch(op)
				{
					case 13:{
						DesignCS();foreColor(0);
						cls();
						goto b;
						break;
					}
					case 27:{
						DesignCS();foreColor(0);
						cls();
						BtInMe();
						break;
					}
				}
			}
		}
		if(x==4){
			Viewb();
			foreColor(83);gotoxy(90,9);cout << "~\3PRESS ANY KEY TO UPDATE\3~";foreColor(7);
			getch();
			DesignCS();foreColor(0);
			cls();
			d:
			Updateb();
			foreColor(86);gotoxy(51,45);cout << "SUCCESSFULLY UPDATED";
			drawBoxSingleLine(38,46,15,1,5);
			foreColor(2);gotoxy(41,47);cout << "[ESC]Back";
			drawBoxSingleLine(68,46,15,1,5);
			foreColor(2);gotoxy(70,47);cout << "[ENTER]Again";
			while(true)
			{
				char op=getch();
				switch(op)
				{
					case 13:{
						DesignCS();foreColor(0);
						cls();
						goto d;
						break;
					}
					case 27:{
						DesignCS();foreColor(0);
						cls();
						BtInMe();
						break;
					}
				}
			}
		}
		if(x==5){
			Viewb();
			foreColor(83);gotoxy(90,9);cout << "~\3PRESS ANY KEY TO CANCEL\3~";foreColor(7);
			getch();
			DesignCS();foreColor(0);
			cls();
			e:
			Deleteb();
			drawBoxSingleLine(80,40,15,1,5);
			foreColor(2);gotoxy(83,41);cout << "[ESC]Back";
			drawBoxSingleLine(110,40,15,1,5);
			foreColor(2);gotoxy(111,41);cout << "[ENTER]Again";
			while(true)
			{
				char op=getch();
				switch(op)
				{
					case 13:{
						DesignCS();foreColor(0);
						cls();
						goto e;
						break;
					}
					case 27:{
						DesignCS();foreColor(0);
						cls();
						BtInMe();
						break;
					}
				}
			}
		}
		if(x==6){
			AdminOption();
		}
	}
	void StaffInMe()
	{
		foreColor(4);
	gotoxy(65,1);cout << " (                       (   ";                                                
	gotoxy(65,2);cout << " )\\ )   )    (    (      )\\ )     (                           )";              
	gotoxy(65,3);cout << "(()/(( /(   ))\\ ) )\\ )  (()/(     )\\ )     (      )      ) ( /((  ";           
	gotoxy(65,4);cout << " /(_))\\()| /(()/((()/(   /(_))(  (()/(  (  )(    (    ( /( )\\())\\  (   ( ";    
	gotoxy(65,5);cout << "(_))(_))/)(_))(_))/(_)) (_))  )\\ )/(_)) )\\(()\\   )\\  ')(_)|_))((_) )\\  )\\ )";  
	gotoxy(65,6);cout << "/ __| |_((_)(_) _(_) _| |_ _|_(_/(_) _|((_)((_)_((_))((_)_| |_ (_)((_)_(_/( "; 
	gotoxy(65,7);cout << "\\__ \\  _/ _` |  _||  _|  | || ' \\))  _/ _ \\ '_| '  \\() _` |  _|| / _ \\ ' \\)) ";
	gotoxy(65,8);cout << "|___/\\__\\__,_|_|  |_|   |___|_||_||_| \\___/_| |_|_|_|\\__,_|\\__||_\\___/_||_|  ";
        BoxInfor();
		int x=1;
		char op;
		do{
			foreColor(7);
			gotoxy(80,20);cout << "INSERT STAFF";
			gotoxy(115,20);cout << "VIEW STAFF";
			gotoxy(80,24);cout << "SEARCH STAFF";
			gotoxy(114,24);cout << "UPDATE STAFF";
			gotoxy(80,28);cout << "DELETE STAFF";
			gotoxy(113,28);cout << "BACK TO ADMIN";
			if(x==1)
			{
				foreColor(1);gotoxy(80,20);cout << "INSERT STAFF";
			}
			if(x==2)
			{
				foreColor(1);gotoxy(115,20);cout << "VIEW STAFF";
			}
			if(x==3)
			{
				gotoxy(80,24);foreColor(1);cout << "SEARCH STAFF";
			}
			if(x==4)
			{
				gotoxy(114,24);foreColor(1);cout << "UPDATE STAFF";
			}
			if(x==5)
			{
				gotoxy(80,28);foreColor(1);cout << "DELETE STAFF";
			}
			if(x==6)
			{
				gotoxy(113,28);foreColor(1);cout << "BACK TO ADMIN";
			}
			op=getch();
			switch(op)
			{
				case 75:{
					x--;
					if(x<1)
					{
						x=6;
					}
					break;
				}
				case 77:{
					x++;
					if(x>6)
					{
						x=1;
					}
					break;
				}
			}
		}while(op!=13);                                                      
		LoadingS();
		DesignCS();foreColor(0);
		cls();
		if(x==1){
			a:
			staff::loatIDSet();
			Inserts();
			foreColor(86);gotoxy(92,39);cout << "SUCCESSFULLY INSERTED";
			drawBoxSingleLine(80,40,15,1,5);
			foreColor(2);gotoxy(83,41);cout << "[ESC]Back";
			drawBoxSingleLine(110,40,15,1,5);
			foreColor(2);gotoxy(111,41);cout << "[ENTER]Again";
			while(true)
			{
				char op=getch();
				switch(op)
				{
					case 13:{
						DesignCS();foreColor(0);
						cls();
						goto a;
						break;
					}
					case 27:{
						DesignCS();foreColor(0);
						cls();
						StaffInMe();
						break;
					}
				}
			}
		}
		if(x==2){
			Views();
			foreColor(83);gotoxy(90,9);cout << "~\3PRESS ANY KEY TO GO BACK\3~";foreColor(7);
			getch();
			DesignCS();foreColor(0);
			cls();
			StaffInMe();
		}
		if(x==3){
			Views();
			foreColor(83);gotoxy(90,9);cout << "~\3PRESS ANY KEY TO SEARCH\3~";foreColor(7);
			getch();
			DesignCS();foreColor(0);
			cls();
			b:
			Searchs();
			drawBoxSingleLine(80,40,15,1,5);
			foreColor(2);gotoxy(83,41);cout << "[ESC]Back";
			drawBoxSingleLine(110,40,15,1,5);
			foreColor(2);gotoxy(111,41);cout << "[ENTER]Again";
			while(true)
			{
				char op=getch();
				switch(op)
				{
					case 13:{
						DesignCS();foreColor(0);
						cls();
						goto b;
						break;
					}
					case 27:{
						DesignCS();foreColor(0);
						cls();
						StaffInMe();
						break;
					}
				}
			}
		}
		if(x==4){
			Views();
			foreColor(83);gotoxy(90,9);cout << "~\3PRESS ANY KEY TO UPDATE\3~";foreColor(7);
			getch();
			DesignCS();foreColor(0);
			cls();
			d:
			Updates();
			drawBoxSingleLine(80,40,15,1,5);
			foreColor(2);gotoxy(83,41);cout << "[ESC]Back";
			drawBoxSingleLine(110,40,15,1,5);
			foreColor(2);gotoxy(111,41);cout << "[ENTER]Again";
			while(true)
			{
				char op=getch();
				switch(op)
				{
					case 13:{
						DesignCS();foreColor(0);
						cls();
						goto d;
						break;
					}
					case 27:{
						DesignCS();foreColor(0);
						cls();
						StaffInMe();
						break;
					}
				}
			}
		}
		if(x==5){
			Views();
			foreColor(83);gotoxy(90,9);cout << "~\3PRESS ANY KEY TO DELETE\3~";foreColor(7);
			getch();
			DesignCS();foreColor(0);
			cls();
			e:
			Deletes();
			drawBoxSingleLine(80,40,15,1,5);
			foreColor(2);gotoxy(83,41);cout << "[ESC]Back";
			drawBoxSingleLine(110,40,15,1,5);
			foreColor(2);gotoxy(111,41);cout << "[ENTER]Again";
			while(true)
			{
				char op=getch();
				switch(op)
				{
					case 13:{
						DesignCS();foreColor(0);
						cls();
						goto e;
						break;
					}
					case 27:{
						DesignCS();foreColor(0);
						cls();
						StaffInMe();
						break;
					}
				}
			}
		}
		if(x==6){
			AdminOption();
		}
	}
	void TrainInMe()
	{
		foreColor(4);	
	gotoxy(68,1);cout << " ______         _        ____     ___                    __  _";         
	gotoxy(68,2);cout << "/_  __/______ _(_)__    /  _/__  / _/__  ______ _  ___ _/ /_(_)__  ___ ";
	gotoxy(68,3);cout << " / / / __/ _ `/ / _ \\  _/ // _ \\/ _/ _ \\/ __/  ' \\/ _ `/ __/ / _ \\/ _ \\";
	gotoxy(68,4);cout << "/_/ /_/  \\_,_/_/_//_/ /___/_//_/_/ \\___/_/ /_/_/_/\\_,_/\\__/_/\\___/_//_/";
		BoxInfor();
		int x=1;
		char op;
		do{
			foreColor(7);
			gotoxy(80,20);cout << "INSERT TRAIN";
			gotoxy(115,20);cout << "VIEW TRAIN";
			gotoxy(80,24);cout << "SEARCH TRAIN";
			gotoxy(114,24);cout << "UPDATE TRAIN";
			gotoxy(80,28);cout << "DELETE TRAIN";
			gotoxy(113,28);cout << "BACK TO ADMIN";
			if(x==1){
				foreColor(1);gotoxy(80,20);cout << "INSERT TRAIN";
			}
			if(x==2){
				foreColor(1);gotoxy(115,20);cout << "VIEW TRAIN";
			}
			if(x==3){
				foreColor(1);gotoxy(80,24);cout << "SEARCH TRAIN";
			}
			if(x==4){
				foreColor(1);gotoxy(114,24);cout << "UPDATE TRAIN";
			}
			if(x==5){
				foreColor(1);gotoxy(80,28);cout << "DELETE TRAIN";
			}
			if(x==6){
				foreColor(1);gotoxy(113,28);cout << "BACK TO ADMIN";
			}
			op=getch();
			switch(op){
				case 75:{
					x--;
					if(x<1){
						x=6;
					}
					break;
				}
				case 77:{
					x++;
					if(x>6){
						x=1;
					}
					break;
				}
			}
		}while(op!=13);
		LoadingS();
		DesignCS();foreColor(0);
		cls();
		if(x==1){
			a:
			Train::loatNumSet();
			Insert();
			foreColor(86);gotoxy(92,39);cout << "SUCCESSFULLY INSERTED";
			drawBoxSingleLine(80,40,15,1,5);
			foreColor(2);gotoxy(83,41);cout << "[ESC]Back";
			drawBoxSingleLine(110,40,15,1,5);
			foreColor(2);gotoxy(111,41);cout << "[ENTER]Again";
			while(true)
			{
				char op=getch();
				switch(op)
				{
					case 13:{
						DesignCS();foreColor(0);
						cls();
						goto a;
						break;
					}
					case 27:{
						DesignCS();foreColor(0);
						cls();
						TrainInMe();
						break;
					}
				}
			}
		}
		if(x==2){
			View();
			foreColor(6);gotoxy(80,9);cout << "~\3PRESS ";foreColor(4);cout<<"[ESC]";foreColor(6);
			cout<<" TO GO BACK AND ";foreColor(4);cout<<"[ENTER]";foreColor(6);cout<<" FOR MORE\3~";foreColor(7);
			while(true)
			{
				char key=getch();
				if(key==27)
				{
					DesignCS();foreColor(0);
					cls();
					TrainInMe();
				}
				if(key==13)
				{
					DesignCS();foreColor(0);
					cls();
					tr.tr_detail();
					DesignCS();foreColor(0);
					cls();
					TrainInMe();
				}
			}
		}
		if(x==3){
			View();
			foreColor(83);gotoxy(90,9);cout << "~\3PRESS ANY KEY TO SEARCH\3~";foreColor(7);
			getch();
			DesignCS();foreColor(0);
			cls();
			b:
			Search();
			drawBoxSingleLine(80,40,15,1,5);
			foreColor(2);gotoxy(83,41);cout << "[ESC]Back";
			drawBoxSingleLine(110,40,15,1,5);
			foreColor(2);gotoxy(111,41);cout << "[ENTER]Again";
			while(true)
			{
				char op=getch();
				switch(op)
				{
					case 13:{
						DesignCS();foreColor(0);
						cls();
						goto b;
						break;
					}
					case 27:{
						DesignCS();foreColor(0);
						cls();
						TrainInMe();
						break;
					}
				}
			}
		}
		if(x==4){
			View();
			foreColor(83);gotoxy(90,9);cout << "~\3PRESS ANY KEY TO UPDATE\3~";foreColor(7);
			getch();
			DesignCS();foreColor(0);
			cls();
			d:
			Update();
			drawBoxSingleLine(80,40,15,1,5);
			foreColor(2);gotoxy(83,41);cout << "[ESC]Back";
			drawBoxSingleLine(110,40,15,1,5);
			foreColor(2);gotoxy(111,41);cout << "[ENTER]Again";
			while(true)
			{
				char op=getch();
				switch(op)
				{
					case 13:{
						DesignCS();foreColor(0);
						cls();
						goto d;
						break;
					}
					case 27:{
						DesignCS();foreColor(0);
						cls();
						TrainInMe();
						break;
					}
				}
			}
		}
		if(x==5){
			View();
			foreColor(83);gotoxy(90,9);cout << "~\3PRESS ANY KEY TO DELETE\3~";foreColor(7);
			getch();
			DesignCS();foreColor(0);
			cls();
			e:
			Delete();
			drawBoxSingleLine(80,40,15,1,5);
			foreColor(2);gotoxy(83,41);cout << "[ESC]Back";
			drawBoxSingleLine(110,40,15,1,5);
			foreColor(2);gotoxy(111,41);cout << "[ENTER]Again";
			while(true)
			{
				char op=getch();
				switch(op)
				{
					case 13:{
						cls();
						goto e;
						break;
					}
					case 27:{
						DesignCS();foreColor(0);
						cls();
						TrainInMe();
						break;
					}
				}
			}
		}
		if(x==6){
			AdminOption();
		}
	}
	void User()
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

		drawBoxSingleLineWithBG(83,13,44,1,145);foreColor(151);gotoxy(98,14);cout<<"USER OPTION";
		drawBoxSingleLineWithBG(83,31,44,1,145);foreColor(151);
		
		drawBoxSingleLineWithBG(79,13,1,1,213);foreColor(211);gotoxy(79,14);cout<<"\4";
		drawBoxSingleLineWithBG(79,31,1,1,213);foreColor(211);gotoxy(79,32);cout<<"\4";
		drawBoxSingleLineWithBG(130,13,1,1,213);foreColor(211);gotoxy(130,14);cout<<"\4";
		drawBoxSingleLineWithBG(130,31,1,1,213);foreColor(211);gotoxy(130,32);cout<<"\4";
		
		drawBoxSingleLineWithBG(79,17,1,11,230);
		drawBoxSingleLineWithBG(76,19,1,7,196);
		drawBoxSingleLineWithBG(73,21,1,3,213);
		drawBoxSingleLineWithBG(70,22,1,1,179);
		drawBoxSingleLineWithBG(130,17,1,11,230);
		drawBoxSingleLineWithBG(133,19,1,7,196);
		drawBoxSingleLineWithBG(136,21,1,3,213);
		drawBoxSingleLineWithBG(139,22,1,1,179);
		
		drawBoxSingleLineWithBG(93,18,22,1,179);
		drawBoxSingleLineWithBG(93,22,22,1,179);
		drawBoxSingleLineWithBG(93,26,22,1,179);
		DrawRectangle(91,17,26,11,6);
		int x=1;
		char op;
		do{
			gotoxy(97,19);foreColor(181);cout << "BOOKING TICKET";
			gotoxy(95,23);foreColor(181);cout << "INVOICE AND HISTORY";
			gotoxy(102,27);foreColor(181);cout << "BACK";
			if(x==1)
			{
				gotoxy(97,19);foreColor(164);cout << "BOOKING TICKET";foreColor(7);
			}
			if(x==2)
			{
				gotoxy(95,23);foreColor(164);cout << "INVOICE AND HISTORY";foreColor(7);
			}
			if(x==3)
			{
				gotoxy(102,27);foreColor(164);cout << "BACK";foreColor(7);
			}
			op=getch();
			switch(op)
			{
				case 72:
				{
					x--;
					if(x<1)
					{
						x=3;
					}
					break;
				}
				case 80:
				{
					x++;
					if(x>3)
					{
						x=1;
					}
					break;
				}
			}
		}while(op!=13);
		if(x==1)
		{
			LoadingS();
			DesignCS();foreColor(0);
			cls();
			bookingticket();
		}
		if(x==2)
		{
			LoadingS();
			DesignCS();foreColor(0);
			cls();
			inv_his();
		}
		if(x==3)
		{
			LoadingS();
			DesignCS();foreColor(0);
			cls();
			DesignLogin();
			Login();
		}
	}
	void inv_his()
	{		
		foreColor(4);
		gotoxy(55,1);cout<<" _  _      _     ____  _  ____  _____   ____  _      ____    _     _  ____  _____  ____  ____ ___  _";
		gotoxy(55,2);cout<<"/ \\/ \\  /|/ \\ |\\/  _ \\/ \\/   _\\/  __/  /  _ \\/ \\  /|/  _ \\  / \\ /|/ \\/ ___\\/__ __\\/  _ \\/  __\\\\  \\//";
		gotoxy(55,3);cout<<"| || |\\ ||| | //| / \\|| ||  /  |  \\    | / \\|| |\\ ||| | \\|  | |_||| ||    \\  / \\  | / \\||  \\/| \\  / ";
		gotoxy(55,4);cout<<"| || | \\||| \\// | \\_/|| ||  \\__|  /_   | |-||| | \\||| |_/|  | | ||| |\\___ |  | |  | \\_/||    / / / "; 
		gotoxy(55,5);cout<<"\\_/\\_/  \\|\\__/  \\____/\\_/\\____/\\____\\  \\_/ \\|\\_/  \\|\\____/  \\_/ \\|\\_/\\____/  \\_/  \\____/\\_/\\_\\/_/ ";  
        drawBoxSingleLineWithBG(73,18,60,11,128);
		
		drawBoxSingleLineWithBG(66,10,1,17,1);
		drawBoxSingleLineWithBG(139,10,1,17,1);
		
		drawBoxSingleLineWithBG(68,20,1,17,1);
		drawBoxSingleLineWithBG(137,20,1,17,1);
		
		drawBoxSingleLineWithBG(70,15,1,17,1);
		drawBoxSingleLineWithBG(135,15,1,17,1);

		drawBoxSingleLineWithBG(91,19,22,1,247);
		drawBoxSingleLineWithBG(91,23,22,1,247);
		drawBoxSingleLineWithBG(91,27,22,1,247);
		
		drawBoxSingleLineWithBG(81,14,44,1,145);foreColor(151);gotoxy(96,15);cout<<"OPTION CHOICE";
		drawBoxSingleLineWithBG(81,32,44,1,145);foreColor(151);gotoxy(85,33);cout<<"USE ARROW KEY(UP AND DOWN) AND ENTER";
		
		DrawRectangle(89,18,26,11,6);
		drawBoxSingleLineWithBG(77,14,1,1,213);foreColor(211);gotoxy(77,15);cout<<"\4";
		drawBoxSingleLineWithBG(77,32,1,1,213);foreColor(211);gotoxy(77,33);cout<<"\4";
		drawBoxSingleLineWithBG(128,14,1,1,213);foreColor(211);gotoxy(128,15);cout<<"\4";
		drawBoxSingleLineWithBG(128,32,1,1,213);foreColor(211);gotoxy(128,33);cout<<"\4";
		drawBoxSingleLineWithBG(77,18,1,11,230);
		drawBoxSingleLineWithBG(80,20,1,7,230);
		drawBoxSingleLineWithBG(128,18,1,11,230);
		drawBoxSingleLineWithBG(125,20,1,7,230);
		int x=1;
		char op;
		do{
			foreColor(245);gotoxy(93,20);cout << "HIS&INV OF BOOKING";
			foreColor(245);gotoxy(95,24);cout << "HIS&INV OF BUY";
			foreColor(245);gotoxy(96,28);cout << "BACK TO USER";
			if(x==1)
			{
				foreColor(83);gotoxy(93,20);cout << "HIS&INV OF BOOKING";
			}
			if(x==2)
			{
				foreColor(83);gotoxy(95,24);cout << "HIS&INV OF BUY";
			}
			if(x==3)
			{
				foreColor(83);gotoxy(96,28);cout << "BACK TO USER";
			}
			op=getch();
			switch(op)
			{
				case 72:{
					x--;
					if(x<1){
						x=3;
					}
					break;
				}
				case 80:{
					x++;
					if(x>3)
					{
						x=1;
					}
					break;
				}
			}
		}while(op!=13);                                                                       
		if(x==1)
		{
			LoadingS();
			DesignCS();foreColor(0);
			cls();
			h:
			his_inv_booking();
			foreColor(6);gotoxy(80,45);cout << "~\3PRESS ";foreColor(4);cout<<"[ESC]";foreColor(6);
			cout<<" TO GO BACK AND ";foreColor(4);cout<<"[ENTER]";foreColor(6);cout<<" FOR AGAIN\3~";foreColor(7);
			while(true)
			{
				char key=getch();
				if(key==27)
				{
					DesignCS();foreColor(0);
					cls();
					inv_his();
				}
				if(key==13)
				{
					DesignCS();foreColor(0);
					cls();
					goto h;
				}
			}
			
		}
		if(x==2)
		{
			LoadingS();
			DesignCS();foreColor(0);
			cls();
			a:
			his_inv_buy();
			foreColor(6);gotoxy(80,45);cout << "~\3PRESS ";foreColor(4);cout<<"[ESC]";foreColor(6);
			cout<<" TO GO BACK AND ";foreColor(4);cout<<"[ENTER]";foreColor(6);cout<<" FOR AGAIN\3~";foreColor(7);
			while(true)
			{
				char key=getch();
				if(key==27)
				{
					DesignCS();foreColor(0);
					cls();
					inv_his();
				}
				if(key==13)
				{
					DesignCS();foreColor(0);
					cls();
					goto a;
				}
			}
		}
		if(x==3)
		{
			LoadingS();
			DesignCS();foreColor(0);
			cls();
			User();
		}
	}
	void bookingticket()
	{
		foreColor(2);
		gotoxy(48,1);cout<<"   ___     ___     ___    _  __    ___    _  _     ___             _____    ___     ___    _  __    ___    _____ " ;
		gotoxy(48,2);cout<<"  | _ )   / _ \\   / _ \\  | |/ /   |_ _|  | \\| |   / __|     o O O |_   _|  |_ _|   / __|  | |/ /   | __|  |_   _|" ;
		gotoxy(48,3);cout<<"  | _ \\  | (_) | | (_) | | ' <     | |   | .` |  | (_ |    o        | |     | |   | (__   | ' <    | _|     | |  " ;
		gotoxy(48,4);cout<<"  |___/   \\___/   \\___/  |_|\\_\\   |___|  |_|\\_|   \\___|   TS__[O]  _|_|_   |___|   \\___|  |_|\\_\\   |___|   _|_|_  ";
		gotoxy(48,5);cout<<"_|*****|_|*****|_|*****|_|*****|_|*****|_|*****|_|*****| {======|_|*****|_|*****|_|*****|_|*****|_|*****|_|*****| ";
		gotoxy(48,6);cout<<"*`-0-0-'*`-0-0-'*`-0-0-'*`-0-0-'*`-0-0-'*`-0-0-'*`-0-0-'./o--000'*`-0-0-'*`-0-0-'*`-0-0-'*`-0-0-'*`-0-0-'*`-0-0-' ";
		drawBoxSingleLineWithBG(73,18,60,11,128);
		
		VLine(104,17,13,196,'|');
		
		drawBoxSingleLineWithBG(76,19,20,1,5);
		drawBoxSingleLineWithBG(110,19,20,1,5);
		
		drawBoxSingleLineWithBG(76,27,20,1,5);
		drawBoxSingleLineWithBG(110,27,20,1,5);
		
		drawBoxSingleLineWithBG(66,10,1,17,1);
		drawBoxSingleLineWithBG(139,10,1,17,1);
		
		drawBoxSingleLineWithBG(68,20,1,17,1);
		drawBoxSingleLineWithBG(137,20,1,17,1);
		
		drawBoxSingleLineWithBG(70,15,1,17,1);
		drawBoxSingleLineWithBG(135,15,1,17,1);
		
		drawBoxSingleLineWithBG(93,23,20,1,5);

		
		gotoxy(98,12);foreColor(3);cout << "~~>>{";foreColor(164);cout << "\3";foreColor(3);cout << "}<<~~";
		foreColor(6);gotoxy(82,35);cout << "USE ARROW KEY(LEFT&RIGHT) TO CHOOSE OPTION";
		int x=1;
		char op;
		do{
			foreColor(7);
			gotoxy(79,20);cout << "BOOKING TICKET";
			gotoxy(114,20);cout << "SEARCH TICKET";
			gotoxy(96,24);cout << "UPDATE TICKET";
			gotoxy(80,28);cout << "CANCEL BOOKING";
			gotoxy(113,28);cout << "BACK TO USER";
			if(x==1)
			{
				foreColor(1);gotoxy(79,20);cout << "BOOKING TICKET";
			}
			if(x==2)
			{
				foreColor(1);gotoxy(114,20);cout << "SEARCH TICKET";
			}
			if(x==3)
			{
				gotoxy(96,24);foreColor(1);cout << "UPDATE TICKET";
			}
			if(x==4)
			{
				gotoxy(80,28);foreColor(1);cout << "CANCEL BOOKING";
			}
			if(x==5)
			{
				gotoxy(113,28);foreColor(1);cout << "BACK TO USER";
			}
			op=getch();
			switch(op)
			{
				case 75:{
					x--;
					if(x<1)
					{
						x=5;
					}
					break;
				}
				case 77:{
					x++;
					if(x>5)
					{
						x=1;
					}
					break;
				}
			}
		}while(op!=13);                                                      
		LoadingS();
		DesignCS();foreColor(0);
		cls();
		if(x==1){
			a:
			Insertb();
			foreColor(86);gotoxy(92,44);cout << "SUCCESSFULLY INSERTED";
			drawBoxSingleLine(80,45,15,1,5);
			foreColor(2);gotoxy(83,46);cout << "[ESC]Back";
			drawBoxSingleLine(110,45,15,1,5);
			foreColor(2);gotoxy(111,46);cout << "[ENTER]Again";
			while(true)
			{
				char op=getch();
				switch(op)
				{
					case 13:{
						DesignCS();foreColor(0);
						cls();
						goto a;
						break;
					}
					case 27:{
						DesignCS();foreColor(0);
						cls();
						bookingticket();
						break;
					}
				}
			}
		}
		if(x==2){
			b:
			Searchb();
			drawBoxSingleLine(80,40,15,1,5);
			foreColor(2);gotoxy(83,41);cout << "[ESC]Back";
			drawBoxSingleLine(110,40,15,1,5);
			foreColor(2);gotoxy(111,41);cout << "[ENTER]Again";
			while(true)
			{
				char op=getch();
				switch(op)
				{
					case 13:{
						DesignCS();foreColor(0);
						cls();
						goto b;
						break;
					}
					case 27:{
						DesignCS();foreColor(0);
						cls();
						bookingticket();
						break;
					}
				}
			}
		}
		if(x==3){
			d:
			Updateb();
			drawBoxSingleLine(80,40,15,1,5);
			foreColor(2);gotoxy(83,41);cout << "[ESC]Back";
			drawBoxSingleLine(110,40,15,1,5);
			foreColor(2);gotoxy(111,41);cout << "[ENTER]Again";
			while(true)
			{
				char op=getch();
				switch(op)
				{
					case 13:{
						DesignCS();foreColor(0);
						cls();
						goto d;
						break;
					}
					case 27:{
						DesignCS();foreColor(0);
						cls();
						bookingticket();
						break;
					}
				}
			}
		}
		if(x==4){
			e:
			Deleteb();
			drawBoxSingleLine(80,40,15,1,5);
			foreColor(2);gotoxy(83,41);cout << "[ESC]Back";
			drawBoxSingleLine(110,40,15,1,5);
			foreColor(2);gotoxy(111,41);cout << "[ENTER]Again";
			while(true)
			{
				char op=getch();
				switch(op)
				{
					case 13:{
						DesignCS();foreColor(0);
						cls();
						goto e;
						break;
					}
					case 27:{
						DesignCS();foreColor(0);
						cls();
						bookingticket();
						break;
					}
				}
			}
		}
		if(x==5){
			User();
		}
	}
};
#endif
