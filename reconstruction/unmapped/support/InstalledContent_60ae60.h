// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// InstalledContent: CRASHLOGGER_PDB(59818@2026.10.24)
// InstalledContentDtorSingleton, InstalledContentDtorEventSink, InstalledContentDtorAllocBase, InstalledContentDtorCountBase, InstalledContentDtorArray, InstalledContentDtorWorker, InstalledContentDtorEventSource, InstalledContentDtorEventHolder, GetInstalledContentDtorEventHolder, ShutdownInstalledContent, ResetState, Deallocate, RemoveEventSink, g_installedContentDtorSingleton, worker20, array28, array40, source688: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class InstalledContent;

extern InstalledContent* g_installedContentDtorSingleton;  // 0x3210eb0

void ShutdownInstalledContent();  // 0x5fe530

class InstalledContentDtorSingleton
{
public:
    ~InstalledContentDtorSingleton()
    {
        g_installedContentDtorSingleton = nullptr;
    }

    std::uint8_t unk00;  // 00
};

class InstalledContentDtorEventSink
{
public:
    virtual ~InstalledContentDtorEventSink()
    {
    }
};
static_assert(sizeof(InstalledContentDtorEventSink) == 0x08, "InstalledContentDtorEventSink size");

struct InstalledContentDtorAllocBase
{
    ~InstalledContentDtorAllocBase();  // 0xce0f30

    void Deallocate();  // 0xce0ed0

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(InstalledContentDtorAllocBase) == 0x10, "InstalledContentDtorAllocBase size");

struct InstalledContentDtorCountBase
{
    ~InstalledContentDtorCountBase();  // 0xce0ca0

    std::uint32_t count;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(InstalledContentDtorCountBase) == 0x08, "InstalledContentDtorCountBase size");

struct InstalledContentDtorArray
    : public InstalledContentDtorAllocBase
    , public InstalledContentDtorCountBase
{
    ~InstalledContentDtorArray()
    {
        if (data != nullptr) {
            Deallocate();
            count = 0u;
        }
    }
};
static_assert(sizeof(InstalledContentDtorArray) == 0x18, "InstalledContentDtorArray size");

struct InstalledContentDtorWorker
{
    ~InstalledContentDtorWorker();  // 0x60b680

    std::uint8_t unk00[0x60];  // 00
};
static_assert(sizeof(InstalledContentDtorWorker) == 0x60, "InstalledContentDtorWorker size");

struct InstalledContentDtorEventSource
{
    void RemoveEventSink(InstalledContent* a_sink);  // 0x60b2e0
};

struct InstalledContentDtorEventHolder
{
    std::uint8_t                    unk00[0x688];  // 000
    InstalledContentDtorEventSource source688;     // 688
};
static_assert(offsetof(InstalledContentDtorEventHolder, source688) == 0x688, "source688 offset");

InstalledContentDtorEventHolder* GetInstalledContentDtorEventHolder();  // 0x1da8f0

class InstalledContent
    : public InstalledContentDtorSingleton
    , public InstalledContentDtorEventSink
{
public:
    ~InstalledContent() override;  // compared: 0x60ae60

    void ResetState();  // 0x609580

    void*                      unk10;    // 10
    std::uint64_t              unk18;    // 18
    InstalledContentDtorWorker* worker20;  // 20
    InstalledContentDtorArray  array28;  // 28
    InstalledContentDtorArray  array40;  // 40
};
static_assert(offsetof(InstalledContent, worker20) == 0x20, "worker20 offset");
static_assert(offsetof(InstalledContent, array28) == 0x28, "array28 offset");
static_assert(offsetof(InstalledContent, array40) == 0x40, "array40 offset");
static_assert(sizeof(InstalledContent) == 0x58, "InstalledContent size");
