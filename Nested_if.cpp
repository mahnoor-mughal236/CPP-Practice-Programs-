  #include <iostream>
  using namespace std;

int main()
{
cout << " Nested if " << endl ;
		
		int percentage ;
	
	cout << " Enter your percentage = "<< endl ;
	
	cin >> percentage ;
	
	if ( percentage >= 90 ) { 
	
	                  cout <<" Oh ! you were so close ! " ;
	            if (percentage > 90) {
	            	cout<< " Congrats! You are selected " ;
	            }
	} else 
	          { 
	              cout << "Sorry! You are not selected" ;
			  }
        return0;
        }
