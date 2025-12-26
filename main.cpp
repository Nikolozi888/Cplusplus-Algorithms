#include <iostream>
#include <cmath>
#include <cstdlib>
using namespace std;

int main(int argc, char** argv) {
	
	// 1
	   	int n;
	    cout << "sheiyvanet masivis zoma: ";
	    cin >> n;
	
	    int arr[n];
	
	
	    for (int i = 0; i < n; i++) {
	        cout << "sheiyvanet ricxvis max mnishvneloba (min=0): ";
	        int maxv;
	        cin >> maxv;
	        arr[i] = rand() % (maxv + 1); 
	    }
	
	    int sum = 0;
	    long product = 1;
	
	    for (int i = 0; i < n; i++) {
	        sum += arr[i];
	        product *= arr[i];
	    }
	
	    double avg = (double)sum / n;
	
	    cout << "Jami: " << sum << endl;
	    cout << "Sashualo aritmetikuli: " << avg << endl;
	    cout << "Namravli: " << product << endl;
    
    cout << endl;
    
    // 2
     	int N;
	    cout << "sheiyvanet masivis zoma: ";
	    cin >> N;
	
	    int arr2[N];
	
	    for (int i = 0; i < N; i++) {
	        arr[i] = rand() % 100;
	    }
	
	    int even = 0, odd = 0;
	
	    for (int i = 0; i < N; i++) {
	        if (arr[i] % 2 == 0) even++;
	        else odd++;
	    }
	
	    cout << "luwri: " << even << endl;
	    cout << "kenti: " << odd << endl;
	    
	cout << endl;
	    
	// 3
		int z;
	    cout << "sheiyvanet masivis zoma: ";
	    cin >> z;
	
	    int array[z];
	
	    for (int i = 0; i < z; i++) {
	    	cout << "sheiyvanet ricxvi: ";
	        cin >> array[i];
	    }
	
	    for (int i = 0; i < z; i++) {
	        if (array[i] < 0) array[i] = 0;
	    }
	
	    cout << "ganaxlebuli masivi: ";
	    for (int i = 0; i < z; i++) {
	        cout << array[i] << " ";
	    }
	    
	cout << endl;
	    
	// 4
		int x;
		cout << "sheiyvanet masivis zoma: ";
		cin >> x;
		
		int a, b;
		cout << "sheiyvanet a: ";
		cin >> a;
		cout << "sheiyvanet b: ";
		cin >> b;
		
		int mas[x];
		
		for (int i = 0; i < x; i++) {
		    mas[i] = rand() % (b - a + 1) + a;
		}
		
		cout << "masivi: ";
		for (int i = 0; i < x; i++) {
		    cout << mas[i] << " ";
		}



    return 0;
}

