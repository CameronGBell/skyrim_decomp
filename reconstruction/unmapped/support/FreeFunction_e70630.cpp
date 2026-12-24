// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe70630 Functione70630
// Adapted bodies: none.
#include "FreeFunction_e70630.h"

// Synchronize the angle and rebuild the six components using the negated angle and zero.
void Functione70630(Controller_e70630* controller, float angle)
{
    Settings_e70630* settings = controller->settings_e70630;
    controller->angle_e70630 = angle;
    settings->angle_e70630 = angle;
    float horizontal = Transform_e70630(-angle);
    float vertical = Transform_e70630(0.0f);
    settings->components_e70630[0] = 1.0f;
    settings->components_e70630[1] = horizontal;
    settings->components_e70630[2] = 0.0f;
    settings->components_e70630[3] = vertical;
    settings->components_e70630[4] = 1.0f;
    settings->components_e70630[5] = 0.0f;
}
