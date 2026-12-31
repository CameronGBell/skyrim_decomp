// Source exposure: mixed (the pinned image listing; FreeFunction_e7b860.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xe7b090 InitPadState_e7b090
// CI hash: 0xe7b090 ?InitPadState_e7b090@@YAXPEAUPadState_e7b860@@@Z
// Adapted bodies: none
#include "FreeFunction_e7b090.h"

#include <cstring>

// Sets the state of a pad that nobody touches: the sticks in the middle, no motion and not connected.
void InitPadState_e7b090(PadState_e7b860* a_data)
{
    std::memset(a_data, 0, sizeof(PadState_e7b860));
    a_data->leftStickX = kStickCentre;
    a_data->leftStickY = kStickCentre;
    a_data->rightStickX = kStickCentre;
    a_data->rightStickY = kStickCentre;
    a_data->connected = 0;
    ResetOrientation_ea4bd0(&a_data->orientation);
    ResetAngularVelocity_ea4bb0(&a_data->angularVelocity);
    ResetAcceleration_ea4bc0(&a_data->acceleration);
}
