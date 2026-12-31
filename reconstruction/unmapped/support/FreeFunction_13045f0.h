// Source exposure: mixed (the pinned image listing; through included headers: CrashLogger PDB function names and boundaries, and sibling allocator code).
// Code origin: original reconstruction from the pinned image listing; allocator, shared object, lock guard, copy, and logging declarations reused from the included headers.
// SPDX-License-Identifier: CC0-1.0
// FixedText_13045f0, AsyncHandle_13045f0, AsyncProxy_13045f0, Player_13045f0, PlayerMap_13045f0: GUESS(low) STANDIN
// g_overflowMsg_13045f0, g_emptyUuidMsg_13045f0, g_nextPlayerId_13045f0, gLogChannel_20d5040, LogFilter_13045f0, GetPlayerLock_13045f0, GetPlayerMap_13045f0, Function13045f0: GUESS(low) STANDIN
// ContainerAllocator_126cb90, HookAllocator1303660, Lock1303660, g_timeout20d5e40, Milliseconds1303660, InstanceCounted, Counted33513f8, SteadyNanoseconds, Lock13821d0, LockGuard_12f9b10, CheckedCopy1307420, RecordUpdates, GuardedLogEmitters1, Obj12d7c70, Obj12d7cb0, LogConsoleEn_128c380, LogVerbosity_128c340, LogSinkEn_128c1a0: from the included headers, labelled there
#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <functional>
#include <map>
#include <memory>

#include "../../leaves/RecordUpdates.h"
#include "../../std/ContainerAllocator_126cb90.h"
#include "../buffers/CheckedCopy1307420.h"
#include "../wrappers/GuardedLogEmitters1.h"
#include "FreeFunction_12fb5d0.h"
#include "Obj12d7c70.h"
#include "Obj12d7cb0.h"
#include "SharedObject1303660.h"

extern "C" unsigned int gLogChannel_20d5040;  // data at 0x20d5040

bool LogFilter_13045f0(unsigned int a_channel, int a_level);  // callee at 0x128c360

extern const char    g_overflowMsg_13045f0[];   // data at 0x1acd350
extern const char    g_emptyUuidMsg_13045f0[];  // data at 0x1ae7b28
extern std::uint64_t g_nextPlayerId_13045f0;    // data at 0x20d5e38

struct FixedText_13045f0
{
    FixedText_13045f0() : length(0) { text[0] = 0; }

    void Clear()
    {
        length = 0;
        text[0] = 0;
    }

    void Append(const char* a_source, std::size_t a_length)
    {
        if (a_length != 0) {
            GuardedLogEmitters1::Wrap125a220(this, length + a_length <= 0xFF, g_overflowMsg_13045f0);
            const std::size_t copyLen = std::min(0xFF - length, a_length);
            CheckedCopy1307420::Copy(text + length, copyLen, a_source, copyLen);
            length += copyLen;
            text[length] = 0;
        }
    }

    void Assign(const char* a_source)
    {
        Clear();
        Append(a_source, RecordUpdates::CountCharacters_128eb90(a_source));
    }

    std::uint64_t unk00;        // 000
    std::size_t   length;       // 008
    char          text[0x100];  // 010
};
static_assert(sizeof(FixedText_13045f0) == 0x110, "layout");

struct AsyncHandle_13045f0
{
    ~AsyncHandle_13045f0() { Release(); }
    void Release();  // callee at 0x1284e80

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(AsyncHandle_13045f0) == 0x18, "layout");

struct AsyncProxy_13045f0
{
    void*               vftable;  // 00
    std::uint64_t       unk08;    // 08
    AsyncHandle_13045f0 handle;   // 10
};
static_assert(sizeof(AsyncProxy_13045f0) == 0x28, "layout");

class Player_13045f0 final : public InstanceCounted<Counted33513f8>
{
public:
    Player_13045f0() :
        unk20(0),
        unk28(false),
        deadline(SharedObject1303660::After(g_timeout20d5e40)),
        unk148(0),
        state(SharedObject1303660::kInitialState)
    {
    }
    ~Player_13045f0() override;  // callee at 0x1303e90

    AsyncProxy_13045f0 Start();  // callee at 0x1305df0

    Lock1303660           lock;      // 008
    std::shared_ptr<void> unk10;     // 010
    std::uint64_t         unk20;     // 020
    bool                  unk28;     // 028
    std::int64_t          deadline;  // 030
    FixedText_13045f0     uuid;      // 038
    std::uint32_t         unk148;    // 148
    std::uint32_t         state;     // 14C
};
static_assert(offsetof(Player_13045f0, uuid) == 0x38, "layout");
static_assert(offsetof(Player_13045f0, unk148) == 0x148, "layout");
static_assert(offsetof(Player_13045f0, state) == 0x14C, "layout");
static_assert(sizeof(Player_13045f0) == 0x150, "layout");

using PlayerMap_13045f0 = std::map<
    std::uint64_t,
    std::shared_ptr<Player_13045f0>,
    std::less<std::uint64_t>,
    ContainerAllocator_126cb90<std::pair<const std::uint64_t, std::shared_ptr<Player_13045f0>>>>;

Lock13821d0*       GetPlayerLock_13045f0();  // callee at 0x12fd130
PlayerMap_13045f0* GetPlayerMap_13045f0();   // callee at 0x12fc9c0

std::shared_ptr<Player_13045f0> Function13045f0(const char* a_uuid, std::uint32_t a_state, std::uint32_t a_unk148);  // compared: 0x13045f0
