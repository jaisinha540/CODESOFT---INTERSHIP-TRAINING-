#include<iostream>
#include<cstdlib>
#include<ctime>
int main(){
    std::srand(static_cast<unsigned int>(std::time(nullptr)));

    int secret_number = std::rand()% 100 + 1;
    int user_guess = 0;
    int attempts = 0;
    std:: cout<<"==============================\n";
    std:: cout<<"   WELCOME TO THE GUESSING GAME  \n";
    std:: cout<<"===============================\n";
    std::cout<<"I have picked a secret number between 1 and 100.\n";
    std:: cout<<"Can you guess what it is?\n\n";

    do{
        std::cout<<" Enter your guess: ";
        std::cin>> user_guess;
        attempts++;
        if(user_guess > secret_number){
        std::cout<<"Too High ! Try a lower number.\n\n";
        }
        else if(user_guess < secret_number){
            std::cout<<"Too Low ! Try a higher number.\n\n";}
            else{
                std::cout<<"\n Congratulations! You guessed the correct number!\n";
                std::cout<<"It took you "<<attempts<<" attempts.\n";
            }}
            while(user_guess!=secret_number);
            return 0;}