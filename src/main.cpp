#include<iostream>
#include "img_view.h"
#include "video_view.h"

using namespace std;
int main(){
	string output_path = "../output",
	input_path="../assets/gigacat.jpg";

	img_read(input_path);

	input_path="../assets/ai-baby.mp4";
	video_read(input_path);

    cout<<"Program executed..."<<endl;
	return 0;
}
