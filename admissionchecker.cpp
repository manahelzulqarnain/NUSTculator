#include <iostream>
#include <string>
#include <unistd.h> // for sleep()

using namespace std;

void displayMessage(int position, int cutoff) {
    cout << "\n🔍 Checking your chances";
    for (int i = 0; i < 3; i++) {
        cout << ".";
        sleep(1);
    }
    cout << "\n\n";
    int high=cutoff-150;
    int medium=cutoff-40;
    int vlow=cutoff+40;
    int vvlow=cutoff+100;
    cout << "📊 Your merit position: " << position << "\n";
    cout << "🎯 Expected Closing merit for selected program: " << cutoff << "\n\n";

    if (position <= high) {
        cout << "💯 You're definitely getting in! Top-tier rank! 🥳\n";
    } else if (position >= high && position <= medium) {
        cout << "🌟 You have a good chance of getting in. Fingers crossed! 🤞\n";
    } else if (position >= medium && position <= cutoff) {
        cout << "⚠ Medium chances, there's hope! Stay optimistic 💌\n";
    } else if (position >= cutoff && position <= vlow ) {
        cout << "😬  Low chances, who knows though.\n";
    } else if (position>=vvlow) {
        cout << "😢 Sorry, it's unlikely you'll get in this time. But don't give up! 💪\n";
    }
}

int getProgramCutoff(string program) {
    if (program == "CS" || program == "COMPUTER SCIENCE") return 440;
    if (program == "DS" || program == "DATA SCIENCE") return 640;
    if (program == "AI" || program == "Artifical Intelligence") return 560;
    if (program == "SE") return 371;
    if (program == "EE" || program == "Electrical Engineering") return 2400;
    if (program == "Civil" || program == "Civil Engineering") return 5600;
    if (program == "BBA" || program == "BUSINESS ADMINISTRATION") return 700;
    if (program == "ACF" || program == "Accounting and Finance") return 1000;
    if (program == "Tourism and Hospitality management" || program == "TOURISM") return 2600;
    if (program == "Economics") return 1400;
    if (program == "Mass communication") return 2700;
    if (program == "Public Administration" ) return 2600;
    if (program == "Psychology") return 2000;
    if (program == "Architecture") return 150;
    if (program == "Industrial Design") return 340;
    if (program == "Aerospace Engineering") return 3300;
    if (program == "Civil Engineering") return 5645;
    if (program == "Mechanical Engineering") return 3100;
    if (program == "Geoinformatics Engineering") return 6000;
    if (program == "Chemical Engineering") return 6190;
    if (program == "Environmental Engineering") return 8100;
    if (program == "LLB" || program == "LAW") return 200;
    return -1;
}

int main() {
    int position;
    string program;

    cout << "🎓 Welcome to the NUST Admission Checker! \n (Note: This is inclusive to programs offered at H12 only)\n";
    cout << "-------------------------------------------\n";
    cout << "Enter your NUST merit position: ";
    cin >> position;
    if (position==0)
    { cout<<"\nInvalid Position";
    }
    else
    {
    cout << "Enter the program you're applying for (e.g., CS, SE, EE, Civil, BBA, LLB, Architecture): ";
    cin >> program;
    for (auto &c : program) c = toupper(c);

    int cutoff = getProgramCutoff(program);

    if (cutoff == -1) {
        cout << "\n❌ Sorry, I don't recognize that program yet. Try again with CS, SE, etc.\n";
    } else {
        displayMessage(position, cutoff);
    } }
return 0;
}
