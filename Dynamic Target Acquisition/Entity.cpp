#include "Entity.h"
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

float calculateDistance(const Entity* const pLocal, const Entity& target)
{

	if (!isValid(pLocal)) return 0;

	const float dx = target.getX() - pLocal->getX();
	const float dy = target.getY() - pLocal->getY();

	return sqrt((dx * dx) + (dy * dy));
}

float distance2Meters(const Entity* const pLocal, const Entity& target)
{

	if (!isValid(pLocal)) return 0;

	const float distance = calculateDistance(pLocal, target);
	constexpr float unitsPerMeter = 10.0f;

	const float distanceMeters = distance / unitsPerMeter;

	return distanceMeters;
}

void listEntities(const Entity* const pLocal, const vector<Entity>& entities)
{
	clear();

	if (!isValid(pLocal)) return;

	const Team localTeam = pLocal->getTeam();
	const Team enemyTeam = (localTeam == Team::Attackers)
		? Team::Defenders : Team::Attackers;

	cout << "========== " << printTeam(localTeam) << " ==========" << endl;

	printEntity(*pLocal, pLocal);

	for (const Entity& e : entities)
	{
		if (pLocal == &e || localTeam != e.getTeam()) continue;

		printEntity(e, pLocal);
	}

	space();

	cout << "========== " << printTeam(enemyTeam) << " ==========" << endl;

	for (const Entity& e : entities)
	{
		if (pLocal == &e || localTeam == e.getTeam()) continue;

		printEntity(e, pLocal, true);
	}
	getKey();
}

const Entity* findClosest(const Entity* const pLocal, const vector<Entity>& entities)
{
	if (!isValid(pLocal)) return 0;

	const Entity* closest = nullptr;

	float closestDistance = FLT_MAX;
	
	constexpr float maxDistanceMeters = 50.0f;

	for (const Entity& e : entities)
	{

		const float distanceMeters = distance2Meters(pLocal, e);

		if (&e == pLocal || e.getTeam() == pLocal->getTeam() || e.getHealth() == 0) continue;

		if (distanceMeters > maxDistanceMeters) continue;

		if (closestDistance > distanceMeters)
		{
			closestDistance = distanceMeters;
			closest = &e;
		}
	}

	return closest;
}

const Entity* findLowestHealth(const Entity* const pLocal, const vector<Entity>& entities)
{
	if (!isValid(pLocal)) return 0;

	const Entity* closest = nullptr;

	int lowestHealth = INT_MAX;

	for (const Entity& e : entities)
	{

		if (&e == pLocal || e.getTeam() == pLocal->getTeam() || e.getHealth() == 0) continue;

		const int health = e.getHealth();

		if (lowestHealth > health)
		{
			lowestHealth = health;
			closest = &e;
		}
	}

	return closest;
}
