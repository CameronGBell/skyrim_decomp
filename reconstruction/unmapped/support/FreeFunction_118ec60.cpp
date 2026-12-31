// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x118ec60 Function118ec60
// Adapted bodies: none.
#include "FreeFunction_118ec60.h"

// Releases cached COM state objects across five arrays and trailing slots, then shifts reference-counted slots.
void Function118ec60(StateCache_118ec60* a_self)
{
    for (std::size_t i = 0; i < 6; ++i) {
        StateCache_118ec60::ReleaseAndClear(a_self->arr0E8[i]);
    }
    for (std::size_t i = 0; i < 12; ++i) {
        StateCache_118ec60::ReleaseAndClear(a_self->arr148[i]);
    }
    for (std::size_t i = 0; i < 19; ++i) {
        StateCache_118ec60::ReleaseAndClear(a_self->arr240[i]);
    }
    for (std::size_t i = 0; i < 8; ++i) {
        StateCache_118ec60::ReleaseAndClear(a_self->arr3D8[i]);
    }
    for (std::size_t i = 0; i < 4; ++i) {
        StateCache_118ec60::ReleaseAndClear(a_self->arr3B8[i]);
    }

    StateCache_118ec60::ReleaseAndClear(a_self->ptr1B8);
    StateCache_118ec60::ReleaseAndClear(a_self->ptr3B0);
    StateCache_118ec60::ReleaseAndClear(a_self->ptr458);
    StateCache_118ec60::ReleaseAndClear(a_self->ptr460);
    StateCache_118ec60::ReleaseAndClear(a_self->ptr488);

    StateCache_118ec60::AssignRef(a_self->ptr480, a_self->ptr488);
    StateCache_118ec60::AssignRef(a_self->ptr478, a_self->ptr480);
    StateCache_118ec60::AssignRef(a_self->ptr470, a_self->ptr478);

    if (a_self->ptr468) {
        a_self->ptr468->Release();
    }
    a_self->ptr468 = a_self->ptr470;
}
