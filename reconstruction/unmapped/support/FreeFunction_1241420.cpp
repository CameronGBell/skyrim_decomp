// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1241420 Function1241420
// CI hash: 0x1241420 ?Function1241420@@YA_NPEBUSettings1241420@@PEBULocation1241420@@1@Z
// Adapted bodies: none
#include "FreeFunction_1241420.h"

// The location type that takes its radius from the settings.
constexpr std::int32_t kOwnRadiusType = 3;

// The horizontal distance is widened by 1.2 before it is compared, so its square by this.
constexpr float kHorizontalScaleSquared = 1.44f;

// Reports whether the height difference is no larger than the widened horizontal distance or the radius.
bool Function1241420(const Settings1241420* a_settings, const Location1241420* a_from, const Location1241420* a_target)
{
    const float deltaX = a_target->x - a_from->x;
    const float deltaY = a_target->y - a_from->y;
    const float deltaZ = a_target->z - a_from->z;
    const float verticalSquared = deltaZ * deltaZ;
    const float horizontalSquared = deltaX * deltaX + deltaY * deltaY;
    const float radius = a_target->type == kOwnRadiusType ? a_settings->unk08 : g_defaultRadius1241420;
    const float horizontal = horizontalSquared * kHorizontalScaleSquared;
    const float limit = horizontal > radius * radius ? horizontal : radius * radius;
    return limit >= verticalSquared;
}
