// EXPERIENCE
// 14:12 14/12/2026
// Author: RIZK | Written manually without AI assistance.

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
				Sleep(400);
			}

			cout << endl << "\t READY !";
			Sleep(4000);
		}
};

class Experience {
	public:
		Experience() {
			clear();

			cout << "####### EXPERIENCE #######";
			cout << endl << endl;

			vector<int> notes = {
				// F#m
				440, 554, 440, 554, 440, 587, 440, 554,
				// A
				440, 554, 440, 554, 440, 587, 440, 554,
				// C#m
				415, 554, 415, 554, 415, 587, 415, 554,
				// D + end
				370, 587, 370, 494, 370, 554, 370, 587, 554
			};

			const vector<string> names = {
				"La4 (A4)", "Do#5 (C#5)", "La4 (A4)", "Do#5 (C#5)", "La4 (A4)", "Re5 (D5)", "La4 (A4)", "Do#5 (C#5)",
				"La4 (A4)", "Do#5 (C#5)", "La4 (A4)", "Do#5 (C#5)", "La4 (A4)", "Re5 (D5)", "La4 (A4)", "Do#5 (C#5)",
				"Sol#4 (G#4)", "Do#5 (C#5)", "Sol#4 (G#4)", "Do#5 (C#5)", "Sol#4 (G#4)", "Re5 (D5)", "Sol#4 (G#4)", "Do#5 (C#5)",
				"Fa#4 (F#4)", "Re5 (D5)", "Fa#4 (F#4)", "Si4 (B4)", "Fa#4 (F#4)", "Do#5 (C#5)", "Fa#4 (F#4)", "Re5 (D5)", "Do#5 (C#5)"
			};

			size_t count = notes.size();
			for (size_t r = 0; r < count; r++) {
				cout << names[r] << " - " << notes[r] << "HZ" << endl;
				int duration = (r == count - 1) ? 550 : 180;
				Beep(notes[r], duration);
				Sleep(700);
			}

			Sleep(600);
			cout << endl << "\t DONE !";
		}
};