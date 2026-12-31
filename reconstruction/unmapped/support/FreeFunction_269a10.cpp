// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function269a10: GUESS(low) STANDIN
// 0x269a10 Function269a10
#include "FreeFunction_269a10.h"

// Initializes the first seven float fields to 1.0f and the eighth to 0.1f, returning the object pointer.
Params_269a10* Function269a10(Params_269a10* a_params)
{
    a_params->f00 = 1.0f;
    a_params->f04 = 1.0f;
    a_params->f08 = 1.0f;
    a_params->f0C = 1.0f;
    a_params->f10 = 1.0f;
    a_params->f14 = 1.0f;
    a_params->f18 = 1.0f;
    a_params->f1C = 0.1f;
    return a_params;
}
