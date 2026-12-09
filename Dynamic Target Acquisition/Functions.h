#pragma once
#include "Includes.h"
#include "Struct.h"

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

void printEntity(const Entity& e, const Entity* const pLocal)
{
    cout << left
        << "Name: " << setw(10) << e.getName()
        << " | Health: " << setw(4) << e.getHealth()
        << " | Team: " << setw(10) << printTeam(e.getTeam())
        << " | Pos: " << fixed << setprecision(2) << distance2Meters(*pLocal, e) << "[m]"
        << endl;
}
