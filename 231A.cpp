// P V T, if at least two r sure, they implement solution
// we know which is sure for each of n problems
// find number of problems they submit solutions for
// INPUT: n, then n lines each represents who is sure in form 0 1 0
#include <iostream>
#include <vector>
#include <array>
#include <sstream>
using namespace std;
bool submit(array<int, 3> sureVote)// for each line is a sureVote
{
    int sureness = 0;
    for(int i = 0; i < 3; i++)
    {
        if (sureVote[i] == 1)
            sureness++;
    }
    if (sureness >= 2)
        return true;
    else
        return false;
}
void printArray(array<int, 3> arr)// just print an array type
{
    for (int i = 0; i < 3; i++)
    {
        cout << arr[i];
    }
}
array<int, 3> lineArray(string line)  //string input line -> length 3 int array
{
    //input exa: '1 0 1'
    int length = line.length(); //exa: 5
    array<int, 3> vote;// item to be returned
    int index = 0;
    for (char c : line)// for each char in line
    {
        if (c == '0' || c == '1')// if not a space, so integer
        {
            vote[index] = c-'0';// put integer into vote array, ascii subtraction gives integer value of char
            index++;// so that the index for vote does not include the seperating characters of the input
        }
    }
    cout << "lineStr: " << line << endl;//TESTING: print og string
    cout << "voteArr: "; printArray(vote); cout << endl;//TESTING: print resulting array, should be equal
    return vote;
}
int main()
{
    int n = 0;
    cin >> n;// first input is number of problems
    vector<array<int, 3>> votes(n);// a vector of length n, of rows length 3
    for (int i = 0; i < n; i++)// fill votes[3][n]
    {
        cin >> votes[i][0] >> votes[i][1] >> votes[i][2];//clean input method for eac votes
    }
    //loop through each row seeing if each is to be submitted
    int submitted = 0;
    for (int i = 0; i < n; i++)// for loop not need brackets in tis kinda case
        if (submit(votes[i]) == true)
            submitted++;
    cout << "They submitted " << submitted << " of their problems" << endl;
    return 0;
}
