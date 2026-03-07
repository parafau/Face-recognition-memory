#include<iostream>
#include "img_view.h"
using namespace std;
int main(){
	string output_path = "/data/data/com.termux/files/home/storage/documents/face-req-output",
	input_path="./assets/gigacat.jpg";
	img_read(input_path,output_path);
        cout<<"Progra executed..."<<endl;
	return 0;
}
