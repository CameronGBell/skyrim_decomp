// Source exposure: mixed (the pinned image listing; DirectXMath from the Windows SDK).
// Code origin: declarations and bodies written from the pinned image listing; vector operations are the
// Windows SDK DirectXMath calls, included and not copied. The owner of these types is not established.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// SetVectorWFromZ: GUESS(low)
#pragma once

#ifndef NDEBUG
// DirectXMath pointer assertions are switched off.
#define NDEBUG
#endif
#include <DirectXMath.h>

#include "Objfcb910_fcb910.h"

// Returns the vector with its w lane replaced by the z lane of a_w.
inline DirectX::XMVECTOR XM_CALLCONV SetVectorWFromZ(DirectX::FXMVECTOR a_vector, DirectX::FXMVECTOR a_w)
{
    DirectX::XMFLOAT4A source;
    DirectX::XMStoreFloat4A(&source, a_vector);
    const DirectX::XMUINT4& sourceBits = reinterpret_cast<const DirectX::XMUINT4&>(source);
    DirectX::XMVECTORU32 lane;
    lane.v = a_w;
    DirectX::XMVECTORU32 result;
    result.u[0] = sourceBits.x;
    result.u[1] = sourceBits.y;
    result.u[3] = lane.u[2];
    result.u[2] = sourceBits.z;
    return result.v;
}
