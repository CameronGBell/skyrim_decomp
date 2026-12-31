// Source exposure: mixed (the pinned image listing, community headers, CrashLogger names and Skyrim LE symbol names through project headers).
// Code origin: from the pinned image using the merged SharedObject lookup and hash set cleanup.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SharedDataDcd7e0, DataWriterDcd7e0, ObjectVisitorDcd7e0, SeenObjectsDcd7e0, WriteFile, Begin, End, Slot*, env, writer, seen, table, next, object, value, sizeMask, count, Table, Entry, Visit: GUESS(low) STANDIN
// MemberVisitor, GASObject, GASEnvironment, ASConstString, GASValue, RefCountBase, Text_1905a90: from GASSharedObjectProto_dcb2e0.h and its includes, labelled there
// Clear: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: Clear from thirdparty/scaleform/GHashSetBase_de8370.h, adapted there from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:220 (MIT).
#pragma once

#include "../../thirdparty/scaleform/GASSharedObjectProto_dcb2e0.h"

// The merged writer view omits these two virtual operations.
class DataWriterDcd7e0 : public RefCountBase
{
public:
    virtual void Begin();  // 01
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void End();    // 07
};

// This entry layout is inferred. The shared hash header declares a conflicting heap interface.
struct SeenObjectsDcd7e0
{
    struct Entry
    {
        std::int64_t next;
        GASObject* object;
        std::uint64_t value;
    };
    struct Table
    {
        std::size_t count;
        std::size_t sizeMask;
    };
    Table* table = nullptr;

    // Mark all occupied slots empty and release their backing store.
    void Clear()
    {
        if (table) {
            const std::size_t last = table->sizeMask;
            for (std::size_t i = 0; i <= last; ++i) {
                Entry& entry = reinterpret_cast<Entry*>(table + 1)[i];
                if (entry.next != -2) {
                    entry.next = -2;
                }
            }
            g_globalHeap3275ae0->Free(table);
            table = nullptr;
        }
    }

    // Release the visitor's object table.
    ~SeenObjectsDcd7e0() { Clear(); }
};
static_assert(sizeof(SeenObjectsDcd7e0::Entry) == 0x18, "visited entry size");

class ObjectVisitorDcd7e0 : public MemberVisitor
{
public:
    // Collect references while writing the members of the data object.
    ObjectVisitorDcd7e0(GASEnvironment* a_env, DataWriterDcd7e0* a_writer) : env(a_env), writer(a_writer) {}
    void Visit(const ASConstString&, const GASValue&, std::uint8_t) override;

    SeenObjectsDcd7e0 seen;
    GASEnvironment* env;
    DataWriterDcd7e0* writer;
};

class SharedDataDcd7e0 : public GASObject
{
public:
    void WriteFile(GASEnvironment* a_env, DataWriterDcd7e0* a_writer);
};
