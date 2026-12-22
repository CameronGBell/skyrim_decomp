// Source exposure: mixed (the executable's run-time type information; the pinned image listing; names from the CrashLogger PDB).
// Code origin: original reconstruction from the pinned image listing; the pool lookup follows the compared 0x461a70 unit (reconstruction/skyrim/ai/BGSAIWorldLocation_461a70.cpp), here written inline
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSProcedureHoldPositionExecState: EXE_RTTI
// BGSLoadGameBuffer::LoadDataEndian, BGSLoadGameBuffer::ReadBSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLoadGameBuffer, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names only, no declaration of them is used
// Function474400, PooledState, StatePool, StatePools, Slot01, Slot15, GetPools, capacity, sentinel, entries, HashedKind, hash, name, HashEntry474400, key, value, next, HashKeyce25f0, CreateState, text, unk00, unk08, unk0c, unk10, unk18, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HashEntry474400
{
    // 00
    const void*      key;
    // 08
    void*            value;
    // 10
    HashEntry474400* next;
};
static_assert(sizeof(HashEntry474400) == 0x18, "entry stride");

// Hashes the eight bytes of a pointer key into the out word.
void HashKeyce25f0(std::uint32_t* a_hashOut, const void* a_key);

// A string handle; the destructor releases the shared text.
class BSFixedString
{
public:
    BSFixedString() : text(nullptr) {}
    ~BSFixedString();

    // 00
    const void* text;
};

// A kind name together with its hash.
struct HashedKind
{
    // 00
    std::uint32_t hash;
    // 08
    BSFixedString name;
};

class BGSLoadGameBuffer
{
public:
    void LoadDataEndian(void* a_dest, std::uint32_t a_size, std::uint32_t a_count);
    void ReadBSFixedString(BSFixedString& a_out);
};

// A saved execution state that reads its own data back.
class PooledState
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15(BGSLoadGameBuffer* a_buffer);  // 15
};

// A pool of execution states of one kind.
class StatePool
{
public:
    virtual void Slot00();
    virtual PooledState* Slot01();  // 01
};

// Every pool, looked up by kind in a chained hash table.
class StatePools
{
public:
    static StatePools* GetPools();  // callee at 0x449860

    // Walks the bucket chain of the kind; asks the pool found for a new state, null when there is no pool.
    PooledState* CreateState(HashedKind& a_kind)
    {
        PooledState* result = nullptr;
        HashKeyce25f0(&a_kind.hash, a_kind.name.text);
        if (entries) {
            const HashEntry474400* entry = &entries[a_kind.hash & (capacity - 1)];
            if (entry->next) {
                bool found = false;
                do {
                    if (entry->key == a_kind.name.text) {
                        StatePool* pool = static_cast<StatePool*>(entry->value);
                        if (pool) {
                            result = pool->Slot01();
                        }
                        found = true;
                    } else {
                        entry = entry->next;
                    }
                } while (!found && entry != sentinel);
            }
        }
        return result;
    }

    // 00
    std::uint8_t     unk00[0xC];
    // 0C
    std::uint32_t    capacity;
    // 10
    std::uint8_t     unk10[0x8];
    // 18
    HashEntry474400* sentinel;
    // 20
    std::uint8_t     unk20[0x180];
    // 1A0
    HashEntry474400* entries;
};
static_assert(offsetof(StatePools, capacity) == 0x0C, "capacity offset");
static_assert(offsetof(StatePools, sentinel) == 0x18, "sentinel offset");
static_assert(offsetof(StatePools, entries) == 0x1A0, "entries offset");

class BGSProcedureHoldPositionExecState
{
public:
    virtual ~BGSProcedureHoldPositionExecState();

    // Reads an optional saved state: its kind names a pool, the pool makes a state and the state reads its data.
    void Function474400(BGSLoadGameBuffer* a_buffer);

    // 08
    PooledState* unk08;
};
