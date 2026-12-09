#include "Functions.h"
#include "Includes.h"
#include "Struct.h"
#include "Entity.h"

vector<string> names = {
    "Jamaal",
    "Raven",
    "Vex",
    "Ghost",
    "Rook",
    "Ash"
};

string returnName()
{
    const int random = returnNumber(0, static_cast<int>(names.size() - 1));
    const string name = names[random];

    names.erase(names.begin() + random);

    return name;
}

inline int returnNumber(int min, int max)
{
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> dis(min, max);

    return dis(gen);
}

Team teamCheck(const vector<Entity>& entities)
{

    int attackers = 0;
    int defenders = 0;

    for (const Entity& e : entities)
    {
        (e.getTeam() == Team::Attackers) ? attackers++ : defenders++;
    }

    return (attackers == defenders)
        ? static_cast<Team>(returnNumber(0, 1))
        : (attackers < defenders)
        ? Team::Attackers : Team::Defenders;
}

string printTeam(const Team& team)
{
    return (team == Team::Attackers) ? "Attackers" : "Defenders";
}

bool isValid(const Entity* pLocal)
{
    return pLocal != nullptr;
}

void invalidMessage()
{
    cout << "[!] Invalid Entity" << endl;
    pause();
}

void printEntity(const Entity& e, const Entity* const pLocal, bool showRange)
{

    constexpr float maxDistanceMeters = 50.0f;
    const float distanceMeters = distance2Meters(pLocal, e);

    cout << left
        << "Name: " << setw(10) << e.getName()
        << " | Health: " << setw(4) << e.getHealth()
        << " | Team: " << setw(10) << printTeam(e.getTeam())
        << " | Pos: " << fixed << setprecision(2) << distanceMeters << "[m]";

    if (showRange)
    {
        cout << ((distanceMeters > maxDistanceMeters) ? "[Out of range]" : "[In range]");
    }

    cout << endl;
}

void printTarget(const Entity* const pLocal, const Entity* const pTarget, const string& title)
{

    if (!isValid(pLocal)) return;
    if (!isValid(pTarget)) return;

    const float distanceMeters = distance2Meters(pLocal, *pTarget);

    clear();
    cout <<  title << " -> " << pTarget->getName() << endl;
    cout << "Health: " << pTarget->getHealth() << ((pTarget->getHealth() > 0) ? " [Alive]" : " [Dead]") << endl;
    cout << "Team: " << printTeam(pTarget->getTeam()) << endl;
    cout << "Distance: (" << pTarget->getX() << ", " << pTarget->getY() << ") " << fixed << setprecision(2) << distanceMeters << "[m]" << endl;

    getKey();
}
