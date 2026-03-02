#include <iostream>
#include <string>

using namespace std;


bool isspace(char c) {
    return c == ' '; 

}


bool isPunctuation(char c) {
    
    string punct = ".,!?;:-()[]{}'\"";
	return punct.find(c) != string::npos; // Якщо символ знайдено в рядку punct, він є пунктуацією  
}

string processString(string s) {
    string result = "";

    for (size_t i = 0; i < s.length(); i++) {
        
        if (isPunctuation(s[i])) {
            
            if (!result.empty() && result.back() == ' ') {
				result.pop_back(); // видаляємо останній символ (пробіл) з результату       
            }
            result += s[i];

            // Пропускаємо всі пробіли, що йдуть одразу ПІСЛЯ пунктуації
            while (i + 1 < s.length() && s[i + 1] == ' ') {
                i++;
            }
        }
        else if (s[i] != ' ') {
            result += s[i];
        }
        else {
            // Додаємо пробіл між словами, якщо це не початок і не перед пунктуацією
            if (!result.empty() && result.back() != ' ') {
                result += ' ';
            }
        }
    }
    return result;
}

int main() {
    string str;
    cout << "Enter string:" << endl;
    getline(cin, str);

    cout << "Result:" << endl;
    cout << processString(str) << endl;

    return 0;
}