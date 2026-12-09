#pragma once
#include "Includes.h"
#include "Struct.h"
#include "Functions.h"

void setUpEntities(vector<Entity>& entities)
{
	const int size = static_cast<int>(names.size());

	for (int i = 0; i < size; i++)
	{
		const string name = returnName();
		const int health = returnNumber(0, 100);
		const Team team = teamCheck(entities);
		const float x = returnNumber(-500, 500);
		const float y = returnNumber(-500, 500);

		entities.emplace_back(name, health, team, x, y);
	}
}

const Entity* getLocalPlayer(const vector<Entity>& entities)
{

	const Entity* pLocal = nullptr;

	for (const Entity& e : entities)
	{
		if (e.getName() == "Jamaal")
		{
			pLocal = &e;
			break;
		}
	}

	return pLocal;
}

float calculateDistance(const Entity& local, const Entity& target)
{
	const float dx = target.getX() - local.getX();
	const float dy = target.getY() - local.getY();

	return sqrt((dx * dx) + (dy * dy));
}

float distance2Meters(const Entity& local, const Entity& target)
{
	const float distance = calculateDistance(local, target);
	constexpr float unitsPerMeter = 100.0f;

	const float distanceMeters = distance / unitsPerMeter;

	return distanceMeters;
}

void listEntities(const Entity* const pLocal, const vector<Entity>& entities)
{
	clear();

	cout << left
		<< "Name: " << setw(10) << pLocal->getName()
		<< " | Health: " << setw(4) << pLocal->getHealth()
		<< " | Team: " << setw(10) << printTeam(pLocal->getTeam())
		<< " | Pos: (" << pLocal->getX() << ", " << pLocal->getY() << ")"
		<< endl;

	for (const Entity& e : entities)
	{
		if (pLocal == &e || pLocal->getTeam() != e.getTeam()) continue;

		cout << left
			<< "Name: " << setw(10) << e.getName()
			<< " | Health: " << setw(4) << e.getHealth()
			<< " | Team: " << setw(10) << printTeam(e.getTeam())
			<< " | Pos: " << fixed << setprecision(2) << distance2Meters(*pLocal, e) << "[m]"
			<< endl;
	}
}
