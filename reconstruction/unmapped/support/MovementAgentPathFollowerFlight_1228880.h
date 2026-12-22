// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MovementAgentPathFollowerFlight, MovementAgentPathFollowerFlight::Func11_141113520: CRASHLOGGER_PDB(59818@2026.10.24)
// FlightWriter1228880, FlightPoint1228880, FlightArray1228880, FlightSnapshot1228880, FlightSnapshot1228880::FlightSnapshot1228880, FlightArray1228880::~FlightArray1228880, FlightWritePath1228880, FlightClear1228880, FlightRelease1228880, FlightReset1228880, prefix, mode, speed, source, destination, height, distance, flags, stage, path, Slot0, Slot2, Slot3, Slot5, Slot6, Slot7, Slot8, Slot9, Slot10, Slot11, writeFloat, writeUnsigned, writeSource, writeDestination, x, y, z, data, capacity, count, points, links: GUESS(low)
#pragma once

struct FlightWriter1228880
{
    virtual void Slot0() = 0;
    virtual void writeFloat(float) = 0;
    virtual void Slot2() = 0;
    virtual void Slot3() = 0;
    virtual void writeUnsigned(unsigned) = 0;
    virtual void Slot5() = 0;
    virtual void Slot6() = 0;
    virtual void Slot7() = 0;
    virtual void Slot8() = 0;
    virtual void Slot9() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void writeSource(void* const*) = 0;
    virtual void writeDestination(void* const*) = 0;
};

void FlightWritePath1228880(FlightWriter1228880*, const void*);
void FlightClear1228880(void*);
void FlightReset1228880(unsigned*);
void FlightRelease1228880(void*);

struct FlightPoint1228880
{
    float x, y, z;
};

struct FlightArray1228880
{
    FlightPoint1228880* data;
    unsigned long long capacity;
    unsigned count;

    inline ~FlightArray1228880()
    {
        if (data) {
            FlightClear1228880(this);
            count = 0;
        }
        FlightReset1228880(&count);
        FlightRelease1228880(this);
    }
};

struct FlightSnapshot1228880
{
    FlightSnapshot1228880();
    FlightArray1228880 points;
    FlightArray1228880 links;
};

class MovementAgentPathFollowerFlight
{
public:
    void Func11_141113520(FlightWriter1228880* writer);

    unsigned char prefix[0x38];
    unsigned mode;
    float speed;
    void* source;
    void* destination;
    float height, distance;
    unsigned flags, stage;
    void* path;
};
