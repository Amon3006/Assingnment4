#include <iostream>
#include <cstring>
using namespace std;


void new_sort(int * arr, int size){
    // bool swapped = false;
    for(int i =0;i<size;i++){
        for(int j =0; j < size - i -1; j++){
            if (arr[j]>arr[j+1]) 
            swap(arr[j],arr[j+1]);
        }
    }

}

void display(int * arr, int size){
        for(int i =0; i<size; i++ ){
        cout<<arr[i]<<" ";
    }

    cout<<endl;
}

void save_arr(){
    int size;
    cout<<"Enter number of elements: ";
    cin>>size;

    int * arr = new int[size];
    for(int i =0; i<size; i++ ){
        cout<<"Enter element at pos"<< i+1<<" :" <<endl;
        cin>>arr[i];
    }

    new_sort(arr,size);
    display(arr,size);


}

char* asString(){
    int n;
    char ch;
    cout<<"Enter n value for string size:"<<endl;
    cin>>n;
    char* str = new char[n+1];
    for(int i= 0; i<n;i++){
        cin>>str[i];
    }
    str[n] = '\0';
    cout<<"Your string "<<endl;
    cout<<str<<endl;
    return str;
}

void Avrage(){
double avg = 0,x;
int n;
cout<<"Enter number of numbers: "<<endl;

cin>>n;
for(int i = 0; i<n; i++){
    
    cin>>x;
    avg = avg + x;
}

cout<<"Avrage = "<<avg/n;
}

void multiply(){
    int size,x;
    int * arr = new int[size];
    cout<<"Enter size of Array: "<<endl;
    cin>>size;
    for(int i = 0; i<size; i++){
    cout<<"Enter element at pos"<< i+1<<" :" <<endl;
    cin>>arr[i];
    arr[i] *=2;
}

    for(int i = 0; i<size; i++){
    cout<<arr[i]<<" ";
}
}

int main(){
int choose;

do{
    cout<<"Enter 1 for Save n number of elements in dynamic array"<<endl
        <<"Enter 2 for Save n characters as string"<<endl
        <<"Enter 3 for find avrage of n numbers"<<endl
        <<"Enter 4 to multiply every element of array by 2"<<endl
        <<"Enter 0 to exit"<<endl;

    cout<<"chose the option"<<endl;
    cin>>choose;

    switch(choose){
    case 1:
        save_arr();
        break;
    case 2:
        asString();
        break;
    case 3:
        Avrage();
        break;
    case 4:
        multiply();
        break;
    default:
        cout<<"enter between 1-4"<<endl;
    
}
}while (choose != 0);

}

