// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x38ea50 Function38ea50
// Adapted bodies: none
#include "FreeFunction_38ea50.h"

// Resets the number and empties the text.
void Function38ea50(Obj38ea50* a_obj)
{
    a_obj->state = 0;
    Function20d150(&a_obj->text, nullptr);
}
