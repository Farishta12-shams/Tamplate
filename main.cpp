#include "LinkledList.h"
#include "Song.h"

int main() {
    LinkedList<song*> playlist;

    playlist.insert(new song("Song A"));
    playlist.insert(new song("Song B"));
    playlist.insert(new song("Song C"));

    cout << "Playlist:\n";
    playlist.displayList();

    cout << "\nPlay next:\n";
    playlist.playNext();
    playlist.playNext();
    playlist.playNext();
    playlist.playNext();

    return 0;
}