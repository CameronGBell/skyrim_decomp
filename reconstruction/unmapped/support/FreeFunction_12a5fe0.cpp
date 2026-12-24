// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12a5fe0 Function12a5fe0
// Adapted bodies: none.
#include "FreeFunction_12a5fe0.h"

// Run the action for an enabled item when its manager is ready.
int Function12a5fe0(Item12a5fe0** item)
{
    int result = 2;
    if (!*item || !(*item)->enabled || !Ready12a5fe0(Manager12a5fe0))
        return 5;

    Action12a5fe0 action;
    action.operations = &Table12a5fe0;
    action.result = &result;
    action.self = &action;
    action.operations->invoke(&action, 0);
    Finish12a5fe0(-1);
    return result;
}
