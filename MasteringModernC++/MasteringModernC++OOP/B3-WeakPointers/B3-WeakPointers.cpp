#include <iostream>
#include <memory>
#include <string>
#include <vector>
using namespace std;
#include "User.h"

int main() {
    shared_ptr<User> pat = make_shared<User>("Patricia");
    shared_ptr<User> rob = make_shared<User>("Robert");

    // Patricia and Robert become friends
    pat->addFriend(rob);
    rob->addFriend(pat);

    pat->showFriends();
    rob->showFriends();

    cout << "Reference counts -> Patricia: " << pat.use_count()
        << " Robert: " << rob.use_count() << endl;

    cout << "End of program..." << endl;
    return 0;
}
