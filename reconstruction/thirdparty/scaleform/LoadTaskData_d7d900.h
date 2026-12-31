// Source exposure: mixed (community declarations through GString.h and GRefCountImplCore.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names except where labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AddFrameName, frameLoading, frameLock, frameLabels: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadTaskData_d7d900, unk08, unkDC, unk160, unk1A0, loadState, exportLock, exports, invExports, Functiond7f260: GUESS(low) STANDIN; a partial view of the loading data of a movie
// ExportHandle_d7f260, ExportRef_d7f260, ExportsMap_d7f260, InvExportRef_d7f260, InvExportsMap_d7f260, ExportLockGuard_d7f260, ExportHandle_AddRef_d7f260, ExportHandle_Release_d7f260, GString_Assign_d7f260: GUESS(low) STANDIN
// Pair, Find, Set, FindIndexCore, type, unk04, ptr, value, rid, a_other, a_value, a_ptr, a_dst, a_src, a_rid, a_symbol, a_handle: GUESS(low)
// FrameLabels_d7d900, LabelKey_d7d900, LabelRef_d7d900, Entry, Table, Iterator, FindIndex, Add, GetEntry, IsAtEnd, Get: GUESS(low)
// next, hash, label, frame, count, mask, table, owner, index, a_label, a_frame, a_name, a_log, a_memAddr, a_ref, a_hash, a_key, a_owner, a_index: GUESS(low)
// GString, GString::DataDesc, GString::BernsteinHashFunctionCIS, GLock, GLock::Locker: declared and labelled in the included GString.h and GRefCountImplCore.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "GRefCountImplCore.h"
#include "GString.h"

// A key that finds a label without regard to case.
struct LabelKey_d7d900
{
    const GString* label;  // 00
};

// A label with its frame, by reference, before it goes into the table.
struct LabelRef_d7d900
{
    const GString*      label;  // 00
    const std::int32_t* frame;  // 08
};

// The frame labels of a movie: a hash table from a label to its frame number.
class FrameLabels_d7d900
{
public:
    struct Entry
    {
        std::int64_t  next;   // 00
        std::uint64_t hash;   // 08
        GString       label;  // 10
        std::int32_t  frame;  // 18
    };
    static_assert(sizeof(Entry) == 0x20, "FrameLabels_d7d900::Entry size");

    // The table header; the entries follow it.
    struct Table
    {
        Entry& GetEntry(std::int64_t a_index) { return reinterpret_cast<Entry*>(this + 1)[a_index]; }

        std::uint64_t count;  // 00
        std::uint64_t mask;   // 08
    };

    // A place in the table; past the end when there is no table or the index lies outside it.
    class Iterator
    {
    public:
        Iterator(FrameLabels_d7d900* a_owner, std::int64_t a_index) : owner(a_owner), index(a_index) {}

        bool IsAtEnd() const { return !owner || !owner->table || index > static_cast<std::int64_t>(owner->table->mask); }
        Entry& Get() const { return owner->table->GetEntry(index); }

        FrameLabels_d7d900* owner;  // 00
        std::int64_t        index;  // 08
    };

    // Returns the index of the label's entry, or a negative number when it is not there.
    std::int64_t FindIndex(const LabelKey_d7d900& a_key);  // callee at 0xd7ad60, declared only

    // Adds a label with its frame under a known hash.
    void Add(void* a_memAddr, const LabelRef_d7d900& a_ref, std::uint64_t a_hash);  // callee at 0xd59ac0, declared only

    // Sets the frame of a label, adding the label when it is new.
    void Set(const GString& a_label, const std::int32_t& a_frame)
    {
        const LabelKey_d7d900 key = { &a_label };
        const std::int64_t found = FindIndex(key);
        if (found >= 0) {
            const Iterator it(this, found);
            if (!it.IsAtEnd()) {
                it.Get().frame = a_frame;
                return;
            }
        }
        const GString::DataDesc* desc =
            reinterpret_cast<const GString::DataDesc*>(reinterpret_cast<std::uintptr_t>(a_label.pData) & ~std::uintptr_t(3));
        Add(this, LabelRef_d7d900{ &a_label, &a_frame },
            GString::BernsteinHashFunctionCIS(desc->data, desc->capacity & 0x7FFFFFFFFFFFFFFF));
    }

    Table* table;  // 00
};

struct ExportHandle_d7f260
{
    std::uint32_t type;   // 00
    std::uint32_t unk04;  // 04
    void*         ptr;    // 08

    ExportHandle_d7f260& operator=(const ExportHandle_d7f260& a_other);
};
static_assert(sizeof(ExportHandle_d7f260) == 0x10, "ExportHandle_d7f260 size");

struct ExportRef_d7f260
{
    const GString*             label;  // 00
    const ExportHandle_d7f260* value;  // 08
};

class ExportsMap_d7f260
{
public:
    struct Entry
    {
        std::int64_t        next;   // 00
        std::uint64_t       hash;   // 08
        GString             label;  // 10
        ExportHandle_d7f260 value;  // 18
    };
    static_assert(sizeof(Entry) == 0x28, "ExportsMap_d7f260::Entry size");

    struct Table
    {
        Entry& GetEntry(std::int64_t a_index) { return reinterpret_cast<Entry*>(this + 1)[a_index]; }

        std::uint64_t count;  // 00
        std::uint64_t mask;   // 08
    };

    class Iterator
    {
    public:
        Iterator(ExportsMap_d7f260* a_owner, std::int64_t a_index) : owner(a_owner), index(a_index) {}

        bool   IsAtEnd() const { return !owner || !owner->table || index > static_cast<std::int64_t>(owner->table->mask); }
        Entry& Get() const { return owner->table->GetEntry(index); }

        ExportsMap_d7f260* owner;  // 00
        std::int64_t       index;  // 08
    };

    std::int64_t FindIndex(const LabelKey_d7d900& a_key);
    void         Add(void* a_memAddr, const ExportRef_d7f260& a_ref, std::uint64_t a_hash);

    void Set(const GString& a_label, const ExportHandle_d7f260& a_value)
    {
        const LabelKey_d7d900 key = { &a_label };
        const std::int64_t found = FindIndex(key);
        if (found >= 0) {
            const Iterator it(this, found);
            if (!it.IsAtEnd()) {
                it.Get().value = a_value;
                return;
            }
        }
        const GString::DataDesc* desc = reinterpret_cast<const GString::DataDesc*>(
            reinterpret_cast<std::uintptr_t>(a_label.pData) & ~std::uintptr_t(3));
        Add(this, ExportRef_d7f260{ &a_label, &a_value },
            GString::BernsteinHashFunctionCIS(desc->data, desc->capacity & 0x7FFFFFFFFFFFFFFFULL));
    }

    Iterator Find(const GString& a_label)
    {
        const LabelKey_d7d900 key = { &a_label };
        const std::int64_t found = FindIndex(key);
        if (found >= 0) {
            return Iterator(this, found);
        }
        return Iterator(nullptr, 0);
    }

    Table* table;  // 00
};

extern void ExportHandle_AddRef_d7f260(void* a_ptr);
extern void ExportHandle_Release_d7f260(void* a_ptr);
extern void GString_Assign_d7f260(GString* a_dst, const GString* a_src);

struct InvExportRef_d7f260
{
    const std::uint32_t* rid;    // 00
    const GString*       label;  // 08
};

class InvExportsMap_d7f260
{
public:
    struct Pair
    {
        std::uint32_t rid;    // 00
        std::uint32_t unk04;  // 04
        GString       label;  // 08

        void Set(const std::uint32_t& a_rid, const GString& a_label)
        {
            rid = a_rid;
            GString_Assign_d7f260(&label, &a_label);
        }
    };

    struct Entry
    {
        std::int64_t  next;   // 00
        std::uint64_t hash;   // 08
        Pair          value;  // 10
    };
    static_assert(sizeof(Entry) == 0x20, "InvExportsMap_d7f260::Entry size");

    struct Table
    {
        Entry& GetEntry(std::int64_t a_index) { return reinterpret_cast<Entry*>(this + 1)[a_index]; }

        std::uint64_t count;  // 00
        std::uint64_t mask;   // 08
    };

    void Add(void* a_memAddr, const InvExportRef_d7f260& a_ref, std::uint64_t a_hash);

    std::int64_t FindIndexCore(const std::uint32_t& a_rid, std::size_t a_hash) const
    {
        if (!table) {
            return -1;
        }
        const std::size_t bucket = a_hash & table->mask;
        std::int64_t idx = static_cast<std::int64_t>(bucket);
        Entry* entry = &table->GetEntry(idx);
        if (entry->next == -2 || entry->hash != bucket) {
            return -1;
        }
        while (true) {
            if (entry->hash == bucket && entry->value.rid == a_rid) {
                return idx;
            }
            idx = entry->next;
            if (idx == -1) {
                return -1;
            }
            entry = &table->GetEntry(idx);
        }
    }

    void Set(const std::uint32_t& a_rid, const GString& a_label)
    {
        const InvExportRef_d7f260 ref{ &a_rid, &a_label };
        std::size_t ridHash = 5381;
        const auto* ridBytes = reinterpret_cast<const std::uint8_t*>(&a_rid);
        for (int i = 3; i >= 0; --i) {
            ridHash = (ridHash * 65599) + ridBytes[i];
        }

        const std::int64_t idx = FindIndexCore(a_rid, ridHash);
        if (idx >= 0) {
            table->GetEntry(idx).value.Set(a_rid, a_label);
            return;
        }
        Add(this, ref, ridHash);
    }

    Table* table;  // 00
};

class LoadTaskData_d7d900
{
public:
    virtual ~LoadTaskData_d7d900();  // 00

    // Gives the frame now loading a label.
    void AddFrameName(const GString& a_name, void* a_log);

    // guess: registers an exported resource symbol and its reverse resource-id mapping.
    void Functiond7f260(const GString& a_symbol, const std::uint32_t& a_rid, const ExportHandle_d7f260& a_handle);

    std::uint8_t         unk08[0xD4 - 0x08];    // 008
    std::int32_t         loadState;             // 0D4
    std::int32_t         frameLoading;          // 0D8
    std::uint8_t         unkDC[0x138 - 0xDC];   // 0DC
    GLock                exportLock;            // 138
    std::uint8_t         unk160[0x168 - 0x160]; // 160
    ExportsMap_d7f260    exports;               // 168
    InvExportsMap_d7f260 invExports;            // 170
    GLock                frameLock;             // 178
    std::uint8_t         unk1A0[0x1D8 - 0x1A0]; // 1A0
    FrameLabels_d7d900   frameLabels;           // 1D8
};
static_assert(offsetof(LoadTaskData_d7d900, exportLock) == 0x138, "exportLock offset");
static_assert(offsetof(LoadTaskData_d7d900, exports) == 0x168, "exports offset");
static_assert(offsetof(LoadTaskData_d7d900, invExports) == 0x170, "invExports offset");
static_assert(offsetof(LoadTaskData_d7d900, frameLock) == 0x178, "frameLock offset");
static_assert(offsetof(LoadTaskData_d7d900, frameLabels) == 0x1D8, "frameLabels offset");
