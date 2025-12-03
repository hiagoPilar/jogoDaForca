#include <iostream>
#include <vector>

using namespace std;

int main() {

	//palavras usáveis no jogo
	vector<string> words = { "laravel", "javascript", "computer", "phyton", "linux", "ubuntu", "angular", "react"};
	//escolhe uma das palavras de forma aleatória
	srand(time(0));
	string word = words[rand() % words.size()];
	//cria um campo onde a palavra vai ficar escondida
	vector<char> hidden(word.size(), '_');
	int lifes = 6;
	char attempt;

	vector<string> forca = {
	"  +---+\n      |\n      |\n      |\n     ===",
	"  +---+\n  O   |\n      |\n      |\n     ===",
	"  +---+\n  O   |\n  |   |\n      |\n     ===",
	"  +---+\n  O   |\n /|   |\n      |\n     ===",
	"  +---+\n  O   |\n /|\\  |\n      |\n     ===",
	"  +---+\n  O   |\n /|\\  |\n /    |\n     ===",
	"  +---+\n  O   |\n /|\\  |\n / \\  |\n     ==="
	};


	while (lifes > 0) {
		cout << forca[6 - lifes] << endl;
		for (char c : hidden) cout << c << " ";
		cout << "\nLifes: " << lifes << endl;

		cout << "Enter a word: ";
		cin >> attempt;

		bool hit = false;
		for (size_t i = 0; i < word.size(); i++) {
			if (word[i] == attempt) {
				hidden[i] = attempt;
				hit = true;
			}
		}

		if (!hit) lifes--;

		if (hidden == vector<char>(word.begin(), word.end())) {
			cout << "Congratulations! You won. The word was " << word << endl;
			break;
		}
	}

	if (lifes == 0) {
		cout << "Game Over! The word was: " << word << endl;
	}

	return 0;

}