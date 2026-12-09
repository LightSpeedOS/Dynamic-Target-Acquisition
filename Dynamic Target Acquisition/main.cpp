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
}