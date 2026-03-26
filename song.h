//
// Created by farishta989673 on 3/26/2026.
//

#ifndef TAMPLATE_SONG_H
#define TAMPLATE_SONG_H


class Song {
    Song() = default;

    explicit Song(const char * str);
};
#ifndef SONG_H
#define SONG_H

#include <iostream>
#include <string>
#include "Media.h"
using namespace std;

class song : public Media {
private:
    string title;

public:
    song(string t) {
        title = t;
    }

    void play() {
        cout << "Playing: " << title << endl;
    }
};

#endif


#endif //TAMPLATE_SONG_H