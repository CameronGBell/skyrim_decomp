// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the collision object is that of the included merged header.
// SPDX-License-Identifier: CC0-1.0
// GetFilterInfo1048300, SetCollisionGroup1048300, a_object, a_group: GUESS(low)
#pragma once

#include "CollisionObject_1048340.h"

// The filter information of the object's body, or zero without a body.
inline std::uint32_t GetFilterInfo1048300(const CollisionObject_1048340* a_object);

void SetCollisionGroup1048300(CollisionObject_1048340* a_object, std::int32_t a_group);  // compared: 0x1048300
