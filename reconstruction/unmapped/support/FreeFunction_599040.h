// Source exposure: mixed (community headers through MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, g_memoryManager, g_memoryManagerState: from bscore/MemoryManager.h, labelled there
// Function599040, FreeBlock_599040, g_emptyString599040, String_599040, ContentKey_599040, Version_599040, DownloadPath_599040, DownloadEvent_599040, MarketplaceItem_599040, InstalledContent_599040, ContentMenu_599040, FindContent_5869a0, Function5890b0, Function5971f0, g_installedContent3210eb0, g_contentMenu3210fb0, Set, Get, Slot00, Slot01, Slot02, GetName, GetVersion, GetFlag8F, Install, Function57f9f0, data, length, capacity, unk00, unk04, first, second, version, unk08, unk18, unk1C, unk50, unk68, unk8F, contentId, status, path, a_block, a_other, a_text, a_maxLen, a_out, a_path, a_key, a_version, a_name, a_flag, a_flag1, a_flag2, a_result, a_event: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "bscore/MemoryManager.h"

// Empty fallback C-string in .rdata.
extern const char g_emptyString599040[];

// R33: inline deallocation helper matching the terminate-state boundary in 0x10d6a0; no standalone target symbol.
// noexcept: the target's exception data has a terminate state (state 3) covering this call.
inline void FreeBlock_599040(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// Engine dynamic string whose destructor frees via MemoryManager (0x10d6a0) and Set binds to 0x10d710.
struct String_599040
{
    // R33: inline default constructor zero-initializing string storage; no standalone target symbol.
    inline String_599040() : data(nullptr), length(0), capacity(0) {}

    // R33: inline copy constructor duplicating text via 0x10d710; no standalone target symbol.
    inline String_599040(const String_599040& a_other) : data(nullptr), length(0), capacity(0)
    {
        Set(a_other.Get(), 0);
    }

    // R33: inline destructor releasing storage via MemoryManager; unwind funclet binds to 0x10d6a0.
    inline ~String_599040()
    {
        if (data) {
            FreeBlock_599040(data);
            data = nullptr;
        }
    }

    bool Set(const char* a_text, std::uint32_t a_maxLen);  // callee: 0x10d710

    // R33: inline null-safe string pointer accessor; no standalone target symbol.
    inline const char* Get() const { return data ? data : g_emptyString599040; }

    char*         data;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(String_599040) == 0x10, "String_599040 size");

// Content identifier parsed from a string (0x125ac30) and destroyed by 0x125ad10.
struct ContentKey_599040
{
    explicit ContentKey_599040(const char* a_text);  // callee: 0x125ac30
    ContentKey_599040(const ContentKey_599040& a_other) = default;
    ~ContentKey_599040();  // callee: 0x125ad10

    std::int32_t  unk00;   // 00
    std::int32_t  unk04;   // 04
    String_599040 first;   // 08
    String_599040 second;  // 18
};
static_assert(sizeof(ContentKey_599040) == 0x28, "ContentKey_599040 size");

// Content version value passed by value to InstalledContent_599040::Install.
struct Version_599040
{
    Version_599040(const Version_599040& a_other);  // callee: 0xce7ac0

    std::int32_t  unk00;  // 00
    String_599040 text;   // 08
};
static_assert(sizeof(Version_599040) == 0x18, "Version_599040 size");

// Opaque path payload passed by address from DownloadEvent_599040::path.
struct DownloadPath_599040
{
    std::uint64_t unk00;  // 00
};

// Download completion event payload held by std::shared_ptr.
struct DownloadEvent_599040
{
    std::uint64_t       unk00;      // 00
    String_599040       contentId;  // 08
    std::int32_t        status;     // 18
    std::uint8_t        unk1C[0x1C];// 1C
    DownloadPath_599040 path;       // 38
};
static_assert(offsetof(DownloadEvent_599040, contentId) == 0x08, "DownloadEvent_599040::contentId offset");
static_assert(offsetof(DownloadEvent_599040, status) == 0x18, "DownloadEvent_599040::status offset");
static_assert(offsetof(DownloadEvent_599040, path) == 0x38, "DownloadEvent_599040::path offset");

// Marketplace catalog entry returned by FindContent_5869a0.
class MarketplaceItem_599040
{
public:
    virtual void Slot00();                          // 00
    virtual void Slot01();                          // 08
    virtual void Slot02();                          // 10
    virtual void GetName(String_599040& a_out);     // 18

    // R33: inline accessor returning a copy of the catalog item version; no standalone target symbol.
    inline Version_599040 GetVersion() const { return version; }

    // R33: inline accessor for the item's flag at offset 0x8F; no standalone target symbol.
    inline bool GetFlag8F() const { return unk8F; }

    std::uint8_t   unk08[0x48];  // 08
    Version_599040 version;      // 50
    std::uint8_t   unk68[0x27];  // 68
    bool           unk8F;        // 8F
};
static_assert(offsetof(MarketplaceItem_599040, version) == 0x50, "MarketplaceItem_599040::version offset");
static_assert(offsetof(MarketplaceItem_599040, unk8F) == 0x8F, "MarketplaceItem_599040::unk8F offset");

// Installed-content service handling downloaded package installation.
class InstalledContent_599040
{
public:
    std::int32_t Install(
        const DownloadPath_599040* a_path,
        const ContentKey_599040*   a_key,
        Version_599040             a_version,
        const char*                a_name,
        bool                       a_flag);  // callee: 0x608d30
};

// Content UI controller notified when an installation succeeds.
class ContentMenu_599040
{
public:
    void Function57f9f0();  // callee: 0x57f9f0
};

extern InstalledContent_599040* g_installedContent3210eb0;  // data at 0x3210eb0
extern ContentMenu_599040*      g_contentMenu3210fb0;       // data at 0x3210fb0

MarketplaceItem_599040* FindContent_5869a0(const ContentKey_599040* a_key);                  // callee: 0x5869a0
void                    Function5890b0(const ContentKey_599040* a_key, bool a_flag1, bool a_flag2);  // callee: 0x5890b0
void                    Function5971f0(ContentKey_599040 a_key, std::int32_t a_result);      // callee: 0x5971f0

// Handles a completed download event, installs the content package when successful, refreshes menu state, and notifies listeners.
std::int32_t Function599040(std::shared_ptr<DownloadEvent_599040> a_event);  // compared: 0x599040
