// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// MovementAgentPathFollowerFlight, MovementAgentPathFollowerFlight::Func12_1411136D0: CRASHLOGGER_PDB(59818@2026.10.24)
// FlightArray, FlightSpline, FlightStream, FreeFlightArrayBuf, ClearFlightArraySize, ReleaseFlightArrayAlloc: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void FreeFlightArrayBuf(void** dataPtr);
void ClearFlightArraySize(std::uint32_t* sizePtr);
void ReleaseFlightArrayAlloc(void** dataPtr);

struct FlightArray
{
    ~FlightArray()
    {
        if (data00)
        {
            FreeFlightArrayBuf(&data00);
            size10 = 0;
        }
        ClearFlightArraySize(&size10);
        ReleaseFlightArrayAlloc(&data00);
    }

    void* data00;
    std::uint8_t unk08[0x08];
    std::uint32_t size10;
    std::uint32_t unk14;
};
static_assert(offsetof(FlightArray, size10) == 0x10, "FlightArray::size10 offset");
static_assert(sizeof(FlightArray) == 0x18, "FlightArray size");

struct FlightSpline
{
    FlightSpline();

    FlightArray array00;
    FlightArray array18;
};
static_assert(offsetof(FlightSpline, array00) == 0x00, "FlightSpline::array00 offset");
static_assert(offsetof(FlightSpline, array18) == 0x18, "FlightSpline::array18 offset");
static_assert(sizeof(FlightSpline) == 0x30, "FlightSpline size");

class FlightStream
{
public:
    virtual void Slot00();
    virtual void ReadFloat(float* out);
    virtual void Slot02();
    virtual void Slot03();
    virtual void ReadUInt32(std::uint32_t* out);
    virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08();
    virtual void Slot09(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void ReadField40(void* out);
    virtual void ReadField48(void* out);

    void ReadSpline(FlightSpline* out);
};

class MovementAgentPathFollowerFlight
{
public:
    void Func12_1411136D0(FlightStream* stream);  // compared: 0x1228a30

    std::uint8_t unk00[0x38];
    std::uint32_t field38;
    float field3C;
    std::uint64_t field40;
    std::uint64_t field48;
    float field50;
    float field54;
    std::uint32_t field58;
    std::uint32_t field5C;
    FlightSpline spline60;
};
static_assert(offsetof(MovementAgentPathFollowerFlight, field38) == 0x38, "MovementAgentPathFollowerFlight::field38 offset");
static_assert(offsetof(MovementAgentPathFollowerFlight, field3C) == 0x3C, "MovementAgentPathFollowerFlight::field3C offset");
static_assert(offsetof(MovementAgentPathFollowerFlight, field40) == 0x40, "MovementAgentPathFollowerFlight::field40 offset");
static_assert(offsetof(MovementAgentPathFollowerFlight, field48) == 0x48, "MovementAgentPathFollowerFlight::field48 offset");
static_assert(offsetof(MovementAgentPathFollowerFlight, field50) == 0x50, "MovementAgentPathFollowerFlight::field50 offset");
static_assert(offsetof(MovementAgentPathFollowerFlight, field54) == 0x54, "MovementAgentPathFollowerFlight::field54 offset");
static_assert(offsetof(MovementAgentPathFollowerFlight, field58) == 0x58, "MovementAgentPathFollowerFlight::field58 offset");
static_assert(offsetof(MovementAgentPathFollowerFlight, field5C) == 0x5C, "MovementAgentPathFollowerFlight::field5C offset");
static_assert(offsetof(MovementAgentPathFollowerFlight, spline60) == 0x60, "MovementAgentPathFollowerFlight::spline60 offset");
