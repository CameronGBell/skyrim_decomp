// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// StatsMenu, StatsMenu::sub_1408C6050: CRASHLOGGER_PDB(59818@2026.10.24)
// StatsMenuValue, StatsMenuMovie, StatsMenuArguments, StatsMenuInterface, g_StatsMenuMethod, StatsMenuPayload, StatsMenuValue::operator=, StatsMenuArgumentBase::~StatsMenuArgumentBase, StatsMenuValue::~StatsMenuValue, StatsMenuArgumentBase, movie, angle, unknown00, release, retain, owner, type, payload, number, object, managed, submit, values, count, append: GUESS(low)
#pragma once

struct StatsMenuValue;

struct StatsMenuInterface
{
    void release(StatsMenuValue*, void*);
    void retain(StatsMenuValue*, void*);
};

struct StatsMenuValue
{
    StatsMenuValue();
    explicit inline StatsMenuValue(double value) : owner(nullptr), type(3)
    {
        payload.number = value;
    }

    inline bool managed() const
    {
        return ((type >> 6) & 1) != 0;
    }

    inline ~StatsMenuValue()
    {
        if (managed())
            owner->release(this, payload.object);
    }

    inline StatsMenuValue& operator=(const StatsMenuValue& other)
    {
        if (this != &other) {
            if (managed()) {
                owner->release(this, payload.object);
                owner = nullptr;
            }
            type = other.type;
            payload = other.payload;
            if (managed()) {
                owner = other.owner;
                owner->retain(this, payload.object);
            }
        }
        return *this;
    }

    StatsMenuInterface* owner;
    unsigned type;
    union StatsMenuPayload
    {
        double number;
        void* object;
    } payload;
};

struct StatsMenuArgumentBase
{
    virtual ~StatsMenuArgumentBase();
};

inline StatsMenuArgumentBase::~StatsMenuArgumentBase() = default;

struct StatsMenuArguments : StatsMenuArgumentBase
{
    StatsMenuValue values[2];
// The first argument is reserved before values are appended.
    unsigned count = 1;

    inline void append(const StatsMenuValue& value)
    {
        if (count <= 1)
            values[count++] = value;
    }
};

struct StatsMenuMovie
{
    void submit(const char*, StatsMenuArguments*);
};

extern const char g_StatsMenuMethod[];

class StatsMenu
{
public:
    void sub_1408C6050();

private:
    float angle();
    char unknown00[0x10];
    StatsMenuMovie* movie;
};
