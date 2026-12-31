// Source exposure: mixed (public Fallout 4 sibling, CrashLogger layout and pinned image listing).
// Code origin: adapted from the cited sibling, checked against the pinned build.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_9_o2.cpp:506 (CC0-1.0)
// Adapted bodies: Velocities and the sphere Action constructor from the sibling file above.
// BSCurrent, Velocities, Linear, Angular, linear, angular, Action, TYPE, kDefault, kSphere, ParamA, velocities, sphere: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActionArray, pBuffer, uiBufferSize, uiEffectiveSize, uiCount, Add, arLinear, arAngular, arSphere: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActionArray: CRASHLOGGER_PDB(59818@2026.10.24); size and member offsets agree with the partial layout
// g_actionSizes20cf6a8: GUESS(low); vector counts by kind
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <DirectXMath.h>
#include "unmapped/support/Objfcb910_fcb910.h"

namespace BSCurrent {

extern const std::uint32_t    g_actionSizes20cf6a8[];

class Velocities
{
public:
    // Keep the linear and angular velocities together.
    Velocities(const DirectX::XMVECTOR& linear, const DirectX::XMVECTOR& angular) :
        Linear(linear), Angular(angular)
    {}

    DirectX::XMVECTOR Linear;   // 00
    DirectX::XMVECTOR Angular;  // 10
};
static_assert(sizeof(Velocities) == 0x20, "velocity pair size");

class Action : public Velocities
{
public:
    enum TYPE : std::uint32_t { kDefault, kSphere };

    Action(const Velocities& velocities, const DirectX::XMVECTOR& sphere);

private:
    DirectX::XMVECTOR ParamA;  // 20
};
static_assert(sizeof(Action) == 0x30, "action size");

class ActionArray
{
public:
    Action* Add(const DirectX::XMVECTOR& arLinear, const DirectX::XMVECTOR& arAngular,
        const DirectX::XMVECTOR& arSphere);

    DirectX::XMVECTOR* pBuffer;          // 00
    std::uint32_t      uiBufferSize;     // 08
    std::uint32_t      uiEffectiveSize;  // 0C
    std::uint32_t      uiCount;          // 10
};
static_assert(offsetof(ActionArray, uiBufferSize) == 0x08, "capacity offset");
static_assert(offsetof(ActionArray, uiEffectiveSize) == 0x0C, "used length offset");
static_assert(offsetof(ActionArray, uiCount) == 0x10, "action count offset");
static_assert(sizeof(ActionArray) == 0x18, "action array size");

// Store the sphere with its action kind in the last lane.
inline Action::Action(const Velocities& velocities, const DirectX::XMVECTOR& sphere) :
    Velocities(velocities)
{
    ParamA = sphere;
    ParamA = SetVectorW(ParamA, LoadInt(kSphere));
}

}  // namespace BSCurrent
