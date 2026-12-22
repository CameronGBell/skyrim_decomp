// Source exposure: mixed (the pinned image listing; DirectXMath from the Windows SDK).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers.
// SPDX-License-Identifier: CC0-1.0
// 0xfcbe20 Objfcb910::Functionfcbe20
// CI hash: 0xfcbe20 ?Functionfcbe20@Objfcb910@@QEBA_NAEBT__m128@@PEAT2@@Z
// Adapted bodies: none
#include "Objfcb910_fcbe20.h"

// Tests a point against the circle held in the data vector (centre xy, radius z) and returns the
// direction, falloff and hit mask; true when the point is inside.
bool Objfcb910::Functionfcbe20(const DirectX::XMVECTOR& a_point, DirectX::XMVECTOR* a_out) const
{
    const DirectX::XMVECTOR offset = DirectX::XMVectorAndInt(
        DirectX::XMVectorSubtract(a_point, unk20), DirectX::g_XMMaskXY);
    const DirectX::XMVECTOR distance = DirectX::XMVector2Length(offset);
    const DirectX::XMVECTOR direction = DirectX::XMVector2Normalize(offset);
    const DirectX::XMVECTOR inverse = DirectX::XMVectorDivide(DirectX::XMVectorReplicate(1.0f), unk20);
    const DirectX::XMVECTOR depth = DirectX::XMVectorSplatZ(DirectX::XMVectorSubtract(unk20, distance));
    const DirectX::XMVECTOR zero = DirectX::g_XMZero;
    std::uint32_t comparison;
    const DirectX::XMVECTOR inside = DirectX::XMVectorGreaterOrEqualR(&comparison, depth, zero);
    const DirectX::XMVECTOR falloff = DirectX::XMVectorSelect(zero,
        DirectX::XMVectorMultiply(depth, inverse), inside);
    *a_out = DirectX::XMVectorSelect(SetVectorWFromZ(direction, inside), falloff, DirectX::g_XMMaskZ);
    return DirectX::XMComparisonAllTrue(comparison);
}
