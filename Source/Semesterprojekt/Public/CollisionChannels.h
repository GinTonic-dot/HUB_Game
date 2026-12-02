#pragma once

#include "Engine/EngineTypes.h"

namespace GameCollision
{
	constexpr ECollisionChannel Enemy =
		ECC_GameTraceChannel2;

	constexpr ECollisionChannel HUBBody =
		ECC_GameTraceChannel3;

	constexpr ECollisionChannel RamTrigger =
		ECC_GameTraceChannel4;
}