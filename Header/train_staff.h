#ifndef TRAIN_STAFF_H
#define TRAIN_STAFF_H

#include<iostream>
#include"design.h"
#include"fstream"
#include<unordered_set>
using namespace std;

class Train{
	public:
	int number, seat;
	char driver_name[20], leaving_time[10], starting_station[20], destination[20], type[20];
	static unordered_set<int>numSet;
	void Input(){
		BoxInsertTr();
		foreColor(3);	
		gotoxy(55,1);cout << "   ____               __    ______         _        ____     ___                    __  _";         
		gotoxy(55,2);cout << "  /  _/__  ___  __ __/ /_  /_  __/______ _(_)__    /  _/__  / _/__  ______ _  ___ _/ /_(_)__  ___"; 
		gotoxy(55,3);cout << " _/ // _ \\/ _ \\/ // / __/   / / / __/ _ `/ / _ \\  _/ // _ \\/ _/ _ \\/ __/  ' \\/ _ `/ __/ / _ \\/ _ \\";
		gotoxy(55,4);cout << "/___/_//_/ .__/\\_,_/\\__/   /_/ /_/  \\_,_/_/_//_/ /___/_//_/_/ \\___/_/ /_/_/_/\\_,_/\\__/_/\\___/_//_/";
		gotoxy(55,5);cout << "        /_/ ";                                                                                      
		
		while(true)
		{
			foreColor(6);gotoxy(78,18);cout << "NUMBER               :";gotoxy(108,18);number = inputNumber();
			if(numSet.find(number) != numSet.end())
			{
				foreColor(4);gotoxy(148,18);cout << "NUMBER ALREADY INPUT, PRESS ANY KEY TO INPUT A DIFFERENT NUMBER";
				getch();
				clearText(148,18,65,4);
				clearText(108,18,10,6);
			}
			else
			{
				numSet.insert(number);
				break;
			}
		}
		foreColor(6);
		gotoxy(78,21);cout << "DRIVER'S NAME        :";
		while(true){
			gotoxy(108,21);cin.getline(driver_name,20);fflush(stdin);cin.clear();
			if(driver_name[0] == '\0')
			{
				continue;
			}
			else
			{
				break;
			}
		}
		gotoxy(78,24);cout << "QUANTITY OF SEAT     : ";gotoxy(108,24);seat = inputNumber();fflush(stdin);cin.clear();
		gotoxy(78,27);cout << "STARTING STATION     : ";
		while(true){
			gotoxy(108,27);cin.getline(starting_station,29);fflush(stdin);cin.clear();
			if(starting_station[0]=='\0'){
				continue;
			}
			else{
				break;
			}
		}
		gotoxy(78,30);cout << "DESTINATION          : ";
		while(true){
			gotoxy(108,30);cin.getline(destination,20);fflush(stdin);cin.clear();
			if(destination[0]=='\0'){
				continue;
			}
			else{
				break;
			}
		}
		gotoxy(78,33);cout << "TYPE OF TRAIN        : ";
		while(true)
		{
			gotoxy(108,33);cin.getline(type,20);fflush(stdin);cin.clear();
			if(type[0]=='\0')
			{
				continue;
			}
			else
			{
				break;
			}
		}
		gotoxy(78,36);cout << "LEAVING TIME         : ";
		while(true)
		{
			gotoxy(108,36);cin.getline(leaving_time,20);fflush(stdin);cin.clear();
			if(leaving_time[0]=='\0')
			{
				continue;
			}
			else
			{
				break;
			}
		}	
	}
	static void saveNumSet()
	{
		ofstream num_file("Num_Data.bin", ios::binary);
		for(int number : numSet)
		{
			num_file.write((char*)&number, sizeof(number));
		}
		num_file.close();
	}
	static void loatNumSet()
	{
		ifstream num_file("Num_Data.bin", ios::binary);
		if(num_file.is_open())
		{
			int number;
			while(num_file.read((char*)&number, sizeof(number)))
			{
				numSet.insert(number);
			}
			num_file.close();
		}
	}
	void Edit(){
		BoxInsertTr();
		foreColor(3);	
		gotoxy(55,1);cout << " _____       _     _          _____         _        _____     ___                   _   _ ";        
		gotoxy(55,2);cout << "|  |  |___ _| |___| |_ ___   |_   _|___ ___|_|___   |     |___|  _|___ ___ _____ ___| |_|_|___ ___ ";
		gotoxy(55,3);cout << "|  |  | . | . | .'|  _| -_|    | | |  _| .'| |   |  |-   -|   |  _| . |  _|     | .'|  _| | . |   |";
		gotoxy(55,4);cout << "|_____|  _|___|__,|_| |___|    |_| |_| |__,|_|_|_|  |_____|_|_|_| |___|_| |_|_|_|__,|_| |_|___|_|_|";
		gotoxy(55,5);cout << "      |_| ";                                                                                                                               

		editbox();
		
		foreColor(198);gotoxy(25,15);cout << "OLD INFORMATION";
		foreColor(2);gotoxy(10,16);cout << "______________________________________________";
		foreColor(1);gotoxy(15,18);cout << "NUMBER           :  ";foreColor(4);cout << number;
		foreColor(5);gotoxy(10,19);cout << "______________________________________________";
		foreColor(1);gotoxy(15,21);cout << "DRIVER'S NAME    :  ";foreColor(4);cout << driver_name;
		foreColor(5);gotoxy(10,22);cout << "______________________________________________";
		foreColor(1);gotoxy(15,24);cout << "QUANTITY OF SEAT :  ";foreColor(4);cout << seat;
		foreColor(5);gotoxy(10,25);cout << "______________________________________________";
		foreColor(1);gotoxy(15,27);cout << "STARTING STATION :  ";foreColor(4);cout << starting_station;
		foreColor(5);gotoxy(10,28);cout << "______________________________________________";
		foreColor(1);gotoxy(15,30);cout << "DESTINATION      :  ";foreColor(4);cout << destination;
		foreColor(5);gotoxy(10,31);cout << "______________________________________________";
		foreColor(1);gotoxy(15,33);cout << "TYPE OF TRAIN    :  ";foreColor(4);cout << type;
		foreColor(5);gotoxy(10,34);cout << "______________________________________________";
		foreColor(1);gotoxy(15,36);cout << "LEAVING TIME     :  ";foreColor(4);cout << leaving_time;
		foreColor(6);
		gotoxy(78,18);cout << "NUMBER               :";gotoxy(108,18);cout << number << endl;
		gotoxy(78,21);cout << "DRIVER'S NAME        :";
		while(true){
			gotoxy(108,21);cin.getline(driver_name,20);fflush(stdin);cin.clear();
			if(driver_name[0] == '\0')
			{
				continue;
			}
			else
			{
				break;
			}
		}
		gotoxy(78,24);cout << "QUANTITY OF SEAT     : ";gotoxy(108,24);seat = inputNumber();fflush(stdin);cin.clear();
		gotoxy(78,27);cout << "STARTING STATION     : ";
		while(true){
			gotoxy(108,27);cin.getline(starting_station,29);fflush(stdin);cin.clear();
			if(starting_station[0]=='\0'){
				continue;
			}
			else{
				break;
			}
		}
		gotoxy(78,30);cout << "DESTINATION          : ";
		while(true){
			gotoxy(108,30);cin.getline(destination,20);fflush(stdin);cin.clear();
			if(destination[0]=='\0'){
				continue;
			}
			else{
				break;
			}
		}
		gotoxy(78,33);cout << "TYPE OF TRAIN        : ";
		while(true)
		{
			gotoxy(108,33);cin.getline(type,20);fflush(stdin);cin.clear();
			if(type[0]=='\0')
			{
				continue;
			}
			else
			{
				break;
			}
		}
		gotoxy(78,36);cout << "LEAVING TIME         : ";
		while(true)
		{
			gotoxy(108,36);cin.getline(leaving_time,20);fflush(stdin);cin.clear();
			if(leaving_time[0]=='\0')
			{
				continue;
			}
			else
			{
				break;
			}
		}
	}
	void Output()
	{
		cout << "\n\n";
		cout<<left<<"\t\t\t\t\t";foreColor(134);cout<<"  "<<setw(15)<<number<<setw(20)<<driver_name
		<<setw(18)<<seat<<setw(20)<<starting_station<<setw(20)<<destination<<setw(18)<<type<<leaving_time<<endl;
	}
	void Header()
	{
		foreColor(3);		
		gotoxy(67,1);cout << ".____    .__          __            _____  ___________             .__ ";       
		gotoxy(67,2);cout << "|    |   |__| _______/  |_    _____/ ____\\ \\__    ___/___________  |__| ____";
		gotoxy(67,3);cout << "|    |   |  |/  ___/\\   __\\  /  _ \\   __\\    |    |  \\_  __ \\__  \\ |  |/    \\";
		gotoxy(67,4);cout << "|    |___|  |\\___ \\  |  |   (  <_> )  |      |    |   |  | \\// __ \\|  |   |  \\";
		gotoxy(67,5);cout << "|_______ \\__/____  > |__|    \\____/|__|      |____|   |__|  (____  /__|___|  /";
		gotoxy(67,6);cout << "        \\/       \\/                                              \\/        \\/ ";
		drawBoxSingleLineWithBG(40,10,127,1,145);
		foreColor(151);
		gotoxy(42,11);cout<<left<<setw(15)<<"NUMBER"<<setw(20)<<"DRIVER'S NAME"
		<<setw(18)<<"QTY OF SEATS"<<setw(20)<<"STARTING STATION"<<setw(20)<<"DESTINATION"<<setw(18)<<"TYPE"<<"LEAVING TIME"<<endl;
	}
	void tr_detail()
	{
		int x=1;
		char op;
		do{
			cls();
			tr_det_des();
			if(x==1)
			{
				train1();
				foreColor(87);gotoxy(85,5);cout << ">>>>> ";foreColor(4);cout<<"   TRAIN NUMBER : 1   ";foreColor(87);cout<<" <<<<<";
				foreColor(7);
			}
			if(x==2)
			{
				train2();
				foreColor(87);gotoxy(85,5);cout << ">>>>> ";foreColor(4);cout<<"   TRAIN NUMBER : 2   ";foreColor(87);cout<<" <<<<<";
				foreColor(7);
			}
			if(x==3)
			{
				train3();
				foreColor(87);gotoxy(85,5);cout << ">>>>> ";foreColor(4);cout<<"   TRAIN NUMBER : 3   ";foreColor(87);cout<<" <<<<<";
				foreColor(7);
			}
			op=getch();
			switch(op)
			{
				case 75:
				{
					x--;
					if(x<1)
					{
						x=3;
					}
					break;
				}
				case 77:
				{
					x++;
					if(x>3)
					{
						x=1;
					}
					break;
				}
			}
		}while(op!=27);
	}
};
unordered_set<int>Train::numSet;
Train tr;
fstream tr_file;
void Insert()
{
	tr_file.open("train_data.bin",ios::out|ios::app);
	tr.Input();
	tr_file.write((char*)&tr,sizeof(tr));
	tr_file.close();
	Train::saveNumSet();
}
void View()
{
	tr_file.open("train_data.bin", ios::in);
	if(tr_file.fail())
	{
		boxnodata();
		foreColor(6);gotoxy(87,15);cout << "THE TRAIN'S FILE HAS NO DATA!!!";
	}
	if(tr_file.good())
	{
		if(tr_file.good())
		{
			int i=1;
			tr_file.read((char*)&tr,sizeof(tr));
			while(tr_file.eof()!=true)
			{
				drawBoxSingleLineWithBG(40,13,127,0+i,128);
				i+=3;
				tr_file.read((char*)&tr,sizeof(tr));
			}
		}
	}
	tr_file.close();
	tr_file.open("train_data.bin", ios::in);
	if(tr_file.fail())
	{
		boxnodata();
		foreColor(6);gotoxy(87,15);cout << "THE TRAIN'S FILE HAS NO DATA!!!";
	}
	if(tr_file.good())
	{
		tr.Header();
		tr_file.read((char*)&tr,sizeof(tr));
		while(tr_file.eof()!=true)
		{
			tr.Output();
			tr_file.read((char*)&tr,sizeof(tr));
		}
	}
	tr_file.close();
}
void Search()
{
	
	tr_file.open("train_data.bin",ios::in);
	if(tr_file.fail())
	{
		boxnodata();
		foreColor(6);gotoxy(87,15);cout << "THE TRAIN'S FILE HAS NO DATA!!!";
	}
	if(tr_file.good())
	{
		int num_search;
		bool isfound=false;
		boxsearch();
		foreColor(4);gotoxy(105,12);cout << "ENTER THE NUMBER OF THE TRAIN THAT YOU WANT TO SHOW";gotoxy(113,16);num_search=inputNumber();
		tr_file.read((char*)&tr,sizeof(tr));
		while(tr_file.eof()!=true)
		{
			if(num_search==tr.number)
			{
				cls();
				drawBoxSingleLineWithBG(40,13,127,1,128);
				tr.Header();
				tr.Output();
				
				isfound=true;
			}
			tr_file.read((char*)&tr,sizeof(tr));
		}
		if(isfound==false)
		{
			foreColor(6);gotoxy(95,29);cout << "THE NUMBER IS NOT FOUND";
		}
	}
	tr_file.close();
}
void Update()
{
	tr_file.open("train_data.bin",ios::in|ios::out);
	if(tr_file.fail())
	{
		boxnodata();
		foreColor(6);gotoxy(87,15);cout << "THE TRAIN'S FILE HAS NO DATA!!!";
	}
	if(tr_file.good())
	{
		boxsearch();
		int num_update;
		bool isfound=false;
		foreColor(4);gotoxy(105,12);cout << "ENTER THE NUMBER OF THE TRAIN THAT YOU WANT TO UPDATE";gotoxy(113,16);num_update=inputNumber();
		tr_file.read((char*)&tr,sizeof(tr));
		while(tr_file.eof()!=true)
		{
			if(num_update==tr.number)
			{
				cls();
				tr.Edit();
				tr_file.seekp((int)tr_file.tellg()-sizeof(tr));
				tr_file.write((char*)&tr,sizeof(tr));
				isfound=true;
			}
			tr_file.read((char*)&tr,sizeof(tr));
		}
		if(isfound==false)
		{
			foreColor(6);gotoxy(95,29);cout << "THE NUMBER IS NOT FOUND";
		}
		if(isfound==true)
		{
			foreColor(39);gotoxy(83,39);cout << "THE TRAIN HAS BEEN SUCCESSFULLY UPDATED";
		}
	}
	tr_file.close();
}
fstream backup;
void Delete()
{
	tr_file.open("train_data.bin",ios::in);
	backup.open("backup.bin",ios::out|ios::app);
	if(tr_file.fail())
	{
		boxnodata();
		foreColor(6);gotoxy(87,15);cout << "THE TRAIN'S FILE HAS NO DATA!!!";
	}
	if(tr_file.good())
	{
		boxsearch();
		int num_delete;
		bool isfound=false;
		foreColor(4);gotoxy(105,12);cout << "ENTER THE NUMBER OF THE TRAIN THAT YOU WANT TO DELETE";gotoxy(113,16);num_delete=inputNumber();
		tr_file.read((char*)&tr,sizeof(tr));
		while(tr_file.eof()!=true)
		{
			if(num_delete==tr.number)
			{
				isfound = true;
				Train::numSet.erase(num_delete);
			}
			else
			{
				backup.write((char*)&tr,sizeof(tr));
			}
			tr_file.read((char*)&tr,sizeof(tr));
		}
		if(isfound==false)
		{
			foreColor(6);gotoxy(95,29);cout << "THE NUMBER IS NOT FOUND";
		}
		if(isfound==true)
		{
			foreColor(6);gotoxy(95,29);cout << "SUCCESSFULLY DELETED";
		}
	}
	tr_file.close();
	backup.close();
	remove("train_data.bin");
	rename("backup.bin","train_data.bin");
	Train::saveNumSet();
}
class staff{
	public:
		int id;
		char name[20], gender[10], position[20],phoneNum[15],address[30];
		float salary;
		static unordered_set<int>idSet;
	void Input()
	{
		foreColor(3);	
		gotoxy(55,1);cout << " ___                _     ___ _         __  __   ___       __                    _   _ ";         
		gotoxy(55,2);cout << "|_ _|_ _  _ __ _  _| |_  / __| |_ __ _ / _|/ _| |_ _|_ _  / _|___ _ _ _ __  __ _| |_(_)___ _ _ "; 
		gotoxy(55,3);cout << " | || ' \\| '_ \\ || |  _| \\__ \\  _/ _` |  _|  _|  | || ' \\|  _/ _ \\ '_| '  \\/ _` |  _| / _ \\ ' \\ ";
		gotoxy(55,4);cout << "|___|_||_| .__/\\_,_|\\__| |___/\\__\\__,_|_| |_|   |___|_||_|_| \\___/_| |_|_|_\\__,_|\\__|_\\___/_||_|";
		gotoxy(55,5);cout << "          |_|";                                                                                    
		BoxInsertTr();
		while(true)
		{
			foreColor(6);gotoxy(78,18);cout << "ID               :";gotoxy(108,18);id=inputNumber();
			if(idSet.find(id) != idSet.end())
			{
				foreColor(4);gotoxy(148,18);cout << "ID ALREADY INPUT, PRESS ANY KEY TO INPUT A DIFFERENT ID";
				getch();
				clearText(148,18,65,4);
				clearText(108,18,10,6);
			}
			else
			{
				idSet.insert(id);
				break;
			}
		}
		foreColor(6);
		gotoxy(78,21);cout << "NAME             :";
		while(true)
		{
			gotoxy(108,21);cin.getline(name,20);fflush(stdin);cin.clear();
			if(name[0]=='\0')
			{
				continue;
			}
			else
			{
				break;
			}
		}
		gotoxy(78,24);cout << "GENDER           :";
		while(true)
		{
			gotoxy(108,24);cin.getline(gender,10);fflush(stdin);cin.clear();
			if(gender[0]=='\0')
			{
				continue;
			}
			else
			{
				break;
			}
		}
		gotoxy(78,27);cout << "PHONE NUMBER     :";
		while(true)
		{
			gotoxy(108,27);cin.getline(phoneNum,15);fflush(stdin);cin.clear();
			if(phoneNum[0]=='\0')
			{
				continue;
			}
			else
			{
				break;
			}
		}
		gotoxy(78,30);cout << "ADDRESS          :";
		while(true)
		{
			gotoxy(108,30);cin.getline(address,30);fflush(stdin);cin.clear();
			if(address[0]=='\0')
			{
				continue;
			}
			else
			{
				break;
			}
		}
		gotoxy(78,33);cout << "POSITION         :";
		while(true)
		{
			gotoxy(108,33);cin.getline(position,20);fflush(stdin);cin.clear();
			if(position[0]=='\0')
			{
				continue;
			}
			else
			{
				break;
			}
		}
		gotoxy(78,36);cout << "SALARY           :";gotoxy(108,36);salary=inputNumber();
	}
	static void saveIDSet()
	{
		ofstream id_file("ID_Data.bin", ios::binary);
		for(int id : idSet)
		{
			id_file.write((char*)&id, sizeof(id));
		}
		id_file.close();
	}
	static void loatIDSet()
	{
		ifstream id_file("ID_Data.bin", ios::binary);
		if(id_file.is_open())
		{
			int id;
			while(id_file.read((char*)&id, sizeof(id)))
			{
				idSet.insert(id);
			}
			id_file.close();
		}
	}
	void Edit()
	{
		foreColor(3);	
		gotoxy(60,1);cout << R"(U _____ u ____              _____        ____     _____      _       _____   _____ )";    
		gotoxy(60,2);cout << R"(\| ___"|/|  _"\    ___     |_ " _|      / __"| u |_ " _| U  /"\  u  |" ___| |" ___| )";    
		gotoxy(60,3);cout << R"( |  _|" /| | | |  |_"_|      | |       <\___ \/    | |    \/ _ \/  U| |_  uU| |_  u )";    
		gotoxy(60,4);cout << R"( | |___ U| |_| |\  | |      /| |\       u___) |   /| |\   / ___ \  \|  _|/ \|  _|/   )";   
		gotoxy(60,5);cout << R"( |_____| |____/ uU/| |\u   u |_|U       |____/>> u |_|U  /_/   \_\  |_|     |_|     )";    
		gotoxy(60,6);cout << R"( <<   >>  |||_.-,_|___|_,-._// \\_       )(  (__)_// \\_  \\    >>  )(\\,-  )(\\,-  )";    
		gotoxy(60,7);cout << R"((__) (__)(__)_)\_)-' '-(_/(__) (__)     (__)    (__) (__)(__)  (__)(__)(_/ (__)(_/  )";    
        
		editbox();   
		                                
		foreColor(198);gotoxy(25,15);cout << "OLD INFORMATION";
		foreColor(2);gotoxy(10,16);cout << "______________________________________________";
		foreColor(1);gotoxy(15,18);cout << "ID           :  ";foreColor(4);cout << id;
		foreColor(5);gotoxy(10,19);cout << "______________________________________________";
		foreColor(1);gotoxy(15,21);cout << "NAME         :  ";foreColor(4);cout << name;
		foreColor(5);gotoxy(10,22);cout << "______________________________________________";
		foreColor(1);gotoxy(15,24);cout << "GENDER       :  ";foreColor(4);cout << gender;
		foreColor(5);gotoxy(10,25);cout << "______________________________________________";
		foreColor(1);gotoxy(15,27);cout << "PHONE NUMBER :  ";foreColor(4);cout << phoneNum;
		foreColor(5);gotoxy(10,28);cout << "______________________________________________";
		foreColor(1);gotoxy(15,30);cout << "ADDRESS      :  ";foreColor(4);cout << address;
		foreColor(5);gotoxy(10,31);cout << "______________________________________________";
		foreColor(1);gotoxy(15,33);cout << "POSITION     :  ";foreColor(4);cout << position;
		foreColor(5);gotoxy(10,34);cout << "______________________________________________";
		foreColor(1);gotoxy(15,36);cout << "SALARY       :  ";foreColor(4);cout << '$' << salary;								
										                                      
		BoxInsertTr();
		foreColor(6);
		gotoxy(78,18);cout << "ID               :";gotoxy(108,18);cout << id << endl;
		gotoxy(78,21);cout << "NAME             :";
		while(true)
		{
			gotoxy(108,21);cin.getline(name,20);fflush(stdin);cin.clear();
			if(name[0]=='\0')
			{
				continue;
			}
			else
			{
				break;
			}
		}
		gotoxy(78,24);cout << "GENDER           :";
		while(true)
		{
			gotoxy(108,24);cin.getline(gender,10);fflush(stdin);cin.clear();
			if(gender[0]=='\0')
			{
				continue;
			}
			else
			{
				break;
			}
		}
		gotoxy(78,27);cout << "PHONE NUMBER     :";
		while(true)
		{
			gotoxy(108,27);cin.getline(phoneNum,15);fflush(stdin);cin.clear();
			if(phoneNum[0]=='\0')
			{
				continue;
			}
			else
			{
				break;
			}
		}
		gotoxy(78,30);cout << "ADDRESS          :";
		while(true)
		{
			gotoxy(108,30);cin.getline(address,30);fflush(stdin);cin.clear();
			if(address[0]=='\0')
			{
				continue;
			}
			else
			{
				break;
			}
		}
		gotoxy(78,33);cout << "POSITION         :";
		while(true)
		{
			gotoxy(108,33);cin.getline(position,20);fflush(stdin);cin.clear();
			if(position[0]=='\0')
			{
				continue;
			}
			else
			{
				break;
			}
		}
		gotoxy(78,36);cout << "SALARY           :";gotoxy(108,36);salary=inputNumber();
	}
	void Output()
	{
		cout<<endl;
		cout<<left<<"\t\t\t\t\t";foreColor(180);cout<<"  "<<setw(15)<<id<<setw(20)<<name<<setw(20)<<gender<<setw(20)<<phoneNum<<setw(20)
		<<address<<setw(20)<<position<<fixed<<setprecision(2)<<'$'<<salary<<"\n\n";
	}
	void Header()
	{
		foreColor(4);		
		gotoxy(67,1);cout << ".____    .__          __            _____    _________ __          _____  _____ ";
		gotoxy(67,2);cout << "|    |   |__| _______/  |_    _____/ ____\\  /   _____//  |______ _/ ____\\/ ____\\";
		gotoxy(67,3);cout << "|    |   |  |/  ___/\\   __\\  /  _ \\   __\\   \\_____  \\\\   __\\__  \\\\   __\\\\   __\\ ";
		gotoxy(67,4);cout << "|    |___|  |\\___ \\  |  |   (  <_> )  |     /        \\|  |  / __ \\|  |   |  | ";  
		gotoxy(67,5);cout << "|_______ \\__/____  > |__|    \\____/|__|    /_______  /|__| (____  /__|   |__| ";  
		gotoxy(67,6);cout << "        \\/       \\/                                \\/           \\/   ";           
		drawBoxSingleLineWithBG(40,10,127,1,145);
		foreColor(151);
		gotoxy(42,11);cout<<left<<setw(15)<<"ID"<<setw(20)<<"NAME"<<setw(20)<<"GENDER"<<setw(20)<<"PHONE NUMBER"<<setw(20)
		<<"ADDRESS"<<setw(20)<<"POSITION"<<"SALARY"<<"\n\n";
	}
};
unordered_set<int>staff::idSet;
staff st;
fstream st_file;
void Inserts()
{
	st_file.open("staff_data.bin", ios::out|ios::app);
	st.Input();
	st_file.write((char*)&st, sizeof(st));
	st_file.close();
	staff::saveIDSet();
}
void Views()
{
	st_file.open("staff_data.bin", ios::in);
	if(st_file.fail())
	{
		boxnodata();
		foreColor(6);gotoxy(87,15);cout << "THE STAFF'S FILE HAS NO DATA!!!";
	}
	if(st_file.good())
	{
		int i=1;
		st_file.read((char*)&st, sizeof(st));
		while(st_file.eof()!=true)
		{
			drawBoxSingleLineWithBG(40,13,127,0+i,179);
			i+=3;
			st_file.read((char*)&st, sizeof(st));
		}
	}
	st_file.close();
	st_file.open("staff_data.bin", ios::in);
	if(st_file.fail())
	{
		boxnodata();
		foreColor(6);gotoxy(87,15);cout << "THE STAFF'S FILE HAS NO DATA!!!";
	}
	if(st_file.good())
	{
		st.Header();
		st_file.read((char*)&st, sizeof(st));
		while(st_file.eof()!=true)
		{
			st.Output();
			st_file.read((char*)&st, sizeof(st));
		}
	}
	st_file.close();
}
void Searchs()
{
	st_file.open("staff_data.bin", ios::in);
	if(st_file.fail())
	{
		boxnodata();
		foreColor(6);gotoxy(87,15);cout << "THE STAFF'S FILE HAS NO DATA!!!";
	}
	if(st_file.good())
	{
		boxsearch();
		int id_search;
		bool isfound=false;
		foreColor(4);gotoxy(105,12);cout << "ENTER THE ID OF THE STAFF THAT YOU WANT TO SHOW";gotoxy(113,16);id_search=inputNumber();
		st_file.read((char*)&st, sizeof(st));
		while(st_file.eof()!=true)
		{
			if(id_search==st.id)
			{
				cls();
				drawBoxSingleLineWithBG(40,13,127,1,179);
				st.Header();
				st.Output();
				isfound=true;
			}
			st_file.read((char*)&st, sizeof(st));
		}
		if(isfound==false)
		{
			foreColor(6);gotoxy(95,29);cout << "THE ID IS NOT FOUND";
		}
	}
	st_file.close();
}
void Updates()
{
	st_file.open("staff_data.bin", ios::in|ios::out);
	if(st_file.fail())
	{
		boxnodata();
		foreColor(6);gotoxy(87,15);cout << "THE STAFF'S FILE HAS NO DATA!!!";
	}
	if(st_file.good())
	{
		boxsearch();
		string name_update;
		bool isfound=false;
		foreColor(4);gotoxy(105,12);cout << "ENTER THE NAME OF THE STAFF THAT YOU WANT TO UPDATE";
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
		st_file.read((char*)&st, sizeof(st));
		while(st_file.eof()!=true)
		{
			if(name_update==st.name)
			{
				cls();
				st.Edit();
				st_file.seekp((int)st_file.tellg()-sizeof(st));
				st_file.write((char*)&st, sizeof(st));
				isfound=true;
			}
		st_file.read((char*)&st, sizeof(st));
		}
		if(isfound==false)
		{
			foreColor(6);gotoxy(95,29);cout << "THE NAME IS NOT FOUND";
		}
		if(isfound==true)
		{
			foreColor(39);gotoxy(83,39);cout << "THE STAFF HAS BEEN SUCCESSFULLY UPDATED";
		}
	}
	st_file.close();
}
fstream backups;
void Deletes()
{
	st_file.open("staff_data.bin",ios::in);
	backups.open("backups.bin",ios::out|ios::app);
	if(st_file.fail())
	{
		boxnodata();
		foreColor(6);gotoxy(87,15);cout << "THE STAFF'S FILE HAS NO DATA!!!";
	}
	if(st_file.good())
	{
		boxsearch();
		int id_delete;
		bool isfound=false;
		foreColor(4);gotoxy(105,12);cout << "ENTER THE ID OF THE STAFF THAT YOU WANT TO DELETE";gotoxy(113,16);id_delete=inputNumber();
		st_file.read((char*)&st,sizeof(st));
		while(st_file.eof()!=true)
		{
			if(id_delete==st.id)
			{
				isfound = true;
				staff::idSet.erase(id_delete);
			}
			else
			{
				backups.write((char*)&st,sizeof(st));
			}
			st_file.read((char*)&st,sizeof(st));
		}
		if(isfound==false)
		{
			foreColor(6);gotoxy(95,29);cout << "THE ID IS NOT FOUND";
		}
		if(isfound==true)
		{
			foreColor(6);gotoxy(95,29);cout << "SUCCESSFULLY DELETED";
		}
	}
	st_file.close();
	backups.close();
	remove("staff_data.bin");
	rename("backups.bin","staff_data.bin");
	staff::saveIDSet();
}
#endif