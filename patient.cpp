#include <iostream>
using namespace std;

double temps[10][10];
void input(int patients, int days) {
    for (int i = 0; i < patients; i++) {
        for (int j = 0; j < days; j++) {
            cout << "Patient " << i + 1 << ", Day " << j + 1 << " (tempt): ";
            cin >> temps[i][j];}  }
}

void show(int patients, int days) {
    cout << "All Temperatures:"<<endl;
    for (int i = 0; i < patients; i++) {
        cout << "Patient " << i + 1 << ": "<<endl;
        for (int j = 0; j < days; j++) {
            cout << temps[i][j] << endl;}
        cout <<endl;}
}

void average(int patients, int days) {
    cout << "Average :"<<endl;
    for (int i = 0; i < patients; i++) {
        double sum = 0;
        for (int j = 0; j < days; j++) {
            sum += temps[i][j];}
        cout << "Patient " << i + 1 << ": " << (sum / days)<<endl;}
}

void highest(int patients, int days) {
    double max = temps[0][0];
    int day = 0;
    for (int i = 0; i < patients; i++) {
        for (int j = 0; j < days; j++) {
            if (temps[i][j] > max) {
                max = temps[i][j];
                day = j;}  }
    }
    cout << "Highest temperature: " << max << " on Day " << day + 1 <<endl<<endl;
}

void stable(int patients, int days) {
    int stable = 0;
    double minChange = 1000;

    for (int i = 0; i < patients; i++) {
        double high = temps[i][0];
        double low = temps[i][0];

        for (int j = 1; j < days; j++) {
            if (temps[i][j] > high) high = temps[i][j];
            if (temps[i][j] < low) low = temps[i][j];}

        double change = high - low;
        if (change < minChange) {
            minChange = change;
            stable = i;} }

cout << "Most stable: Patient " << stable + 1 <<endl;

}

int main() {
    int patients, days;

    cout << "Enter number of patients: ";
    cin >> patients;

    cout << "Enter number of days: ";
    cin >> days;

    input(patients, days);
    show(patients, days);
    average(patients, days);
    highest(patients, days);
    stable(patients, days);

    return 0;
}
