#include <iostream>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

using namespace std;
using namespace __gnu_pbds;

typedef tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;

int main() {
    int n;
    cin >> n;

    ordered_set rbTree;  // Red-Black Tree to store the elements

    while (n--) {
        int command, k;
        cin >> command >> k;

        if (command == 1) {
            // Add element with key k
            rbTree.insert(k);
        } else if (command == 0) {
            // Find and print the k-th maximum
            cout << *rbTree.find_by_order(rbTree.size() - k) << endl;
        } else if (command == -1) {
            // Delete the element with key k
            auto it = rbTree.find(k);
            if (it != rbTree.end()) {
                rbTree.erase(it);
            }
        }
    }

    return 0;
}
