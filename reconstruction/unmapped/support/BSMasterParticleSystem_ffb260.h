// Source exposure: mixed (community names and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSMasterParticleSystem, BSMasterParticleSystem::LinkObject: CRASHLOGGER_PDB(59818@2026.10.24)
// NiNode_ffb260, Stream_ffb260, LinkArray_ffb260, ReadLinkIDCount, ReadLinkID, AllocStorage, GrowStorage, Resize: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Stream_ffb260
{
public:
    std::uint32_t ReadLinkIDCount();
    std::uint64_t ReadLinkID();
};

class LinkArray_ffb260
{
public:
    bool AllocStorage(std::uint32_t a_capacity, std::uint32_t a_align);
    bool GrowStorage(std::uint32_t a_capacity, std::uint32_t a_oldSize, std::uint32_t a_arg3, std::uint32_t a_arg4, std::uint32_t a_align);

    void Resize(std::uint32_t a_count)
    {
        if (a_count != size && a_count > capacity) {
            if (capacity == 0) {
                if (!AllocStorage(a_count, 8)) {
                    return;
                }
            } else {
                if (!GrowStorage(a_count, size, 0, 0, 8)) {
                    return;
                }
            }
        }
        size = a_count;
    }

    std::uint64_t* data;      // 00
    std::uint32_t capacity;   // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t size;       // 10
    std::uint32_t unk14;      // 14
};
static_assert(offsetof(LinkArray_ffb260, capacity) == 0x08, "LinkArray_ffb260::capacity offset");
static_assert(offsetof(LinkArray_ffb260, size) == 0x10, "LinkArray_ffb260::size offset");
static_assert(sizeof(LinkArray_ffb260) == 0x18, "LinkArray_ffb260 size");

class NiNode_ffb260
{
public:
    void LinkObject(Stream_ffb260& a_stream);

    std::uint8_t unk00[0x140];  // 00
};
static_assert(sizeof(NiNode_ffb260) == 0x140, "NiNode_ffb260 size");

class BSMasterParticleSystem : public NiNode_ffb260
{
public:
    void LinkObject(Stream_ffb260& a_stream);  // compared: 0xffb260

    LinkArray_ffb260 items140;  // 140
};
static_assert(offsetof(BSMasterParticleSystem, items140) == 0x140, "BSMasterParticleSystem::items140 offset");
