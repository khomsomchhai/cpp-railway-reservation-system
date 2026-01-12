#ifndef BOOKING_BUY_H
#define BOOKING_BUY_H
#include<iostream>
#include"design.h"
#include"fstream"
using namespace std;

class booking_ticket{
	public:
	int ticket_qty;
	char passenger_name[20], destination[20], starting_station[20], date[20];
	float price,total_price;
	string seats[15][4]={{"1A","1B","1C","1D"},
							{"2A","2B","2C","2D"},
							{"3A","3B","3C","3D"},
							{"4A","4B","4C","4D"},
							{"5A","5B","5C","5D"},
							{"6A","6B","6C","6D"},
							{"7A","7B","7C","7D"},
							{"8A","8B","8C","8D"},
							{"9A","9B","9C","9D"},
							{"10A","10B","10C","10D"},
							{"11A","11B","11C","11D"},
							{"12A","12B","12C","12D"},
							{"13A","13B","13C","13D"},
							{"14A","14B","14C","14D"},
							{"15A","15B","15C","15D"}};
	void seat()
	{
		drawBoxSingleLineWithBG(139,14,30,1,128);
		drawBoxSingleLineWithBG(139,19,30,1,128);
		drawBoxSingleLineWithBG(139,24,30,1,128);
		int b=223, a=219;
		HLine(107,20,15,5,b);
		HLine(123,15,15,5,b);
		HLine(123,20,15,5,b);
		HLine(122,25,16,5,b);
		VLine(123,14,10,5,a);
    	foreColor(131);gotoxy(140,15);cout << "PRICE FOR 1 TICKET  = ";foreColor(134);cout << '$' << price;
    	foreColor(131);gotoxy(140,20);cout << "QUANTITY            = ";foreColor(134);cout << ticket_qty;
    	foreColor(131);gotoxy(140,25);cout << "TOTAL PRICE         = ";foreColor(134);cout << '$' << total_price;
		int k=0, t=0;
		for(int r=0; r<15; r++)
		{
			for(int c=0; c<4; c++)
			{
				if(seats[r][c]=="XXX")
				{
					foreColor(6);
				}
				else
				{
					foreColor(1);
				}
				gotoxy(50+k,9+t);cout << "{" << seats[r][c] << "}";
				VLine(57+k,8,29,0,'|');
				k+=9;
			}
			k=0;
			t+=2;
			HLine(48,10+2*r,35,0,'-');
		}
		HLine(48,8,35,0,'-');
		VLine(48,8,29,0,'|');
		boxseat();
		
		string chose_seat;
		for(int i=1; i<=ticket_qty; i++)
		{
			h:
			bool istrue=false;
			foreColor(6);gotoxy(53,43);cout << "CHOOSE SEAT :";
			while(true)
			{
				gotoxy(67,43);getline(cin, chose_seat);fflush(stdin);cin.clear();
				if(chose_seat=="\0")
				{
					continue;
				}
				else
				{
					break;
				}
			}
			for(int r = 0; r < 15; r++)
			{
				for(int c = 0; c < 4; c++)
				{
					if( chose_seat == seats[r][c])
					{
						seats[r][c] = "XXX";
						istrue = true;
						clearText(67,43,10,0);
					}
				}
			}
			int k=0, t=0;
			for(int r=0; r<15; r++)
			{
				for(int c=0; c<4; c++)
				{
					if(seats[r][c]=="XXX")
					{
						foreColor(6);
					}
					else
					{
						foreColor(1);
					}
					gotoxy(50+k,9+t);cout << "{" << seats[r][c] << "}";
					VLine(57+k,8,29,0,'|');
					k+=9;
				}
				k=0;
				t+=2;
				HLine(48,10+2*r,35,0,'-');
			}
			HLine(48,8,35,0,'-');
			VLine(48,8,29,0,'|');
			boxseat();
			
			if(istrue == false)
			{
				foreColor(78);gotoxy(54,45);cout << "INCORRECT SEAT!" << endl;
				foreColor(78);gotoxy(48,47);cout << "PRESS ANY KEY TO INPUT AGAIN";
				getch();
				clearText(54,45,15,0);
				clearText(48,47,28,0);
				clearText(67,43,10,0);
				goto h;
			}
		}
	}
	void Input()
	{		
		foreColor(3);
		gotoxy(44,1);cout<<" ____ _     _____  ____  ___       ___    __    __   __   ____  _      __    ____  ___       _   _      ____  ___   ___  ";
		gotoxy(44,2);cout<<"| |_ | |\\ |  | |  | |_  | |_)     | |_)  / /\\  ( (` ( (` | |_  | |\\ | / /`_ | |_  | |_)     | | | |\\ | | |_  / / \\ | |_) ";
		gotoxy(44,3);cout<<"|_|__|_| \\|  |_|  |_|__ |_| \\     |_|   /_/--\\ _)_) _)_) |_|__ |_| \\| \\_\\_/ |_|__ |_| \\     |_| |_| \\| |_|   \\_\\_/ |_| \\ ";
		note();
        BoxInsertTr();
		foreColor(6);                                                                                    
		gotoxy(78,18);cout << "PASSENGER NAME    :";
		while(true)
		{
			gotoxy(108,18);cin.getline(passenger_name, 20);fflush(stdin);cin.clear();
			if(passenger_name[0]=='\0')
			{
				continue;
			}
			else
			{
				break;
			}
		}
		gotoxy(78,21);cout << "STARTING STATION  :";
		while(true)
		{
			a:
			foreColor(6);
			gotoxy(108,21);cin.getline(starting_station, 20);fflush(stdin);cin.clear();
			if(starting_station[0]=='\0')
			{
				continue;
			}
			else
			{
				break;
			}
		}
		if(strcmp(starting_station,"PP")==0||strcmp(starting_station,"BTB")==0||strcmp(starting_station,"Pursat")==0||strcmp(starting_station,"KPC")==0)
		{
			
		}
		else
		{
			incInp();
			clearText(108,21,10,6);
			goto a;
		}
		gotoxy(78,24);cout << "DESTINATION       :";
		while(true)
		{
			b:
			foreColor(6);
			gotoxy(108,24);cin.getline(destination, 20);fflush(stdin);cin.clear();
			if(destination[0]=='\0')
			{
				continue;
			}
			else
			{
				break;
			}
		}
		if(strcmp(destination,"PP")==0||strcmp(destination,"BTB")==0||strcmp(destination,"Pursat")==0||strcmp(destination,"KPC")==0)
		{
			
		}
		else
		{
			incInp();
			clearText(108,24,10,6);
			goto b;
		}
		gotoxy(78,27);cout << "DATE              :";
		while(true)
		{
			gotoxy(108,27);cin.getline(date, 20);fflush(stdin);cin.clear();
			if(date[0]=='\0')
			{
				continue;
			}
			else
			{
				break;
			}
		}
		string getss =starting_station, getd=destination;
		if(getss=="PP"&&getd=="BTB")
		{
			price=8;
		}
		if(getss=="PP"&&getd=="Pursat")
		{
			price=7;
		}
		if(getss=="PP"&&getd=="KPC")
		{
			price=5;
		}
		if(getss=="BTB"&&getd=="PP")
		{
			price=8;
		}
		if(getss=="BTB"&&getd=="Pursat")
		{
			price=4;
		}
		if(getss=="BTB"&&getd=="KPC")
		{
			price=6;
		}
		if(getss=="Pursat"&&getd=="PP")
		{
			price=7;
		}
		if(getss=="Pursat"&&getd=="BTB")
		{
			price=4;
		}
		if(getss=="Pursat"&&getd=="KPC")
		{
			price=5;
		}
		if(getss=="KPC"&&getd=="PP")
		{
			price=5;
		}
		if(getss=="KPC"&&getd=="Pursat")
		{
			price=5;
		}
		if(getss=="KPC"&&getd=="BTB")
		{
			price=7;
		}
		gotoxy(78,30);cout << "PRICE             :";gotoxy(108,30);cout << '$'<<price;
		gotoxy(78,33);cout << "QUANTITY          :";gotoxy(108,33);ticket_qty=inputNumber();
		total_price=price*ticket_qty;
		gotoxy(78,36);cout << "TOTAL PRICE       :";gotoxy(108,36);cout << '$' <<total_price;
		
		DrawRectangle(88,40,32,1,1);
		foreColor(5);gotoxy(90,41);cout << "PRESS ENTER TO CHOOSE SEAT";
		while(true)
		{
			char key=getch();
			if(key==13)
			{
				break;
			}
		}
		cls();
		seat();
	}
	void Edit()
	{		
		foreColor(3);
		gotoxy(44,1);cout<<" ____ _     _____  ____  ___       ___    __    __   __   ____  _      __    ____  ___       _   _      ____  ___   ___  ";
		gotoxy(44,2);cout<<"| |_ | |\\ |  | |  | |_  | |_)     | |_)  / /\\  ( (` ( (` | |_  | |\\ | / /`_ | |_  | |_)     | | | |\\ | | |_  / / \\ | |_) ";
		gotoxy(44,3);cout<<"|_|__|_| \\|  |_|  |_|__ |_| \\     |_|   /_/--\\ _)_) _)_) |_|__ |_| \\| \\_\\_/ |_|__ |_| \\     |_| |_| \\| |_|   \\_\\_/ |_| \\ ";
        editbox();
		foreColor(198);gotoxy(25,15);cout << "OLD INFORMATION";
		foreColor(2);gotoxy(10,16);cout << "______________________________________________";
		foreColor(1);gotoxy(15,18);cout << "PASSENGER NAME   :  ";foreColor(4);cout << passenger_name;
		foreColor(5);gotoxy(10,19);cout << "______________________________________________";
		foreColor(1);gotoxy(15,21);cout << "STARTING STATION :  ";foreColor(4);cout << starting_station;
		foreColor(5);gotoxy(10,22);cout << "______________________________________________";
		foreColor(1);gotoxy(15,24);cout << "DESTINATION      :  ";foreColor(4);cout << destination;
		foreColor(5);gotoxy(10,25);cout << "______________________________________________";
		foreColor(1);gotoxy(15,27);cout << "DATE             :  ";foreColor(4);cout << date;
		foreColor(5);gotoxy(10,28);cout << "______________________________________________";
		foreColor(1);gotoxy(15,30);cout << "PRICE            :  ";foreColor(4);cout << '$' << price;
		foreColor(5);gotoxy(10,31);cout << "______________________________________________";
		foreColor(1);gotoxy(15,33);cout << "QUANTITY         :  ";foreColor(4);cout << ticket_qty;
		foreColor(5);gotoxy(10,34);cout << "______________________________________________";
		foreColor(1);gotoxy(15,36);cout << "TOTAL PRICE      :  ";foreColor(4);cout << '$' << total_price;	
		note();
        BoxInsertTr();
		foreColor(6);                                                                                    
		gotoxy(78,18);cout << "PASSENGER NAME    :";
		while(true)
		{
			gotoxy(108,18);cin.getline(passenger_name, 20);fflush(stdin);cin.clear();
			if(passenger_name[0]=='\0')
			{
				continue;
			}
			else
			{
				break;
			}
		}
		gotoxy(78,21);cout << "STARTING STATION  :";
		while(true)
		{
			a:
			foreColor(6);
			gotoxy(108,21);cin.getline(starting_station, 20);fflush(stdin);cin.clear();
			if(starting_station[0]=='\0')
			{
				continue;
			}
			else
			{
				break;
			}
		}
		if(strcmp(starting_station,"PP")==0||strcmp(starting_station,"BTB")==0||strcmp(starting_station,"Pursat")==0||strcmp(starting_station,"KPC")==0)
		{
			
		}
		else
		{
			incInp();
			clearText(108,21,10,6);
			goto a;
		}
		gotoxy(78,24);cout << "DESTINATION       :";
		while(true)
		{
			b:
			foreColor(6);
			gotoxy(108,24);cin.getline(destination, 20);fflush(stdin);cin.clear();
			if(destination[0]=='\0')
			{
				continue;
			}
			else
			{
				break;
			}
		}
		if(strcmp(destination,"PP")==0||strcmp(destination,"BTB")==0||strcmp(destination,"Pursat")==0||strcmp(destination,"KPC")==0)
		{
			
		}
		else
		{
			incInp();
			clearText(108,24,10,6);
			goto b;
		}
		gotoxy(78,27);cout << "DATE              :";
		while(true)
		{
			gotoxy(108,27);cin.getline(date, 20);fflush(stdin);cin.clear();
			if(date[0]=='\0')
			{
				continue;
			}
			else
			{
				break;
			}
		}
		string getss =starting_station, getd=destination;
		if(getss=="PP"&&getd=="BTB")
		{
			price=8;
		}
		if(getss=="PP"&&getd=="Pursat")
		{
			price=7;
		}
		if(getss=="PP"&&getd=="KPC")
		{
			price=5;
		}
		if(getss=="BTB"&&getd=="PP")
		{
			price=8;
		}
		if(getss=="BTB"&&getd=="Pursat")
		{
			price=4;
		}
		if(getss=="BTB"&&getd=="KPC")
		{
			price=6;
		}
		if(getss=="Pursat"&&getd=="PP")
		{
			price=7;
		}
		if(getss=="Pursat"&&getd=="BTB")
		{
			price=4;
		}
		if(getss=="Pursat"&&getd=="KPC")
		{
			price=5;
		}
		if(getss=="KPC"&&getd=="PP")
		{
			price=5;
		}
		if(getss=="KPC"&&getd=="Pursat")
		{
			price=5;
		}
		if(getss=="KPC"&&getd=="BTB")
		{
			price=7;
		}
		gotoxy(78,30);cout << "PRICE             :";gotoxy(108,30);cout << '$'<<price;
		gotoxy(78,33);cout << "QUANTITY          :";gotoxy(108,33);ticket_qty=inputNumber();
		total_price=price*ticket_qty;
		gotoxy(78,36);cout << "TOTAL PRICE       :";gotoxy(108,36);cout << '$' <<total_price;
		
		DrawRectangle(88,40,32,1,1);
		foreColor(5);gotoxy(90,41);cout << "PRESS ENTER TO CHOOSE SEAT";
		while(true)
		{
			char key=getch();
			if(key==13)
			{
				break;
			}
		}
		cls();
		seat();
	}
	void Output()
	{
		cout << "\n\n";
		cout<<left<<"\t\t\t\t\t";foreColor(180);cout<<"  "<<setw(20)<<passenger_name<<setw(20)<<starting_station
		<<setw(20)<<destination<<setw(18)<<date<<fixed<<setprecision(2)<<'$'<<setw(17)<<price<<setw(15)<<ticket_qty<<
		'$'<<fixed<<setprecision(2)<<total_price<<endl;
	}
	void Header()
	{
		foreColor(1);		
		gotoxy(55,1);cout<<" __    __  ____  ____     __  ____    ____   __    __  __ _  __  __ _   ___    ____  __  ___  __ _  ____  ____ ";
		gotoxy(55,2);cout<<"(  )  (  )/ ___)(_  _)   /  \\(  __)  (  _ \\ /  \\  /  \\(  / )(  )(  ( \\ / __)  (_  _)(  )/ __)(  / )(  __)(_  _)";
		gotoxy(55,3);cout<<"/ (_/\\ )( \\___ \\  )(    (  O )) _)    ) _ ((  O )(  O ))  (  )( /    /( (_ \\    )(   )(( (__  )  (  ) _)   )(  ";
		gotoxy(55,4);cout<<"\\____/(__)(____/ (__)    \\__/(__)    (____/ \\__/  \\__/(__\\_)(__)\\_)__) \\___/   (__) (__)\\___)(__\\_)(____) (__) ";
				
		drawBoxSingleLineWithBG(40,10,127,1,145);
		foreColor(151);
		gotoxy(42,11);cout<<left<<setw(20)<<"PASSENGER NAME"<<setw(20)<<"STARTING STATION"
		<<setw(20)<<"DESTINATION"<<setw(18)<<"DATE"<<setw(18)<<"PRICE"<<setw(15)<<"QUANTITY"<<"TOTAL PRICE"<<endl;
	}
	void inv()
	{
		DrawRectangle(70,4,70,30,1);
		foreColor(4);gotoxy(72,6);cout << "ROYAL RAILWAY CAMBODIA";
		foreColor(6);gotoxy(131,6);cout << "INVOICE";
		foreColor(0);gotoxy(75,8);cout << "ADDRESS: d12, Street 103, ToulSongke, RusseyKeo, Phnom Penh";
		drawBoxSingleLineWithBG(72,10,30,1,3);drawBoxSingleLineWithBG(108,10,30,1,3);
		foreColor(7);gotoxy(73,11);cout << "DRIVER ID     DRIVER NAME";
		foreColor(5);gotoxy(73,13);cout << "101           Soa Sok";
		foreColor(7);gotoxy(109,11);cout << "CUSTOMER ID  CUSTOMER NAME";
		foreColor(5);gotoxy(109,13);cout << "102          Jok Thida";
		foreColor(1);gotoxy(71,15);cout << "--------------------------------------------------------------------";
		foreColor(6);gotoxy(85,17);cout << "Passenger Name";gotoxy(113,17);cout <<passenger_name;
		foreColor(3);gotoxy(85,18);cout << "-----------------------------------------";
		foreColor(6);gotoxy(85,19);cout << "Train Number";gotoxy(113,19);cout << "1";
		foreColor(3);gotoxy(85,20);cout << "-----------------------------------------";
		foreColor(6);gotoxy(85,21);cout << "Starting Station";gotoxy(113,21);cout <<starting_station ;             
		foreColor(3);gotoxy(85,22);cout << "-----------------------------------------";
		foreColor(6);gotoxy(85,23);cout << "Destination";gotoxy(113,23);cout <<destination ;  
		foreColor(3);gotoxy(85,24);cout << "-----------------------------------------";
		foreColor(6);gotoxy(85,25);cout << "Time";gotoxy(113,25);cout <<"6:45 AM";  
		foreColor(3);gotoxy(85,26);cout << "-----------------------------------------";
		foreColor(6);gotoxy(85,27);cout << "Date";gotoxy(113,27);cout <<date;
		foreColor(3);gotoxy(85,28);cout << "-----------------------------------------";
		foreColor(6);gotoxy(85,29);cout << "Ticket Price";gotoxy(113,29);cout <<fixed<<setprecision(2)<<'$'<<price ; 
		foreColor(3);gotoxy(85,30);cout << "-----------------------------------------";
		foreColor(6);gotoxy(85,31);cout << "Ticket Quantity";gotoxy(113,31);cout <<ticket_qty ; 
		foreColor(3);gotoxy(85,32);cout << "-----------------------------------------";
		foreColor(6);gotoxy(85,33);cout << "Total Price";gotoxy(113,33);cout <<'$'<<fixed<<setprecision(2)<<total_price ; 
	}
};
booking_ticket bt,bu;
fstream bt_file;
void Insertb()
{
	bt_file.open("booking_ticket_data.bin",ios::out|ios::app);
	bt.Input();
	bt_file.write((char*)&bt,sizeof(bt));
	bt_file.close();
}
void Viewb()
{
	bt_file.open("booking_ticket_data.bin", ios::in);
	if(bt_file.fail())
	{
		boxnodata();
		foreColor(6);gotoxy(88,15);cout << "THE B/T'S FILE HAS NO DATA!!!";
	}
	if(bt_file.good())
	{
		int i=1;
		bt_file.read((char*)&bt, sizeof(bt));
		while(bt_file.eof()!=true)
		{
			drawBoxSingleLineWithBG(40,13,127,0+i,179);
			i+=3;
			bt_file.read((char*)&bt, sizeof(bt));
		}
	}
	bt_file.close();
	bt_file.open("booking_ticket_data.bin", ios::in);
	if(bt_file.fail())
	{
		boxnodata();
		foreColor(6);gotoxy(88,15);cout << "THE B/T'S FILE HAS NO DATA!!!";
	}
	if(bt_file.good())
	{
		bt.Header();
		bt_file.read((char*)&bt, sizeof(bt));
		while(bt_file.eof()!=true)
		{
			bt.Output();
			bt_file.read((char*)&bt, sizeof(bt));
		}
	}
	bt_file.close();
}
void Searchb()
{
	bt_file.open("booking_ticket_data.bin", ios::in);
	if(bt_file.fail())
	{
		boxnodata();
		foreColor(6);gotoxy(88,15);cout << "THE B/T'S FILE HAS NO DATA!!!";
	}
	if(bt_file.good())
	{
		boxsearch();
		string name_search;
		bool isfound=false;
		foreColor(4);gotoxy(105,12);cout << "ENTER THE NAME OF THE PASSENGER THAT YOU WANT TO SHOW";
		while(true)
		{
			gotoxy(113,16);getline(cin,name_search);fflush(stdin);cin.clear();
			if(name_search=="\0")
			{
				continue;
			}
			else
			{
				break;
			}
		}
		cls();
		int i=1;
		bt_file.read((char*)&bt, sizeof(bt));
		while(bt_file.eof()!=true)
		{
			if(name_search==bt.passenger_name)
			{
				drawBoxSingleLineWithBG(40,13,127,0+i,179);
				i+=3;
			}
			bt_file.read((char*)&bt, sizeof(bt));
		}
		bt_file.close();
		bt_file.open("booking_ticket_data.bin", ios::in);
		bt.Header();
		bt_file.read((char*)&bt, sizeof(bt));
		while(bt_file.eof()!=true)
		{
			if(name_search==bt.passenger_name)
			{
				bt.Output();
				isfound=true;
			}
			bt_file.read((char*)&bt, sizeof(bt));
		}
		if(isfound==false)
		{
			foreColor(6);gotoxy(95,29);cout << "THE NAME IS NOT FOUND";
		}
	}
	bt_file.close();
}
void Updateb()
{
	bt_file.open("booking_ticket_data.bin", ios::in|ios::out);
	if(bt_file.fail())
	{
		boxnodata();
		foreColor(6);gotoxy(88,15);cout << "THE B/T'S FILE HAS NO DATA!!!";
	}
	if(bt_file.good())
	{
		boxsearch();
		string name_update;
		bool isfound=false;
		foreColor(4);gotoxy(105,12);cout << "ENTER THE NAME OF THE PASSENGER THAT YOU WANT TO UPDATE";
		while(true)
		{
			gotoxy(113,16);getline(cin, name_update);fflush(stdin);cin.clear();
			if(name_update=="\0")
			{
				continue;
			}
			else
			{
				break;
			}
		}
		bt_file.read((char*)&bt, sizeof(bt));
		while(bt_file.eof()!=true)
		{
			if(name_update==bt.passenger_name)
			{
				cls();
				bt.Edit();
				bt_file.seekp((int)bt_file.tellg()-sizeof(bt));
				bt_file.write((char*)&bt, sizeof(bt));
				isfound=true;
			}
		bt_file.read((char*)&bt, sizeof(bt));
		}
		if(isfound==false)
		{
			foreColor(6);gotoxy(95,29);cout << "THE NAME IS NOT FOUND";
		}
		if(isfound==true)
		{
		
		}
	}
	bt_file.close();
}
fstream backupb;
void Deleteb()
{
	bt_file.open("booking_ticket_data.bin",ios::in);
	backupb.open("backupb.bin",ios::out|ios::app);
	if(bt_file.fail())
	{
		boxnodata();
		foreColor(6);gotoxy(88,15);cout << "THE B/T'S FILE HAS NO DATA!!!";
	}
	if(bt_file.good())
	{
		boxsearch();
		string name_delete;
		bool isfound=false;
		foreColor(4);gotoxy(105,12);cout << "ENTER THE NAME OF THE PASSENGER THAT YOU WANT TO CANCEL";
		while(true)
		{
			gotoxy(113,16);getline(cin,name_delete);fflush(stdin);cin.clear();
			if(name_delete=="\0")
			{
				continue;
			}
			else
			{
				break;
			}
		}
		bt_file.read((char*)&bt,sizeof(bt));
		while(bt_file.eof()!=true)
		{
			if(name_delete==bt.passenger_name)
			{
				isfound = true;
			}
			else
			{
				backupb.write((char*)&bt,sizeof(bt));
			}
			bt_file.read((char*)&bt,sizeof(bt));
		}
		if(isfound==false)
		{
			foreColor(6);gotoxy(95,29);cout << "THE NAME IS NOT FOUND";
		}
		if(isfound==true)
		{
			foreColor(6);gotoxy(95,29);cout << "SUCCESSFULLY CANCELLED";
		}
	}
	bt_file.close();
	backupb.close();
	remove("booking_ticket_data.bin");
	rename("backupb.bin","booking_ticket_data.bin");
}
fstream bu_file;
void Insertu()
{
	bu_file.open("buy_ticket_data.bin",ios::out|ios::app);
	bu.Input();
	bu_file.write((char*)&bu,sizeof(bu));
	bu_file.close();
}
void Viewu()
{
	bu_file.open("buy_ticket_data.bin", ios::in);
	if(bu_file.fail())
	{
		boxnodata();
		foreColor(6);gotoxy(88,15);cout << "THE B/T'S FILE HAS NO DATA!!!";
	}
	if(bu_file.good())
	{
		int i=1;
		bu_file.read((char*)&bu, sizeof(bu));
		while(bu_file.eof()!=true)
		{
			drawBoxSingleLineWithBG(40,13,127,0+i,179);
			i+=3;
			bu_file.read((char*)&bu, sizeof(bu));
		}
	}
	bu_file.close();
	bu_file.open("buy_ticket_data.bin", ios::in);
	if(bu_file.fail())
	{
		boxnodata();
		foreColor(6);gotoxy(88,15);cout << "THE B/T'S FILE HAS NO DATA!!!";
	}
	if(bu_file.good())
	{
		bu.Header();
		bu_file.read((char*)&bu, sizeof(bu));
		while(bu_file.eof()!=true)
		{
			bu.Output();
			bu_file.read((char*)&bu, sizeof(bu));
		}
	}
	bu_file.close();
}
void Searchu()
{
	bu_file.open("buy_ticket_data.bin", ios::in);
	if(bu_file.fail())
	{
		boxnodata();
		foreColor(6);gotoxy(88,15);cout << "THE B/T'S FILE HAS NO DATA!!!";
	}
	if(bu_file.good())
	{
		boxsearch();
		string name_search;
		bool isfound=false;
		foreColor(4);gotoxy(105,12);cout << "ENTER THE NAME OF THE PASSENGER THAT YOU WANT TO SHOW";
		while(true)
		{
			gotoxy(113,16);getline(cin,name_search);fflush(stdin);cin.clear();
			if(name_search=="\0")
			{
				continue;
			}
			else
			{
				break;
			}
		}
		cls();
		int i=1;
		bu_file.read((char*)&bu, sizeof(bu));
		while(bu_file.eof()!=true)
		{
			if(name_search==bu.passenger_name)
			{
				drawBoxSingleLineWithBG(40,13,127,0+i,179);
				i+=3;
			}
			bu_file.read((char*)&bu, sizeof(bu));
		}
		bu_file.close();
		bu.Header();
		bu_file.open("buy_ticket_data.bin", ios::in);
		bu_file.read((char*)&bu, sizeof(bu));
		while(bu_file.eof()!=true)
		{
			if(name_search==bu.passenger_name)
			{
				bu.Output();
				isfound=true;
			}
			bu_file.read((char*)&bu, sizeof(bu));
		}
		if(isfound==false)
		{
			foreColor(6);gotoxy(95,29);cout << "THE NAME IS NOT FOUND";
		}
	}
	bu_file.close();
}
void Updateu()
{
	bu_file.open("buy_ticket_data.bin", ios::in|ios::out);
	if(bu_file.fail())
	{
		boxnodata();
		foreColor(6);gotoxy(88,15);cout << "THE B/T'S FILE HAS NO DATA!!!";
	}
	if(bu_file.good())
	{
		boxsearch();
		string name_update;
		bool isfound=false;
		foreColor(4);gotoxy(105,12);cout << "ENTER THE NAME OF THE PASSENGER THAT YOU WANT TO UPDATE";
		while(true)
		{
			gotoxy(113,16);getline(cin, name_update);fflush(stdin);cin.clear();
			if(name_update=="\0")
			{
				continue;
			}
			else
			{
				break;
			}
		}
		bu_file.read((char*)&bu, sizeof(bu));
		while(bu_file.eof()!=true)
		{
			if(name_update==bu.passenger_name)
			{
				cls();
				bu.Edit();
				bu_file.seekp((int)bu_file.tellg()-sizeof(bu));
				bu_file.write((char*)&bu, sizeof(bu));
				isfound=true;
			}
		bu_file.read((char*)&bu, sizeof(bu));
		}
		if(isfound==false)
		{
			foreColor(6);gotoxy(95,29);cout << "THE NAME IS NOT FOUND";
		}
		if(isfound==true)
		{
			
		}
	}
	bu_file.close();
}
fstream backupu;
void Deleteu()
{
	bu_file.open("buy_ticket_data.bin",ios::in);
	backupu.open("backupu.bin",ios::out|ios::app);
	if(bu_file.fail())
	{
		boxnodata();
		foreColor(6);gotoxy(88,15);cout << "THE B/T'S FILE HAS NO DATA!!!";
	}
	if(bu_file.good())
	{
		boxsearch();
		string name_delete;
		bool isfound=false;
		foreColor(4);gotoxy(105,12);cout << "ENTER THE NAME OF THE PASSENGER THAT YOU WANT TO CANCEL";
		while(true)
		{
			gotoxy(113,16);getline(cin,name_delete);fflush(stdin);cin.clear();
			if(name_delete=="\0")
			{
				continue;
			}
			else
			{
				break;
			}
		}
		bu_file.read((char*)&bu,sizeof(bu));
		while(bu_file.eof()!=true)
		{
			if(name_delete==bu.passenger_name)
			{
				isfound = true;
			}
			else
			{
				backupu.write((char*)&bu,sizeof(bu));
			}
			bu_file.read((char*)&bu,sizeof(bu));
		}
		if(isfound==false)
		{
			foreColor(6);gotoxy(95,29);cout << "THE NAME IS NOT FOUND";
		}
		if(isfound==true)
		{
			foreColor(6);gotoxy(95,29);cout << "SUCCESSFULLY CANCELLED";
		}
	}
	bu_file.close();
	backupu.close();
	remove("buy_ticket_data.bin");
	rename("backupu.bin","buy_ticket_data.bin");
}
void his_inv_booking()
{
	Viewb();
	bt_file.open("booking_ticket_data.bin", ios::in);
	if(bt_file.good())
	{
		string name_inv;
		bool isfound=false;
		HLine(63,7,80,2,'-');
		HLine(63,9,80,2,'-');
		VLine(62,7,1,2,'|');
		VLine(145,7,1,2,'|');
		foreColor(6);gotoxy(73,8);cout << "ENTER PASSENGER'S NAME TO SHOW INVOICE : ";
		while(true)
		{
			foreColor(2);
			gotoxy(115,8);getline(cin,name_inv);fflush(stdin);cin.clear();
			if(name_inv=="\0")
			{
				continue;
			}
			else
			{
				break;
			}
		}
		bt_file.read((char*)&bt, sizeof(bt));
		while(bt_file.eof()!=true)
		{
			if(name_inv==bt.passenger_name)
			{
				cls();
				bt.inv();
				isfound=true;
			}
			bt_file.read((char*)&bt, sizeof(bt));
		}
		if(isfound==false)
		{
			foreColor(4);gotoxy(155,8);cout << "INCORRECT PASSENGER'S NAME!";
		}
	}
	bt_file.close();
}
void his_inv_buy()
{
	Viewu();
	bu_file.open("buy_ticket_data.bin", ios::in);
	if(bu_file.good())
	{
		string name_inv;
		bool isfound=false;
		HLine(63,7,80,2,'-');
		HLine(63,9,80,2,'-');
		VLine(62,7,1,2,'|');
		VLine(145,7,1,2,'|');
		foreColor(6);gotoxy(73,8);cout << "ENTER PASSENGER'S NAME TO SHOW INVOICE : ";
		while(true)
		{
			foreColor(2);
			gotoxy(115,8);getline(cin,name_inv);fflush(stdin);cin.clear();
			if(name_inv=="\0")
			{
				continue;
			}
			else
			{
				break;
			}
		}
		bu_file.read((char*)&bu, sizeof(bu));
		while(bu_file.eof()!=true)
		{
			if(name_inv==bu.passenger_name)
			{
				cls();
				bu.inv();
				isfound=true;
			}
			bu_file.read((char*)&bu, sizeof(bu));
		}
		if(isfound==false)
		{
			foreColor(4);gotoxy(155,8);cout << "INCORRECT PASSENGER'S NAME!";
		}
	}
	bu_file.close();
}
#endif