// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image, CrashLogger names and community declarations via included project headers).
// Code origin: original reconstruction from the pinned image.
// BSResource, Location, Stream, ErrorCode, BSTSmartPointer and resource lookup names are labelled in the included headers.

// Traverser_ed2d50: EXE_RTTI STANDIN; the local Traverser of BSResource::RegisterPrefix
// Visit, PathForID, RegisterIndexed, g_registry331b538, Registry_ed2d50, Registration_ed2d50, EventSource_ed2d50, Send: GUESS(low)
// The CrashLogger placeholder for slot zero is named Visit here for its per-path registration and notification.
#pragma once

#include "../../bssystem/AsyncArchiveStream_eca6c0.h"
#include "FreeFunction_ecf090.h"

struct Registration_ed2d50
{
    const char* path;
    const BSResource::ID* key;
    BSResource::Location* location;
};

struct EventSource_ed2d50
{
    void Send(const Registration_ed2d50& event);  // callee at 0xed2ac0
};

struct Registry_ed2d50
{
    std::uint64_t unk00[2];
    EventSource_ed2d50 events;
};
extern Registry_ed2d50* g_registry331b538;

// noexcept: the first entry in the exception state map is at ID construction, after this call.
// This suggests that the path lookup cannot throw.
const char* PathForID(const char* path, const char* prefix, const char* remap) noexcept;  // callee at 0xecf9f0
void RegisterIndexed(ExtensionIndex_ecf090* index, ArchiveSearch_ecf090& search, const BSResource::ID& id,
    BSTSmartPointer<BSResource::Stream>& stream);  // callee at 0xecd730

// StreamHold_ed2d50: GUESS(low) STANDIN
// Open with an empty stream and release it on leaving the lookup.
struct StreamHold_ed2d50 : BSTSmartPointer<BSResource::Stream>
{
    // Start empty so a failed open can leave the holder unchanged.
    inline StreamHold_ed2d50()
    {
        ptr = nullptr;
    }
};

struct Traverser_ed2d50
{
    virtual void Visit(const char* path, BSResource::Location* location);

    ArchiveSearch_ecf090 search;  // 08
    const char* prefix;  // C8
    BSResource::ID last;  // D0
    ExtensionIndex_ecf090* index;  // E0
    const char* remap;  // E8
};
static_assert(offsetof(Traverser_ed2d50, index) == 0xE0, "cached index offset");
