// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a Scaleform-style path-iterator step routine that advances through shape records and edges.
// Functione28460, EdgeCoords_e28460, EdgeData_e28460, Item_e28460, Stream_e28460, SubIter_e28460, Iter_e28460: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe28460 Functione28460

#include "FreeFunction_e28460.h"

// Copies the current iterator item to a_out, advances the internal shape/edge state machine, and returns whether a_out is not the end marker (4).
bool Functione28460(Iter_e28460* a_self, Item_e28460* a_out) {
    *a_out = a_self->currentA8;
    switch (a_self->currentA8.kind00) {
        case 0u:
        case 3u: {
            if (a_self->subIter98.IsFinished()) {
                a_self->currentA8.kind00 = 2u;
            } else {
                EdgeData_e28460 edge;
                a_self->subIter98.ReadEdge(&edge, false);
                a_self->currentA8.edge04.flag10 = edge.flag10;
                a_self->currentA8.kind00 = 3u;
                a_self->currentA8.edge04.coords00 = edge.coords00;
            }
            break;
        }
        case 2u: {
            if (a_self->stream10.status34 == 1u) {
                a_self->currentA8.kind00 = 4u;
            } else {
                if (a_self->stream10.status34 == 2u) {
                    a_self->stream10.SkipPath();
                }
                a_self->currentA8.kind00 = 0u;
                a_self->stream10.GetStyles(a_self->currentA8.path04.styles0C);
                a_self->subIter98 = SubIter_e28460(&a_self->stream10);
                a_self->subIter98.InitStart(&a_self->currentA8.path04.startX04, &a_self->currentA8.path04.startY08);
            }
            break;
        }
        default:
            break;
    }
    return a_out->kind00 != 4u;
}
