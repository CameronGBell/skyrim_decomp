// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MapCameraStates__World: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); CommonLibSSE-NG nests the class in a namespace, and merged units keep this spelling
// MapCameraStates__World::sub_1408E0DE0: CRASHLOGGER_PDB(59818@2026.10.24)
// TESCameraState, NiPoint2, NiPoint2::x, NiPoint2::y: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the storage is declared
// NiPoint3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through gamebryo/nimain/NiPoint3_f23b90.h
// currentPosition, currentPositionScrollOffset, unk38, unk44, multiplierOfUnk44, unk5C, unk60: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of MapCameraStates::World there
// unk50: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); two separate words there, one two-dimensional point here
// NiPoint2::operator=, a_source, TESCameraState::unk00, g_pointOrigin331c458, g_point2Origin20ccb20, kDefaultMultiplier: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0); NiPoint3 is in the included gamebryo/nimain/NiPoint3_f23b90.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:25744 resembles NiPoint2::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0); NiPoint3 is in the included gamebryo/nimain/NiPoint3_f23b90.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_5_o2.cpp:461 resembles NiPoint2::operator= (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../gamebryo/nimain/NiPoint3_f23b90.h"

static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// A point in a plane.
class NiPoint2
{
public:
    // Copies the coordinates one by one.
    NiPoint2& operator=(const NiPoint2& a_source)
    {
        x = a_source.x;
        y = a_source.y;
        return *this;
    }

    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(NiPoint2) == 0x8, "NiPoint2 size");

// The shared zero points.
extern const NiPoint3 g_pointOrigin331c458;
extern const NiPoint2 g_point2Origin20ccb20;

class TESCameraState
{
public:
    std::uint8_t unk00[0x20];  // 00
};

// The multiplier a fresh world map camera starts with.
constexpr float kDefaultMultiplier = 0.25f;

// The map camera state that shows a world space.
class MapCameraStates__World : public TESCameraState
{
public:
    // Puts the camera positions, offsets and the values after them back to their defaults.
    void sub_1408E0DE0();  // compared: 0x9984b0

    NiPoint3      currentPosition;              // 20
    NiPoint3      currentPositionScrollOffset;  // 2C
    NiPoint3      unk38;                        // 38
    NiPoint3      unk44;                        // 44
    NiPoint2      unk50;                        // 50
    float         multiplierOfUnk44;            // 58
    std::uint32_t unk5C;                        // 5C
    std::uint32_t unk60;                        // 60
};
static_assert(offsetof(MapCameraStates__World, currentPosition) == 0x20, "MapCameraStates__World::currentPosition offset");
static_assert(offsetof(MapCameraStates__World, unk50) == 0x50, "MapCameraStates__World::unk50 offset");
static_assert(offsetof(MapCameraStates__World, multiplierOfUnk44) == 0x58, "MapCameraStates__World::multiplierOfUnk44 offset");
static_assert(offsetof(MapCameraStates__World, unk60) == 0x60, "MapCameraStates__World::unk60 offset");
