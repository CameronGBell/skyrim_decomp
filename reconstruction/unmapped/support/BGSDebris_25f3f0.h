// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSDebris, ClearData: CRASHLOGGER_PDB(59818@2026.10.24)
// DebrisMemManager, DebrisMemBlock, DebrisArrayAlloc, DebrisArraySize, DebrisArray, DebrisModel, DebrisListNode: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct DebrisMemManager {
    void Initialize(std::uint32_t* a_state);
    void ReleaseBlock(void* a_ptr, bool a_aligned);

    static DebrisMemManager* GetSingleton();
};

extern DebrisMemManager g_debrisMemManager;
extern std::uint32_t g_debrisMemInitState;

inline DebrisMemManager* DebrisMemManager::GetSingleton() {
    if (g_debrisMemInitState != 2) {
        g_debrisMemManager.Initialize(&g_debrisMemInitState);
    }
    return &g_debrisMemManager;
}

struct DebrisMemBlock {
    static void operator delete(void* a_ptr) {
        DebrisMemManager::GetSingleton()->ReleaseBlock(a_ptr, false);
    }
};

struct DebrisArrayAlloc {
    void* data00;
    std::uint32_t capacity08;
    std::uint32_t unk0C;

    ~DebrisArrayAlloc();
    void ReleaseBuffer();
};
static_assert(sizeof(DebrisArrayAlloc) == 0x10, "DebrisArrayAlloc size");

struct DebrisArraySize {
    std::uint32_t size00;
    std::uint32_t unk04;

    ~DebrisArraySize();
};
static_assert(sizeof(DebrisArraySize) == 0x8, "DebrisArraySize size");

struct DebrisArray : public DebrisArrayAlloc, public DebrisArraySize {
    ~DebrisArray() {
        if (data00) {
            ReleaseBuffer();
            size00 = 0;
        }
    }
};
static_assert(sizeof(DebrisArray) == 0x18, "DebrisArray size");

struct DebrisModel {
    std::uint8_t unk00[0x8];
    DebrisMemBlock* fileName08;
    DebrisArray textures10;
    DebrisArray addons28;

    ~DebrisModel() {
        delete fileName08;
    }
};
static_assert(offsetof(DebrisModel, fileName08) == 0x8, "DebrisModel::fileName08 offset");
static_assert(offsetof(DebrisModel, textures10) == 0x10, "DebrisModel::textures10 offset");
static_assert(offsetof(DebrisModel, addons28) == 0x28, "DebrisModel::addons28 offset");
static_assert(sizeof(DebrisModel) == 0x40, "DebrisModel size");

struct DebrisListNode {
    DebrisModel* item00;
    DebrisListNode* next08;

    void RemoveAll(void (*a_callback)(DebrisListNode*, void*), void* a_data);

    ~DebrisListNode() {
        RemoveAll(nullptr, nullptr);
    }

    bool Empty() const {
        return !next08 && !item00;
    }

    void PopFront() {
        DebrisListNode* nextNode = next08;
        if (nextNode) {
            next08 = nextNode->next08;
            item00 = nextNode->item00;
            nextNode->next08 = nullptr;
            delete nextNode;
        } else {
            item00 = nullptr;
        }
    }
};
static_assert(sizeof(DebrisListNode) == 0x10, "DebrisListNode size");

class BGSDebris {
public:
    std::uint8_t unk00[0x28];
    DebrisListNode models28;

    void ClearData();
};

static_assert(offsetof(BGSDebris, models28) == 0x28, "BGSDebris::models28 offset");
