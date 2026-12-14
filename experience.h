// EXPERIENCE
// 14:12 14/12/2026

#pragma once;

#include <vector>
#include <iostream>
#include <windows.h>

using std::cout;
using std::endl;
using std::vector;
using std::string;

class Try {
	public:
		Try() {
			cout << "####### TRY IT #######";
			cout << endl << endl;

			vector<int> notes = {262, 294, 330, 349, 392, 440, 494, 523};
			const vector<string> names = {"Do (C4)", "Re (D4)", "Mi (E4)", "Fa (F4)", "Sol (G4)", "La (A4)", "Si (B4)", "Do (C5)"};

			int count = sizeof(notes) / sizeof(notes[0]);

			for (size_t r = 0; r < count; r++) {
				cout << names[r] << " - " << notes[r] << " HZ" << endl;
				Beep(notes[r], 400);
				Sleep(100);
			}

			cout << endl << "\t READY !";
		}
};