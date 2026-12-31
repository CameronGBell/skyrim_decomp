// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8e5830 Function8e5830
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
#include "FreeFunction_8e5830.h"

// Reverses a path solution's node and portal lists, matches the terminal node to a goal entry, and clears cached nodes.
bool Function8e5830(PathState_8e5830* a_self, PathSolution_8e5830* a_solution)
{
    if ((a_self->flags104 & 1u) != 0) {
        return true;
    }

    ReverseNodes_8e5830(&a_solution->nodes170);
    ReversePortals_8e5830(&a_solution->portals190);

    for (std::uint32_t i = 0; i < a_solution->portals190.items.count; ++i) {
        Portal_8e5830 flipped;
        FlipPortal_8e5830(&a_solution->portals190.items.Data()[i], &flipped);
        a_solution->portals190.items.Data()[i] = flipped;
    }

    if (a_solution->nodes170.items.count != 0) {
        const Node32_8e5830& lastNode = a_solution->nodes170.items.Data()[a_solution->nodes170.items.count - 1];
        std::uint32_t found = 0xFFFFFFFFu;
        for (std::uint32_t i = 0; i < a_self->nodes130.count && found == 0xFFFFFFFFu; ++i) {
            if (a_self->nodes130.Data()[i] == lastNode) {
                found = i;
            }
        }
        a_self->foundIndex148 = found;
        if (found != 0xFFFFFFFFu) {
            a_self->goal48.SetLocation(a_self->entries118.Data()[found].loc00);

            const float val = a_self->entries118.Data()[a_self->foundIndex148].float30;
            a_self->goal48.goalRadius44 = (val > 0.0f) ? val : FLT_MAX;
        }
    }

    a_self->nodes130.Clear();

    return true;
}
