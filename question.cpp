 /*You are required to design a vote counting machine. It is to find the winner of a local election. 
 The election has 4 candidates, namely C0,C1,C2 and C3 (the names have been hidden). 
 For each vote received by the candidate, you are to maintain a count and when all votes are counted, 
 your program should declare the winner. It should identify the winner with total votes he/she got, total
 count of invalid votes and the total voter turn-over of the election.*/


#include <iostream>
// #include <cstdlib>
#include <vector>
#include <algorithm>
using namespace std;


int main(){
    cout<<"-----Local Election voting counting machine-------"<<endl;
    
    // Printing the canditates participatiant in election
    cout<<"--------Canditates----------\n";
    cout<<"0. C0\n";
    cout<<"1. C1\n";
    cout<<"2. C2\n";
    cout<<"3. C3\n";
    cout<<"------------------------------\n";
    
    
    string voter;
    int C0=0;
    int C1=0;
    int C2=0;
    int C3=0;
    int invalid=0;
    int total_vote_count=0;

    
    cout<<"Note: Enter quit to end the voting session"<<endl;
    
    cout<<"-------------------------------------\n";

    // Determine how many vote does the candidates gain and total vote count of election as well as invalid votes.
    while (true){
        // system("cls");
        cout<<"vote to canditate which you want to vote: ";
        cin>>voter;

        if (voter=="0"){
            cout<<"You voted for candidate no. 0\n";
            C0+=1;
            total_vote_count+=1;
        }

        else if(voter=="1"){
            cout<<"You voted for candidate no. 1\n";
            C1+=1;
            total_vote_count+=1;
        }

        else if(voter=="2"){
            cout<<"You voted for candidate no. 2\n";
            C2+=1;
            total_vote_count+=1;
        }

        else if (voter=="3"){
            cout<<"You voted for candidate no. 3\n";
            C3+=1;
            total_vote_count+=1;
        }

        else if (voter=="quit"){
            break;
        }


        else{
            cout<<"Your vote is invalid.\n";
            invalid++;
            total_vote_count++;
        }
    }

    cout<<"Voting Session End.🔚"<<endl;
        



    cout<<"---------------Election Result-------------------\n";
    cout<<"\n";

    vector<int>votes={C0,C1,C2,C3};
    int maximum_vote= INT_MIN;
    int winner=0;
    // int size=sizeof(votes)/sizeof(votes[0]);



    // printing vote gain by candidates in asccending order.
    cout<<"-----------------------------\n";
    sort(votes.end(),votes.begin());
    for(int i=0;i<4;i++){
        cout<<"C"<<i<<": "<<votes[i]<<endl;
    }
    cout<<"-----------------------------\n";


    cout<<"The total voter turn over of the election is: "<<total_vote_count<<endl;
    cout<<"The total invalid vote count of the election is: "<<invalid<<endl;


 
    
    
    // Determining maximum vote by candidate
    for(int i=0;i<4;i++){
        if(votes[i]>maximum_vote){
            maximum_vote=votes[i];
            winner=i;
            
        }
    }
    
    // Finding if there is draw between candidates in election
    int draw_count=0;
    for(int val:votes){
        if(val==maximum_vote){
            draw_count++;

        }
    }

    cout<<"-----------------------------------------------------------\n";
    if (draw_count>1){
        cout<<" Its a tie🪢 "<<endl;
    

        for(int i=0;i<4;i++){
            if(votes[i]==maximum_vote){
                cout<<" The candidates with maximum votes: C"<<i<<endl;
            }
        }
        cout<<"The total vote count by each candidates: "<<maximum_vote;
        cout<<"--------------------------------------------------------\n";
    }


    else{
         cout<<"The candidate with the majority🥇 of vote: C"<<winner<<endl;
         cout<<"Total vote count: "<<maximum_vote<<endl;
         cout<<"----------------------------------------------------------------";
    }

    return 0;
}



    

    
    
    
    
    















