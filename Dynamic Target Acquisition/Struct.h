#pragma once
#include "Includes.h"

struct Vec2
{
	float x, y;
};

enum class Team
{
	Attackers,
	Defenders,
};

class Entity
{
private:
	string name;
	int health;
	Team team;
	Vec2 pos;
	
public:

	Entity(const string& name, int health, Team team, float x, float y)
		: name(name), health(health), team(team), pos{ x, y } {}

	string getName() const
	{
		return name;
	}

	int getHealth() const
	{
		return health;
	}

	Team getTeam() const
	{
		return team;
	}

	Vec2 getPos() const
	{
		return pos;
	}

	float getX() const
	{
		return pos.x;
	}

	float getY() const
	{
		return pos.y;
	}
};