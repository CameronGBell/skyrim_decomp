// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through HeapAllocator_aa9540.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkStatisticsCollector: EXE_RTTI STANDIN; only what these functions need is declared
// hkStringPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// StringLength, Unk01, Unk02, Unk03, Unk04, AddChunk, AddString, GetObjectSize, AddObject, AddClassObject, NamedString, AddTo, name: GUESS(low); offsets and sizes are from the listing
// hkClass: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "HeapAllocator_aa9540.h"

std::int32_t StringLength(const char* a_text);  // callee at 0xaa5a90
class hkClass;
class hkStringPtr;

class hkStatisticsCollector : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void AddChunk(std::int32_t a_kind, const char* a_name, const void* a_address, std::int32_t a_used, std::int32_t a_allocated);

    void         AddString(const char* a_name, const hkStringPtr& a_text);
    std::int32_t GetObjectSize(const void* a_object);  // callee at 0xab06c0
    void         AddObject(const void* a_object, std::int32_t a_flags);
    void         AddClassObject(const hkClass* a_class, const void* a_object, std::int32_t a_flags);
};
struct NamedString
{
    void AddTo(const char* a_text, hkStatisticsCollector* a_collector) const;
    const char* name;  // 00
};
