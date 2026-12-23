#include <stdio.h>
#include <stdlib.h>

//Task: Build playlist
//To do:
//Define Struct song with required field integers: trackNumber, durationSecond, pointer named next

struct Song{

    //Track number for songs
    int trackNumber;
    int durationSeconds;

    //Pointer that moves to the next song
    struct Song *next;
};


//Task for main
//Create local songs with tracks 1,2,3
//with duration of 120, 150 and 90 seconds.
//Link them in track order until NULL
//Loop to follow links, print song's track number,duration and its duration to a running total
//Print the total after loop
int main(){
    
    //Nodes for songs
    struct Song first;
    struct Song second;
    struct Song three;

    //Nodes that contain track number, duration and with the pointer
    first.trackNumber = 1;
    first.durationSeconds = 120;
    first.next = &second;

    second.trackNumber = 2;
    second.durationSeconds = 150;
    second.next = &three;

    three.trackNumber = 3;
    three.durationSeconds = 90;
    three.next = NULL;


    int totalSeconds = 0;
    for(struct Song *current = &first; current != NULL; current = current->next){
        
        
        //Should print
        //Track 1: 120 seconds
        //Track 2: 150 seconds
        //Track 3: 90 seconds
        printf("Track %d: %d seconds\n", current->trackNumber, current->durationSeconds);
        
        //Should print the sum of the tracks' duration
        //Total: 360 seconds
        totalSeconds += current->durationSeconds;
        printf("Total: %d seconds\n", totalSeconds);
        

    }
    
}