#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

int main(){
    srand(time(0));
    vector<string> adj={"Mighty","Invisible","Iron","Shadow","Thunder"};
    vector<string> noun={"Falcon","Tiger","Wizard","Knight","Storm"};
    cout<<"🦸 Your Hero: "<<adj[rand()%adj.size()]<<" "<<noun[rand()%noun.size()]<<endl;
    return 0;
}
