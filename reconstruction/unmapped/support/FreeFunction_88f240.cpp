// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x88f240 Function88f240
// CI hash: 0x88f240 ?Function88f240@@YAIPEBULocation88f240@@PEBUVector88f240@@@Z
// Adapted bodies: none.
#include "FreeFunction_88f240.h"

// Combine the quantized vertical offset and scaled vector measurement into a score.
unsigned Function88f240(const Location88f240* location, const Vector88f240* origin)
{
    const auto& point = location->position;
    Vector88f240 delta{point.x - origin->x, point.y - origin->y, point.z - origin->z};
    int level = static_cast<int>(Measure88f240(&delta) * g_scale88f240 / g_step88f240);
    int height = static_cast<int>(delta.z / g_verticalStep88f240);
    return static_cast<unsigned>(height) - (static_cast<unsigned>(level) << 16);
}
