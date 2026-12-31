// Source exposure: mixed (pinned image listing, community declarations, CrashLogger PDB names and shared headers with sibling declarations).
// Code origin: original reconstruction using the shared NiStream and MemoryManager headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSBoneLODController, BoneGroup, GroupArray: STANDIN GUESS(low)
// NiTimeController, LoadBinary, a_stream: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBSBoneLODController::ProcessClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTimeController::ProcessClone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetLOD, a_cloning, a_level: GUESS(low)
// ReadBoneLink, groups, current, levels, count, bones, index, group, size, capacity, data, value, next, i, j: GUESS(low)
// SetSize, SetAtGrow, Add, growth, end, used, Grow, initial, unk10: GUESS(low)
// NiStream, MemoryManager, NiObject, NiMalloc, NiFree: labelled in the shared headers.
#pragma once

#include "bssystem/NiStream_ee3980.h"

void ReadBoneLink(NiStream& a_stream);

struct BoneGroup
{
    // Guess: the list supports an initial capacity. This loader starts with an empty list.
    explicit BoneGroup(std::uint32_t initial = 0)
    {
        if (initial) {
            data = static_cast<NiObject**>(NiMalloc(sizeof(NiObject*) * initial));
            capacity = initial;
        }
    }

    // Allocate from the game heap. The construction cleanup calls the global sized delete.
    static void* operator new(std::size_t size)
    {
        return MemoryManager::Instance().Allocate(size, 0, false);
    }

    // Grow the backing array while retaining its links.
    void Grow(std::uint32_t next)
    {
        if (next != capacity) {
            NiObject** value;
            if (next) {
                value = static_cast<NiObject**>(NiMalloc(sizeof(NiObject*) * next));
                for (std::uint32_t i = 0; i < size; ++i) {
                    value[i] = data[i];
                }
            } else {
                value = nullptr;
            }
            NiFree(data);
            data = value;
            capacity = next;
        }
    }

    // Append a placeholder until the stream resolves the link.
    void Add(NiObject* value)
    {
        if (size == capacity) {
            Grow(capacity ? 2 * capacity : 1);
        }
        data[size] = value;
        ++size;
    }

    NiObject** data = nullptr;
    std::uint32_t capacity = 0;
    std::uint32_t size = 0;
};

static_assert(sizeof(BoneGroup) == 16, "bone list size");

struct GroupArray
{
    virtual ~GroupArray();
    void SetSize(std::uint32_t size);

    // Keep the high-water mark and occupied count in sync with the pointer array.
    void SetAtGrow(std::uint32_t index, BoneGroup* group)
    {
        if (index >= capacity) {
            SetSize(index + growth);
        }
        if (index >= end) {
            end = index + 1;
            if (group) {
                ++used;
            }
        } else if (group) {
            if (!data[index]) {
                ++used;
            }
        } else if (data[index]) {
            --used;
        }
        data[index] = group;
    }

    BoneGroup** data;
    std::uint16_t capacity;
    std::uint16_t end;
    std::uint16_t used;
    std::uint16_t growth;
};

static_assert(offsetof(GroupArray, data) == 8, "group data offset");
static_assert(sizeof(GroupArray) == 24, "group array size");

class NiTimeController : public NiObject
{
public:
    void LoadBinary(NiStream& a_stream) override;
    void ProcessClone(NiCloningProcess& a_cloning) override;
    std::uint8_t unk10[0x38];
};

class NiBSBoneLODController : public NiTimeController
{
public:
    void LoadBinary(NiStream& a_stream) override;
    void ProcessClone(NiCloningProcess& a_cloning) override;
    // Makes a level the current one: sets a flag on the bones of its group and of the groups after it and clears it on those before; -1
    // clears it on all. False when there are no levels, no such level, or it is the current one already.
    bool SetLOD(std::int32_t a_level);  // callee at 0xfebae0
    std::uint32_t current;
    std::uint32_t levels;
    GroupArray groups;
};
static_assert(offsetof(NiBSBoneLODController, groups) == 0x50, "groups offset");
