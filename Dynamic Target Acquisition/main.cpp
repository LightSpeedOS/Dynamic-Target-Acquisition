#include "Functions.h"
#include "Includes.h"
#include "Entity.h"
#include "Struct.h"


auto main() -> int
{
	vector<Entity> entities;
	setUpEntities(entities);

	const Entity* const pLocal = getLocalPlayer(entities);

	listEntities(pLocal, entities);
	printTarget(pLocal, findClosest(pLocal, entities), "Closest Enemy");
	printTarget(pLocal, findLowestHealth(pLocal, entities), "Lowest Health Enemy");
}