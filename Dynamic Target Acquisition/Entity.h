#pragma once
#include "Includes.h"
#include "Struct.h"
#include "Functions.h"

void setUpEntities(vector<Entity>& entities);

const Entity* getLocalPlayer(const vector<Entity>& entities);

float calculateDistance(const Entity& local, const Entity& target);

float distance2Meters(const Entity& local, const Entity& target);

void listEntities(const Entity* const pLocal, const vector<Entity>& entities);
