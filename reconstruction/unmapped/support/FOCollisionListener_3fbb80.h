// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// FOCollisionListener: CRASHLOGGER_PDB(59818@2026.10.24)
// CollisionBase3fbb80, SinkBase3fbb80, MemberA3fbb80, MemberB3fbb80, MemberPair3fbb80, g_listener3fbb80, members10, first00, second10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class FOCollisionListener;
extern FOCollisionListener* g_listener3fbb80;

class CollisionBase3fbb80
{
public:
    virtual ~CollisionBase3fbb80();
};
static_assert(sizeof(CollisionBase3fbb80) == 0x08, "CollisionBase3fbb80 size");

class SinkBase3fbb80
{
public:
    inline SinkBase3fbb80();
    ~SinkBase3fbb80();

    std::uint64_t unk00;
};
static_assert(sizeof(SinkBase3fbb80) == 0x08, "SinkBase3fbb80 size");

struct MemberA3fbb80
{
    MemberA3fbb80();
    ~MemberA3fbb80();

    std::uint8_t unk00[0x10];
};
static_assert(sizeof(MemberA3fbb80) == 0x10, "MemberA3fbb80 size");

struct MemberB3fbb80
{
    MemberB3fbb80();
    ~MemberB3fbb80();

    std::uint8_t unk00[0x10];
};
static_assert(sizeof(MemberB3fbb80) == 0x10, "MemberB3fbb80 size");

struct MemberPair3fbb80
{
    inline MemberPair3fbb80()
        : first00()
        , second10()
    {
    }

    MemberA3fbb80 first00;
    MemberB3fbb80 second10;
};
static_assert(offsetof(MemberPair3fbb80, second10) == 0x10, "MemberPair3fbb80::second10 offset");
static_assert(sizeof(MemberPair3fbb80) == 0x20, "MemberPair3fbb80 size");

class FOCollisionListener
    : public CollisionBase3fbb80
    , public SinkBase3fbb80
{
public:
    FOCollisionListener();

    MemberPair3fbb80 members10;
};
static_assert(offsetof(FOCollisionListener, members10) == 0x10, "FOCollisionListener::members10 offset");

inline SinkBase3fbb80::SinkBase3fbb80()
{
    g_listener3fbb80 = static_cast<FOCollisionListener*>(this);
}
