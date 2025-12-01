#include <iostream>
#include <fstream>
#include <string>




int main(){
	std::ifstream input("input");
	std::string		text;
	int				num = 50;
	int				res = 0;

	while (std::getline(input, text)){
		if (text[0] == 'L'){
			num -= std::stoi(text.substr(1));
			while (num < 0){
				num = 100 + num;
				res ++;
			}
		}
		else if (text[0] == 'R'){
			num += std::stoi(text.substr(1));
			while (num >= 100){
				num -= 100;
				res ++;
			}
		}
		if (num == 0)
			res ++;
	}
	std::cout << res << std::endl;
	return(0);
}
