// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2cdd80 CellReferenceTable::ForEachImpl<ObstacleQueuer2cdd80>
// CI hash: 0x2cdd80 ??$ForEachImpl@VObstacleQueuer2cdd80@@@CellReferenceTable@@QEBA?AW4ForEachResult@BSContainer@@AEAVObstacleQueuer2cdd80@@@Z
// Adapted bodies: NiPointer copy and Acquire from skyrim/ai/combat/CombatPathingGoalPolicy.h. GetOccupied, BeginImpl, EndImpl, ForEachImpl and the iterator from reconstruction/skyrim_shared/world/CellReferenceTable_2ceac0.h.
#include "CellReferenceTable_2cdd80.h"

// Queues an obstacle update for every reference that has an obstacle and for every door; walks the whole table.
template BSContainer::ForEachResult CellReferenceTable::ForEachImpl<ObstacleQueuer2cdd80>(ObstacleQueuer2cdd80& a_visit) const;
