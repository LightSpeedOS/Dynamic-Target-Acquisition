#pragma once
#include "Includes.h"
#include "Struct.h"

void setUpEntities(vector<Entity>& entities);

const Entity* getLocalPlayer(const vector<Entity>& entities);

float calculateDistance(const Entity* const pLocal, const Entity& target);

float distance2Meters(const Entity* const pLocal, const Entity& target);

void listEntities(const Entity* const pLocal, const vector<Entity>& entities);

const Entity* findClosest(const Entity* const pLocal, const vector<Entity>& entities);

const Entity* findLowestHealth(const Entity* const pLocal, const vector<Entity>& entities);

