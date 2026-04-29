#include <iostream>
#include<stdio.h>
using namespace std;

void SelectionSort(int array[], int size);

void InsertionSort(int array[], int size);

int main() {
    srand((unsigned int) time(NULL));
    int size = 10;
    int array[size];
    //array.pop_back(n);//n is a random number generated
    for (int r = 0; r < size; r++) {
        array[r] = rand() % 1000;
    }
    int response;
    cout<<"choose a way of sorting"<<endl;
    cout<<"1: Selection sort"<<endl;
    cout<<"2: Insertion sort"<<endl;
    cout<<"enter either 1 or 2"<<endl;
    cin>>response;
    if (response ==1) {
        SelectionSort(array,size);
    }else {
        InsertionSort(array, size);
    }

}
/*
 *Selection sort works by comparing the value of the leading number to the numbers behind it. in the case that the
 *number behind it is greater it then looks behind that number and checks until it is lessthan the number being checked.
 *an example of this
 *Brazil: 2.63
 *UK: 4.26
 *Italy: 2.73
 *US: 32.38
 *Germany: 5.45
 *China: 20.85
 *Unsorted list = {Brazil, UK, Italy, US, Germany, China}
 *or
 *Unsorted list = {2.63, 4.26, 2.73, 32.38, 5.45, 20.85}
 *
 *It then starts at placement 1 which is The UK. It then compares UK to Brazil. Since UK has a higher GDP than Brazil
 *it then stays where it is and does not swap.
 *It then moves to placement 2 which is Italy. It checks if Italy is less than UK. Yes Italy has a lower GDP than the
 *UK. It then looks further back and looks at Brazil if it is lower. Since brazil is not lower than Italy. Italy and the
 *UK then swap places.
 *In conclusion, it continues to look behind until the value it is looking at is less than the number being compared to
 *the leading number.
 *
 *furthermore, selection sort is great for small datasets because of its simplicity and memory efficiency outweigh its
 *slower performance.
 */
void SelectionSort(int array[], int size) {

    cout<<"selection sort"<<endl;
    cout << "unsorted intiger list: ";
    for (int r = 0; r < size; r++) {
        cout << array[r] << " ";
    }
    cout << endl;
    //cout << "size::" << size;

    for (int q = 0; q < size; q++) {
        //placement
        int min = q;
        for (int w = q + 1; w < size; w++) {
            if (array[w] < array[min]) {
                min = w;
            }
        }
        swap(array[q], array[min]);
    }
    cout << "sorted intigers lists: "  ;
    for (int w = 0; w < size; w++) {
        cout << array[w] << " ";
    }
    cout<<endl;
}
/*
 *Sorting cars based on prices using insertion sort works by choosing a car in placement 1 and checking back or behind.
 *if what is being checked is bigger check further back until it is less. then it goes 1 space forward places it there
 *and move the numbers infront forward.
 *ex.
 *  {1,5,2,6,3,4}->{1,2,5,6,3,4}->{1,2,3,5,6,4}
 *
 *  Insertion sort is a simple sorting algorithm with quadratic worst-case time complexity, but in some cases it's still
 *  the algorithm of choice. It's efficient for small data sets. It typically outperforms other simple quadratic
 *  algorithms, such as selection sort or bubble sort.
 *  https://www.google.com/search?q=what+kind+of+data+is+insertion+sort+good+for&sca_esv=2cda95c598b12d52&sxsrf=ANbL-n6bfZrlH_cXecpmKffDDVIMzN_B_Q%3A1777475829377&ei=9SDyaY3bFpS60PEP5NeQwAk&biw=1278&bih=1270&oq=what+kind+of+data+is+insertsort+good+for&gs_lp=Egxnd3Mtd2l6LXNlcnAiKHdoYXQga2luZCBvZiBkYXRhIGlzIGluc2VydHNvcnQgZ29vZCBmb3IqAggAMggQIRigARjDBEikHlCMBljLEHABeAGQAQCYAX-gAY8EqgEDNS4xuAEByAEA-AEBmAIHoAKmBMICChAAGEcY1gQYsAPCAg4QABjkAhjWBBiwA9gBAcICFxAuGNwGGLgGGNoGGNgCGMgDGLAD2AEBmAMAiAYBkAYPugYGCAEQARgJkgcDNi4xoAfvDbIHAzUuMbgHnwTCBwUxLjUuMcgHDIAIAQ&sclient=gws-wiz-serp&safe=active&ssui=on
 */
void InsertionSort(int array[], int size) {
    cout<<"insertion sort"<<endl;
    cout << "unsorted intiger list: ";
    for (int r = 0; r < size; r++) {
        cout << array[r] << " ";
    }
    //
    //the idea is that we add a number to the placement swap so that
    //int folder=0;
    int folder = 0;
    for (int q = 1; q < size; q++) {
        folder = array[q];\
        int w;

        for (w = q - 1; w >= 0; w--) {
            if (array[w] > folder) {
                array[w + 1] = array[w];
            } else {
                // put down folder if the leading number is smaller
                //array[w+1] = folder;
                break;
            }
        }

        // put down folder if you reach the beginning of the array
        array[w + 1] = folder;
    }

    cout << endl;
    cout << "sorted: ";
    for (int e = 0; e < size; e++) {
        cout << array[e] << " ";
    }
}
