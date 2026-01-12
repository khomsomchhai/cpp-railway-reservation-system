#include"Header\menu.h"
using namespace std;
Menu Me;
int main()
{
	SetConsoleTitle("Railway Reservation System");
	FullScreen();
	IntroDesign();
	train();
	DesignCS();foreColor(0);
	cls();
	DesignLogin();
	Me.Login();
	return 0;
}