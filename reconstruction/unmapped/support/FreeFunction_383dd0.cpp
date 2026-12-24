// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x383dd0 Function383dd0
// CI hash: 0x383dd0 ?Function383dd0@@YAXPEAUGroup383dd0@@@Z
// Adapted bodies: none.
#include "FreeFunction_383dd0.h"

// Clear the trailing entry and release both references before clearing the leading entries.
void Function383dd0(Group383dd0* group)
{
    Clear383dd0(&group->last);
    Release383dd0(group->right);
    Release383dd0(group->left);
    Clear383dd0(&group->second);
    Clear383dd0(&group->first);
}
