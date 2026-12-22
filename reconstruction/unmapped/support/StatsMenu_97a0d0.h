// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// StatsMenu, StatsMenu::sub_1408C2990: CRASHLOGGER_PDB(59818@2026.10.24)
// StatsMenuValue, StatsMenuPayload, StatsMenuArguments, StatsMenuArgumentBase, StatsMenuValueOwner, StatsMenuGetCount, StatsMenuDispatch, StatsMenuRelease, StatsMenuRetain, StatsMenuAppend, StatsMenuMovie, g_StatsMenuCallback, unknown00, movie, owner, type, payload, flag, number, object, values, count, StatsMenuIsManaged, StatsMenuValue::StatsMenuValue, StatsMenuValue::~StatsMenuValue, StatsMenuValue::operator=, StatsMenuArgumentBase::~StatsMenuArgumentBase: GUESS(low)
#pragma once

#include <cstdint>

struct StatsMenuValue;
struct StatsMenuValueOwner;
struct StatsMenuMovie;

void StatsMenuRelease(StatsMenuValueOwner*, StatsMenuValue*, void*);
void StatsMenuRetain(StatsMenuValueOwner*, StatsMenuValue*, void*);

union StatsMenuPayload
{
    bool flag;
    double number;
    void* object;
};

struct StatsMenuValue
{
    StatsMenuValueOwner* owner;
    std::uint32_t type;
    StatsMenuPayload payload;

    StatsMenuValue();
    explicit StatsMenuValue(bool value) : owner(nullptr), type(2)
    {
        payload.flag = value;
    }

    explicit StatsMenuValue(double value) : owner(nullptr), type(3)
    {
        payload.number = value;
    }

    bool StatsMenuIsManaged() const
    {
        return (type & 0x40) != 0;
    }

    ~StatsMenuValue()
    {
        if (StatsMenuIsManaged()) {
            StatsMenuRelease(owner, this, payload.object);
        }
    }

    StatsMenuValue& operator=(const StatsMenuValue& other)
    {
        if (this != &other) {
            if (StatsMenuIsManaged()) {
                StatsMenuRelease(owner, this, payload.object);
                owner = nullptr;
            }
            type = other.type;
            payload = other.payload;
            if (StatsMenuIsManaged()) {
                owner = other.owner;
                StatsMenuRetain(owner, this, payload.object);
            }
        }
        return *this;
    }
};

struct StatsMenuArgumentBase
{
    virtual ~StatsMenuArgumentBase();
};

inline StatsMenuArgumentBase::~StatsMenuArgumentBase() = default;

struct StatsMenuArguments : StatsMenuArgumentBase
{
    StatsMenuValue values[3];
    std::uint32_t count = 1;

    void StatsMenuAppend(const StatsMenuValue& value)
    {
        if (count <= 2) {
            values[count++] = value;
        }
    }
};

static_assert(sizeof(StatsMenuValue) == 24, "value size");

class StatsMenu
{
public:
    void sub_1408C2990();

    std::uint8_t unknown00[0x10];
    StatsMenuMovie* movie;
};

extern const char g_StatsMenuCallback[];
std::uint32_t StatsMenuGetCount(StatsMenu*);
void StatsMenuDispatch(StatsMenuMovie*, const char*, StatsMenuArguments&);
