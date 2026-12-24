// CI hash: 0x1007700 ?Function1007700@BSTableCurve@@QEBAMM@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the default floating-point model does not reduce the clamp to min and max.
// Source exposure: mixed (CrashLogger PDB class name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class name from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1007700 BSTableCurve::Function1007700
#include "BSTableCurve_1007700.h"

// Returns the curve value at a position, interpolating between samples.
float BSTableCurve::Function1007700(float a_position) const
{
    const float position = ClampTo(a_position, 0.0f, 1.0f);
    const std::uint32_t last = count - 1;
    if (position == 1.0f)
    {
        return table[last];
    }
    const float scaled = static_cast<float>(last) * position;
    const float fraction = scaled - FloorOf(scaled);
    const std::uint32_t index = static_cast<std::uint32_t>(scaled);
    return (table[index + 1] - table[index]) * fraction + table[index];
}
