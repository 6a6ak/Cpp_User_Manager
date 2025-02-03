#include <random>
#include <sstream>

using namespace std;

string generateSalt() {
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<int> dist(100000, 999999);
    return to_string(dist(gen));
}
