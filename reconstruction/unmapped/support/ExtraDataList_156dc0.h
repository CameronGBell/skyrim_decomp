// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Adapted bodies: none.
// ExtraDataList, ExtraDataList::AddExtraDataUnsafe: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraMemManager, g_extraMemManager, g_extraMemState, ExtraDataNode, ExtraPresenceBits, EnsureInit, Alloc, GetType, head, presence, next, bits: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class ExtraMemManager {
public:
    void EnsureInit(std::uint32_t* a_state);
    void* Alloc(std::size_t a_size, std::uint32_t a_align, bool a_alignRequired);
};

extern ExtraMemManager g_extraMemManager;
extern std::uint32_t g_extraMemState;

class ExtraDataNode {
public:
    virtual ~ExtraDataNode();
    virtual std::uint32_t GetType() const;

    ExtraDataNode* next;
};
static_assert(offsetof(ExtraDataNode, next) == 0x08, "next offset mismatch");

struct ExtraPresenceBits {
    std::uint8_t bits[0x17];
};
static_assert(sizeof(ExtraPresenceBits) == 0x17, "ExtraPresenceBits size mismatch");

class ExtraDataList {
public:
    ExtraDataNode* AddExtraDataUnsafe(ExtraDataNode* a_extra);

    std::uint8_t unk00[0x08];
    ExtraDataNode* head;
    ExtraPresenceBits* presence;
};
static_assert(offsetof(ExtraDataList, head) == 0x08, "head offset mismatch");
static_assert(offsetof(ExtraDataList, presence) == 0x10, "presence offset mismatch");
