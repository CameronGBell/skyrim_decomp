// Source exposure: mixed (community declarations; sibling declarations; CrashLogger PDB names; sibling symbol files; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/NiObject.h for NiObject.
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer_194880.h
// NiSkinInstance, NiSkinInstance::CreateClone, NiSkinInstance::~NiSkinInstance, NiSkinInstance::GetRTTI, NiSkinInstance::LoadBinary, NiSkinInstance::LinkObject, NiSkinInstance::RegisterStreamables, NiSkinInstance::SaveBinary, NiSkinInstance::IsEqual, NiSkinInstance::PostLinkObject, NiSkinInstance::Unk_25, NiCloningProcess, cloneMap, CRC32Calculator, CRC32Calculator::SizeOf64, MemoryManager, Allocate, NiSkinData, skinData, skinPartition, rootParent, bones: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiSkinInstance::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiSkinInstance::CopyMembers, NiSkinInstance::PostCopy, NiSkinInstance::NeedClone: SYMBOLS(tesv-2013-map) SYMBOLS(fo4-pdb)
// Instance: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// NiCloningProcess, CRC32Calculator, MemoryManager, NiSkinData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_memoryManager, g_memoryManagerState, SetUpOnce, CloneNode, CloneMap, Find, capacity, sentinel, entries, key, value, next, unknown00, unknown10, unknown20, unknown30, boneCount: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/NiObject.h"
#include "NiPointer_194880.h"

class MemoryManager
{
public:
    void SetUpOnce(std::uint32_t* a_state);
    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);

    static MemoryManager& Instance();
};

extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerState;

inline MemoryManager& MemoryManager::Instance()
{
    if (g_memoryManagerState != 2) {
        g_memoryManager.SetUpOnce(&g_memoryManagerState);
    }
    return g_memoryManager;
}

class CRC32Calculator
{
public:
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);
};

struct CloneNode
{
    const void*   key;    // 00
    std::uint64_t value;  // 08
    CloneNode*    next;   // 10
};
static_assert(sizeof(CloneNode) == 0x18, "CloneNode size");

class CloneMap
{
public:
    bool Find(const NiObject* a_key, NiObject*& a_out) const
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, reinterpret_cast<std::uint64_t>(a_key));
        if (entries) {
            CloneNode* entry = &entries[(capacity - 1) & hash];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        a_out = reinterpret_cast<NiObject*>(entry->value);
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }

    std::uint8_t  unknown00[0x0C];  // 00
    std::uint32_t capacity;         // 0C
    std::uint8_t  unknown10[0x08];  // 10
    CloneNode*    sentinel;         // 18
    std::uint8_t  unknown20[0x08];  // 20
    CloneNode*    entries;          // 28
};
static_assert(sizeof(CloneMap) == 0x30, "CloneMap size");

class NiCloningProcess
{
public:
    CloneMap cloneMap;  // 00
};
static_assert(sizeof(NiCloningProcess) == 0x30, "NiCloningProcess size");

class NiSkinData
{
public:
    std::uint8_t  unknown00[0x58];  // 00
    std::uint32_t boneCount;        // 58
};

class NiSkinInstance : public NiObject
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiSkinInstance();
    virtual ~NiSkinInstance();                                      // 00
    virtual const NiRTTI* GetRTTI() const;                          // 02
    virtual NiObject* CreateClone(NiCloningProcess& a_cloning);     // compared: 0xf09490  // slot 17
    virtual void LoadBinary(NiStream& a_stream);                    // 18
    virtual void LinkObject(NiStream& a_stream);                    // 19
    virtual bool RegisterStreamables(NiStream& a_stream);           // 1A
    virtual void SaveBinary(NiStream& a_stream);                    // 1B
    virtual bool IsEqual(NiObject* a_object);                       // 1C
    virtual void PostLinkObject(NiStream& a_stream);                // 1E
    virtual void Unk_25();                                          // 25

    bool NeedClone(NiCloningProcess& a_cloning) const
    {
        NiObject* clone;
        if (a_cloning.cloneMap.Find(rootParent, clone)) {
            return true;
        }
        const std::uint32_t count = skinData->boneCount;
        for (int i = 0; i < count; ++i) {
            if (a_cloning.cloneMap.Find(bones[i], clone)) {
                return true;
            }
        }
        return false;
    }

    void CopyMembers(NiSkinInstance* a_dest, NiCloningProcess& a_cloning);
    void PostCopy(NiSkinInstance* a_dest, NiCloningProcess& a_cloning);

    NiPointer<NiSkinData> skinData;        // 10
    void*                 skinPartition;   // 18
    NiObject*             rootParent;      // 20
    NiObject**            bones;           // 28
    std::uint8_t          unknown30[0x58]; // 30
};
static_assert(sizeof(NiSkinInstance) == 0x88, "NiSkinInstance size");
