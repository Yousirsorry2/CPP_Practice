#include <bits/stdc++.h>
using namespace std;

class Lift {
public:
    int start;
    int end;
    int name;
};

class Person {
public:
    int start;
    int end;
};

// เช็คว่า person.start อยู่บนเส้นทางของลิฟต์หรือไม่
bool IsOnRoute(int liftStart, int liftEnd, int personStart) {
    return personStart >= min(liftStart, liftEnd) &&
           personStart <= max(liftStart, liftEnd);
}

// คำนวณภาระเพิ่ม
long long CalculateCost(const Lift& lift, const Person& person) {

    // --------------------------------
    // กรณีคนอยู่บนเส้นทางของลิฟต์
    // --------------------------------
    if (IsOnRoute(lift.start, lift.end, person.start)) {

        // เราไม่ต้องเดินทางไปไหน
        // แค่รับคนก็ถือว่าไม่มีภาระเพิ่ม
        if (person.start == person.end) {
            return 0;
        }

        // -----------------------------
        // Lift ขึ้น + คนขึ้น
        // -----------------------------
        if (lift.start < lift.end &&
            person.start < person.end) {

            // ถ้าปลายทางของคนอยู่ก่อน/เท่ากับ
            // ปลายทางเดิมของลิฟต์
            // ลิฟต์ผ่านอยู่แล้ว -> ไม่มีภาระเพิ่ม
            if (person.end <= lift.end) {
                return 0;
            }

            // ต้องขึ้นต่อจากปลายทางเดิม
            return person.end - lift.end;
        }

        // -----------------------------
        // Lift ลง + คนลง
        // -----------------------------
        if (lift.start > lift.end &&
            person.start > person.end) {

            // ถ้าปลายทางของคนอยู่ก่อน/เท่ากับ
            // ปลายทางเดิมของลิฟต์
            // ลิฟต์ผ่านอยู่แล้ว -> ไม่มีภาระเพิ่ม
            if (person.end >= lift.end) {
                return 0;
            }

            // ต้องลงต่อจากปลายทางเดิม
            return lift.end - person.end;
        }

        // -----------------------------
        // คนเดินทางสวนทางกับลิฟต์
        // -----------------------------
        // ลิฟต์ต้องไปถึงปลายทางเดิมก่อน
        // แล้วจึงย้อนกลับไปส่งคน
        return abs(lift.end - person.end);
    }

    // --------------------------------
    // กรณีคนไม่ได้อยู่บนเส้นทางลิฟต์
    // --------------------------------

    // ลิฟต์ต้องไปถึงปลายทางเดิมก่อน
    // จากนั้นไปหาเรา
    // แล้วพาเราไปปลายทาง
    return abs(lift.end - person.start)
         + abs(person.end - person.start);
}

int main() {

    int n;
    cin >> n;

    vector<Lift> lifts(n);

    for (int i = 0; i < n; i++) {
        cin >> lifts[i].name
            >> lifts[i].start
            >> lifts[i].end;
    }

    int m;
    cin >> m;

    vector<Person> people(m);

    for (int i = 0; i < m; i++) {
        cin >> people[i].start
            >> people[i].end;
    }

    // ตอบแต่ละคำถาม
    for (int i = 0; i < m; i++) {

        long long bestCost = LLONG_MAX;
        int bestLift = INT_MAX;

        for (int j = 0; j < n; j++) {

            long long cost = CalculateCost(lifts[j], people[i]);

            // cost น้อยกว่า -> เลือก
            // ถ้าเท่ากัน -> เลือกหมายเลขที่น้อยกว่า
            if (cost < bestCost ||
                (cost == bestCost &&
                lifts[j].name < bestLift)) {

                bestCost = cost;
                bestLift = lifts[j].name;
            }
        }

        cout << ">> "<< bestLift << '\n';
    }

    return 0;
}