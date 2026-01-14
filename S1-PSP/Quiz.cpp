#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main(){
    // Quiz questions and answers
    string questions[] = {
        "What is the capital of France?",
        "What is the capital of Germany?",
        "What is the capital of Italy?",
        "What is the capital of Spain?",
        "What is the capital of Portugal?",
        "What is the capital of Netherlands?",
        "What is the capital of Belgium?",
        "What is the capital of Austria?",
        "What is the capital of Switzerland?",
        "What is the capital of Norway?"
    };
    
    string answers[] = {
        "paris", "berlin", "rome", "madrid", "lisbon",
        "amsterdam", "brussels", "vienna", "bern", "oslo"
    };
    
    string userAnswer;
    int score = 0;
    
    // Ask all questions
    for(int i = 0; i < 10; i++){
        cout << questions[i] << " ";
        getline(cin, userAnswer);
        
        // Convert to lowercase for comparison
        transform(userAnswer.begin(), userAnswer.end(), userAnswer.begin(), ::tolower);
        
        if(userAnswer == answers[i]){
            cout << "Correct!\n";
            score++;
        } else {
            cout << "Wrong! The answer is " << answers[i] << "\n";
        }
    }
    
    cout << "Final score: " << score << "/10\n";
    
    return 0;
}
