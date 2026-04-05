#include <iostream>
#include <string>
using namespace std;

int main() {
    int choice;
    string voterID;

    // Candidates
    int votes1 = 0, votes2 = 0, votes3 = 0;

    // To track voting
    string votedIDs[100];
    int totalVoters = 0;

    while (true) {
        cout << "\n===== ONLINE VOTING SYSTEM =====\n";
        cout << "1. Vote\n";
        cout << "2. Show Results\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "\nEnter your Voter ID: ";
            cin >> voterID;

            // Check if already voted
            bool alreadyVoted = false;
            for (int i = 0; i < totalVoters; i++) {
                if (votedIDs[i] == voterID) {
                    alreadyVoted = true;
                    break;
                }
            }

            if (alreadyVoted) {
                cout << "❌ You have already voted!\n";
                continue;
            }

            cout << "\nChoose your candidate:\n";
            cout << "1. Candidate A\n";
            cout << "2. Candidate B\n";
            cout << "3. Candidate C\n";
            cout << "Enter your choice: ";
            cin >> choice;

            switch (choice) {
                case 1:
                    votes1++;
                    break;
                case 2:
                    votes2++;
                    break;
                case 3:
                    votes3++;
                    break;
                default:
                    cout << "Invalid choice!\n";
                    continue;
            }

            // Save voter ID
            votedIDs[totalVoters] = voterID;
            totalVoters++;

            cout << "✅ Vote cast successfully!\n";
        }

        else if (choice == 2) {
            cout << "\n===== RESULTS =====\n";
            cout << "Candidate A: " << votes1 << " votes\n";
            cout << "Candidate B: " << votes2 << " votes\n";
            cout << "Candidate C: " << votes3 << " votes\n";

            // Winner
            if (votes1 > votes2 && votes1 > votes3)
                cout << "🏆 Winner: Candidate A\n";
            else if (votes2 > votes1 && votes2 > votes3)
                cout << "🏆 Winner: Candidate B\n";
            else if (votes3 > votes1 && votes3 > votes2)
                cout << "🏆 Winner: Candidate C\n";
            else
                cout << "🤝 It's a tie!\n";
        }

        else if (choice == 3) {
            cout << "Exiting...\n";
            break;
        }

        else {
            cout << "Invalid choice!\n";
        }
    }

    return 0;
}

