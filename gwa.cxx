#include<iostream>
using namespace std;

int main()
{
	int q1, q2, p1, p2, mt, ft, averageq, averagep, averagee, average;
	float gwa;
	
	cout << "enter your quiz 1: ";
	cin >> q1;
	
	cout << "enter your quiz 2: ";
	cin >> q2;
	
	cout << "enter your performance task: ";
	cin >> p1;
	
	cout<<"enter your performance task: ";
	cin >> p2;
	
    cout<<"enter your mid term: ";
	cin>>mt;
	
	cout<<"enter your final term: ";
	cin >> ft;
	
	averageq=(q1+q2)/2;
	
	averagep=(p1+p2)/2;
	
	averagee=(mt+ft)/2;
	
	average=(averageq * 0.30) + (averagep * 0.40) + (averagee * 0.30);
	
	if (average >= 101){
	    gwa= 1.00;
	}
	else if (average >= 90){
	    gwa = 1.00;
     }   
	else if (average >= 80) {
	    gwa = 2.00;
	 } 
	 else if (average >= 70) {
	     gwa = 3.00;
	  }
	  else {
	      gwa = 5.00;
	  }    
	
	
	
	cout<<"This is your score : "  <<average<< endl;
	cout<< "Your GWA is: " << gwa << endl;
	

	return 0;
}