// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// InstalledContent: CRASHLOGGER_PDB(59818@2026.10.24)
// InstalledContentMemManager, InstalledContentSingleton, InstalledContentEventSink, InstalledContentAllocBase, InstalledContentCountBase, InstalledContentArray, InstalledContentWorker, InstalledContentEventSource, InstalledContentEventHolder, InitInstalledContentMemMgr, AllocInstalledContentMem, GetInstalledContentEventHolder, PostInitInstalledContent, InitState, AddEventSink, g_installedContentMemMgr, g_installedContentMemMgrState, g_installedContentSingleton, unk10, worker20, array28, array40, source688: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class InstalledContent;
struct InstalledContentMemManager;

extern InstalledContentMemManager g_installedContentMemMgr;       // 0x369a810
extern std::uint32_t              g_installedContentMemMgrState;  // 0x369ac98
extern InstalledContent*          g_installedContentSingleton;    // 0x3210eb0

void  InitInstalledContentMemMgr(InstalledContentMemManager* a_mgr, std::uint32_t* a_state);                                 // 0xcde810
void* AllocInstalledContentMem(InstalledContentMemManager* a_mgr, std::size_t a_size, std::uint32_t a_align, bool a_aligned);  // 0xcde250
void  PostInitInstalledContent();                                                                                             // 0x5fe3c0

class InstalledContentSingleton
{
public:
    InstalledContentSingleton();
    ~InstalledContentSingleton();  // 0x60adf0

    std::uint8_t unk00;  // 00
};

class InstalledContentEventSink
{
public:
    virtual ~InstalledContentEventSink();  // 0x60ade0
};
static_assert(sizeof(InstalledContentEventSink) == 0x08, "InstalledContentEventSink size");

struct InstalledContentAllocBase
{
    InstalledContentAllocBase();   // 0xce0cb0
    ~InstalledContentAllocBase();  // 0xce0f30

    std::uint8_t unk00[0x10];  // 00
};
static_assert(sizeof(InstalledContentAllocBase) == 0x10, "InstalledContentAllocBase size");

struct InstalledContentCountBase
{
    InstalledContentCountBase();   // 0xce0970
    ~InstalledContentCountBase();

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(InstalledContentCountBase) == 0x08, "InstalledContentCountBase size");

struct InstalledContentArray
    : public InstalledContentAllocBase
    , public InstalledContentCountBase
{
    InstalledContentArray()
        : InstalledContentAllocBase()
        , InstalledContentCountBase()
    {
    }

    ~InstalledContentArray();  // 0x60ad80
};
static_assert(sizeof(InstalledContentArray) == 0x18, "InstalledContentArray size");

struct InstalledContentWorker
{
    explicit InstalledContentWorker(InstalledContent* a_owner);  // 0x60b5e0

    static void* operator new(std::size_t a_size)
    {
        if (g_installedContentMemMgrState != 2u) {
            InitInstalledContentMemMgr(&g_installedContentMemMgr, &g_installedContentMemMgrState);
        }
        return AllocInstalledContentMem(&g_installedContentMemMgr, a_size, 0u, false);
    }

    std::uint8_t unk00[0x60];  // 00
};
static_assert(sizeof(InstalledContentWorker) == 0x60, "InstalledContentWorker size");

struct InstalledContentEventSource
{
    void AddEventSink(InstalledContent* a_sink);  // 0x60b0a0
};

struct InstalledContentEventHolder
{
    std::uint8_t                unk00[0x688];  // 000
    InstalledContentEventSource source688;     // 688
};
static_assert(offsetof(InstalledContentEventHolder, source688) == 0x688, "source688 offset");

InstalledContentEventHolder* GetInstalledContentEventHolder();  // 0x1da8f0

class InstalledContent
    : public InstalledContentSingleton
    , public InstalledContentEventSink
{
public:
    InstalledContent();  // compared: 0x607ce0
    void InitState();    // 0x609580

    void*                   unk10;     // 10
    std::uint64_t           unk18;     // 18
    InstalledContentWorker* worker20;  // 20
    InstalledContentArray   array28;   // 28
    InstalledContentArray   array40;   // 40
};
static_assert(offsetof(InstalledContent, unk10) == 0x10, "unk10 offset");
static_assert(offsetof(InstalledContent, worker20) == 0x20, "worker20 offset");
static_assert(offsetof(InstalledContent, array28) == 0x28, "array28 offset");
static_assert(offsetof(InstalledContent, array40) == 0x40, "array40 offset");

inline InstalledContentSingleton::InstalledContentSingleton()
{
    g_installedContentSingleton = static_cast<InstalledContent*>(this);
}
