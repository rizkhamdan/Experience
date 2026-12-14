// EXPERIENCE
// 14:12 14/12/2026

#pragma once

#include <vector>
#include <iostream>
#include <windows.h>

using std::cout;
using std::endl;
using std::vector;
using std::string;

inline void clear() {
	cout << "\033[2J\033[1;1H";
}

class Try {
	public:
		Try() {
			clear();

			cout << "####### TRY IT #######";
			cout << endl << endl;

			vector<int> notes = {262, 294, 330, 349, 392, 440, 494, 523};
			const vector<string> names = {"Do (C4)", "Re (D4)", "Mi (E4)", "Fa (F4)", "Sol (G4)", "La (A4)", "Si (B4)", "Do (C5)"};

			int count = notes.size();

			for (size_t r = 0; r < count; r++) {
				cout << names[r] << " - " << notes[r] << " HZ" << endl;
				Beep(notes[r], 400);
				Sleep(100);
			}

			Sleep(2500);
			cout << endl << "\t READY !";
		}
};