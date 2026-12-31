// Source exposure: mixed (community declarations and a sibling body through the included header; CrashLogger PDB names; names of merged units; the pinned image listing).
// Code origin: adapted (the two vector bodies named below, through the included header); the rest is original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentPathFollowerFlight, BSBezierCurve, QApproximateLength: CRASHLOGGER_PDB(59818@2026.10.24); partial views
// ActorState, DoGetMovementSpeed, BSTArray, BSTArray::data, BSTArray::capacity, BSTArray::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// DoGetLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name only, as in merged units
// Function11d5f80, Function11d6a50: GUESS(low) STANDIN; as in the merged skyrim_shared/actors/ActorState_11d5f80.h and ActorState_11d6a50.h
// GetAngles, a_angles, GetDirection, UpdateCurve, Function1228eb0, FlightPath, FlightMovement, movementState, state, distance, path, unk48, unk58, curve, points, end, unk00, angles, speed, kAtEnd, a_delta, a_movement, a_location, a_direction, a_distance, a_target, a_flag, a_value, IsSamePoint, a_first, a_second, unk<offset>, Slot<number>: GUESS(low)
// NiPoint3: declared and labelled in the included gamebryo/nimain/NiPoint3_8fcd50.h
// NiPoint3::Unitize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPoint3::operator*=: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: NiPoint3::operator*= (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:89, MIT) and NiPoint3::Unitize (from the Normalize of the f4_decomp file below, CC0-1.0), both through gamebryo/nimain/NiPoint3_8fcd50.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_0_f5.cpp:26
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPoint3_8fcd50.h"

// Tells where and how an actor moves.
class ActorState
{
public:
    virtual ~ActorState();                             // 00
    virtual void  Slot01();                            // 01
    virtual void  Slot02();                            // 02
    virtual void  DoGetLocation(NiPoint3& a_location);  // 03
    virtual void  Slot04();                            // 04
    virtual float DoGetMovementSpeed();                // 05

    void  Function11d5f80(void* a_target, bool a_flag);  // callee at 0x11d5f80
    float Function11d6a50(float a_value);                // callee at 0x11d6a50
};

template <class T>
class BSTArray
{
public:
    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};

// The curve that the flight follows.
class BSBezierCurve
{
public:
    float QApproximateLength() const;                                    // callee at 0x1574900
    void  GetDirection(float a_distance, NiPoint3& a_direction) const;  // callee at 0x1574860

    BSTArray<NiPoint3> points;    // 00
    std::uint8_t       unk18[0x18];  // 18
};

// The path that is being flown; only the place where it ends is shown.
struct FlightPath
{
    std::uint8_t unk00[0x58];  // 00
    NiPoint3     end;          // 58
};

// What one step of the flight asks for.
struct FlightMovement
{
    float    unk00;   // 00
    NiPoint3 angles;  // 04
    float    speed;   // 10
};

// Whether two places are the same, part by part.
inline bool IsSamePoint(const NiPoint3& a_first, const NiPoint3& a_second)
{
    return a_first.x == a_second.x && a_first.y == a_second.y && a_first.z == a_second.z;
}

// Flies an actor along a curve.
class MovementAgentPathFollowerFlight
{
public:
    static constexpr std::uint32_t kAtEnd = 2;

    void Function1228eb0(const float& a_delta, FlightMovement& a_movement);  // compared: 0x1228eb0

    void UpdateCurve(const NiPoint3& a_location, const NiPoint3& a_direction);  // callee at 0x1228b80

    std::uint8_t  unk00[0x10];  // 00
    ActorState*   movementState;  // 10
    std::uint8_t  unk18[0x20];  // 18
    std::uint32_t state;        // 38
    float         distance;     // 3C
    FlightPath*   path;         // 40
    void*         unk48;        // 48
    std::uint8_t  unk50[0x8];   // 50
    std::uint32_t unk58;        // 58; the curve is made again while it is zero
    std::uint32_t unk5C;        // 5C
    BSBezierCurve curve;        // 60
};
static_assert(offsetof(MovementAgentPathFollowerFlight, curve) == 0x60, "MovementAgentPathFollowerFlight::curve offset");
