#include<iostream>
#include<string>


int main(int argc,char**argv)
{
	
std::string word;
std::string str1 = "malina";

do
{	
std::cout<<"Guess the word: ";
std::cin>>word;	
if(word == str1)
{
    std::cout<<"Right!You'win!The hidden word - "<<str1<<std::endl;		
} 
  
else
{
    std::cout<<"not right"<<std::endl;
} 
       		
}while(word != str1 );	
	

return 0;	
}

	

