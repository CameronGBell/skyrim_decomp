// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xd33a20 Functiond33a20
// Adapted bodies: none.
#include "FreeFunction_d33a20.h"

// Initialize a temporary matrix and dispatch the operation on the output.
void* Functiond33a20(Receiverd33a20* receiver, void* output)
{
    Matrixd33a20 matrix;
    initd33a20(&matrix, output);
    receiver->methods->apply(receiver, output, &matrix);
    return output;
}
