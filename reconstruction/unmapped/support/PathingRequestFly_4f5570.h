// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// PathingRequestFly, Func4_1404906A0: CRASHLOGGER_PDB(59818@2026.10.24)
// FlyLoadStreamVTable, FlyLoadStream, FlyForm, FlyPathingBase, g_flyNullHandle, LookupFlyForm, CreateFlyRefHandle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FlyLoadStream;

struct FlyLoadStreamVTable
{
    std::uint8_t unk00[0x08];
    void (*readFloat08)(FlyLoadStream*, float*);
    std::uint8_t unk10[0x40];
    void (*readBool50)(FlyLoadStream*, bool*);
    std::uint8_t unk58[0x08];
    void (*readUInt32_60)(FlyLoadStream*, std::uint32_t*);
    std::uint8_t unk68[0x30];
    std::uint32_t (*getVersion98)(FlyLoadStream*);
};

static_assert(offsetof(FlyLoadStreamVTable, readFloat08) == 0x08, "layout");
static_assert(offsetof(FlyLoadStreamVTable, readBool50) == 0x50, "layout");
static_assert(offsetof(FlyLoadStreamVTable, readUInt32_60) == 0x60, "layout");
static_assert(offsetof(FlyLoadStreamVTable, getVersion98) == 0x98, "layout");

struct FlyLoadStream
{
    const FlyLoadStreamVTable* vtable00;
};

struct FlyForm
{
    std::uint8_t unk00[0x1A];
    std::uint8_t formType1A;
    std::uint8_t unk1B[0x0D];
    std::uint32_t flags28;
};

static_assert(offsetof(FlyForm, formType1A) == 0x1A, "layout");
static_assert(offsetof(FlyForm, flags28) == 0x28, "layout");

extern std::uint32_t g_flyNullHandle;

FlyForm* LookupFlyForm(std::uint32_t a_formID);
void CreateFlyRefHandle(std::uint32_t* a_outHandle, FlyForm* a_actor);

class FlyPathingBase
{
public:
    std::uint8_t unk00[0x100];

    void LoadBase(FlyLoadStream* a_stream);
};

static_assert(sizeof(FlyPathingBase) == 0x100, "layout");

class PathingRequestFly : public FlyPathingBase
{
public:
    std::uint32_t actorHandle100;
    std::uint32_t unk104;
    FlyForm* target108;
    float val110;
    bool flag114;
    std::uint8_t unk115[0x03];
    float val118;
    float val11C;
    bool flag120;
    std::uint8_t unk121[0x07];

    void Func4_1404906A0(FlyLoadStream* a_stream);
};

static_assert(offsetof(PathingRequestFly, actorHandle100) == 0x100, "layout");
static_assert(offsetof(PathingRequestFly, target108) == 0x108, "layout");
static_assert(offsetof(PathingRequestFly, val110) == 0x110, "layout");
static_assert(offsetof(PathingRequestFly, flag114) == 0x114, "layout");
static_assert(offsetof(PathingRequestFly, val118) == 0x118, "layout");
static_assert(offsetof(PathingRequestFly, val11C) == 0x11C, "layout");
static_assert(offsetof(PathingRequestFly, flag120) == 0x120, "layout");
