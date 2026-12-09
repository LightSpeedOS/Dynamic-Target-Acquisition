#pragma once
#include "Includes.h"
#include "Struct.h"
#include "Entity.h"

extern vector<string> names;

string returnName();

inline int returnNumber(int min, int max);

Team teamCheck(const vector<Entity>& entities);

string printTeam(const Team& team);

bool isValid(const Entity* pLocal);

void invalidMessage();

void printEntity(const Entity& e, const Entity* const pLocal, bool showRange = false);

void printTarget(const Entity* const pLocal, const Entity* const pTarget, const string& title);