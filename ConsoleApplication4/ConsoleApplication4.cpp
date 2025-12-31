
#include <iostream>

using namespace std;

//void cl() {
//
//	int arr[] = { 10, 20, 30, 40 };
//
//	for (int x : arr)
//	{
//		cout << x << endl;
//	}
//}

//int sum()

int main()
{
	
	{
		//cl();

	//int color;
	//cout << "enter the num color \n 1=> red:   \n 2=> green:  \n 3=>black: \n==>  ";
	//cin >> color;
	//switch (color) {
	//case 1 :
	//	cout << "red";
	//	break;

	//case 2:
	//	cout << "green";
	//	break;


	//case 3:
	//	cout << "black";
	//	break;
	//default:
	//	cout << "None Color";
	//	break;
	//	
	//}


	//if (1==5) {
	//	cout << "true";
	//}
	//else {
	//	cout << "false";
	//}

	//int arr[] = { 10, 20, 30, 40 };

	//for (int x : arr)
	//{
	//	cout << x << endl;
	//}

	//string name = "CPLUS";

	//for (char c : name)
	//{
	//	cout << c << endl;
	//}

	//int sum = 0;

	//for (int x = 1; x <= 100; x++) {
	//	if (x % 2 == 0 && x % 3 == 0) {
	//		sum += x;
	//	}
	//}

	//cout << sum;

	/*int n = 4,
	int c = 0;
	int i, x;
	while (i > n) {
		cout << i << endl;
		i++;
	}*/

	//int i = 1;
	//do {
	//	cout << i <<endl;
	//	i++;
	//} while (i<5);

	//int num = 2;
	//do {
	//	cout << (num % 2) <<endl;
	//	num /= 2;
	//} while (num!=0);


	/*int a, b;
	cin >> a;
	cin >> b;
	int r = 1;
	for (int i =1; i <= b; i++) {
		r *= a;
	}
	cout << r;*/


	/*double x = pow(2, 2);
	cout << x;*/





	}


	
	//int sum = 1;
	//for (int i = 1; i <= 5; i++) {
	//	sum = sum * i;
	//}
	//cout << sum << endl;


	//{
	//	int num_N = 1;
	//	int fact = 1;
	//	while (num_N <= 5) {
	//		fact *= num_N;
	//		num_N++;
	//	}
	//	cout << fact << endl;
	//}


	/*for (int i = 1; i <= 5; i++) {

		for (int k = 5; k > i; k--)
			cout << " ";

		for (int j = 1; j <= (2 * i - 1); j++)
			cout << "*";

		cout << endl;
	}*/ 


	//int n = 4;   // عدد السطور

	//for (int i = 1; i < n; i++) {
	//	for (int k = 0; k < n - i; k++)
	//	{
	//		cout << " ";
	//	}
	//	for (int j = 1; j <= i - 1; j++)
	//	{
	//		cout << "*";
	//	}


	//	cout << endl;



	//
	//}


	int n = 4;
	for (int i = 0; i < n; i++) {
		for (int k = 0; k < n - i - 1; k++) {
			cout << " ";
		}



		for (int j = 1; j <= i; j++) {
			cout << j <<" ";
		}
	
		for (int j = i - 1; j >= 1; j--) {
			cout << j <<" ";
		}


		cout << "\n";

	}
	

	for (int i = n; i > 0; i--) {
		for (int k = 0; k < n - i - 1; k++) {
			cout << " ";
		}



		for (int j = 1; j <= i; j++) {
			cout << j << " ";
		}

		for (int j = i - 1; j >= 1; j--) {
			cout << j << " ";
		}


		cout << "\n";

	}




	return 0;

}


