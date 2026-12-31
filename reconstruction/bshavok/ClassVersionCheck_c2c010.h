// Source exposure: mixed (the pinned image listing and its run-time type information; through hkPointerMap_acaf10.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkVersionPatchManager: EXE_RTTI STANDIN; only what these functions need is declared
// ClassInfo, TagfileContents, ClassRegistry, ErrorText, CheckResult, hkTempArray, ClassVersionCheck: GUESS(low) STANDIN; only what these functions need is declared
// Unk01, GetName, GetVersion, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, GetClasses, GetClassByName, GetDescribedVersion, RecomputePatchDependencies, GetUid, unk00, patches, Format, buffer, id, text, g_unknownVersionText, GetTempAllocator, Check: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkPointerMap_acaf10.h"

class hkClass;

class ClassInfo
{
public:
    virtual ~ClassInfo();
    virtual void         Unk01();
    virtual const char*  GetName() const;
    virtual std::int32_t GetVersion() const;
};

class TagfileContents
{
public:
    virtual ~TagfileContents();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void GetClasses(hkArray<const ClassInfo*>& a_classes) const;
};

class ClassRegistry
{
public:
    virtual ~ClassRegistry();
    virtual void           Unk01();
    virtual void           Unk02();
    virtual void           Unk03();
    virtual const hkClass* GetClassByName(const char* a_name) const;
};

std::int32_t GetDescribedVersion(const hkClass* a_class);  // callee at 0xab2140
class hkVersionPatchManager
{
public:
    std::int32_t  RecomputePatchDependencies();                              // callee at 0xc72c70
    std::uint64_t GetUid(const char* a_name, std::int32_t a_version) const;  // callee at 0xc73700

    std::uint8_t unk00[0x28];  // 00
    hkPointerMap patches;      // 28
};

class ErrorText
{
public:
    void Format(const char* a_format, ...);  // callee at 0xaa7870

    void* buffer;  // 00
};

struct CheckResult
{
    std::int32_t id;    // 00
    ErrorText    text;  // 08
};

extern const char g_unknownVersionText[];  // data at 0x1a10620

inline hkMemoryAllocator& GetTempAllocator() { return g_containerTempAllocator; }

// An array whose storage comes from the allocator for short-lived memory.
template <class T>
class hkTempArray : public hkArray<T>
{
public:
    hkTempArray()
    {
        this->_data = nullptr;
        this->_size = 0;
        this->_capacityAndFlags = 0x80000000;
    }
    ~hkTempArray()
    {
        this->_size = 0;
        if (this->_capacityAndFlags >= 0) {
            GetTempAllocator().BufFree(this->_data, (this->_capacityAndFlags & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(T)));
        }
    }
};

class ClassVersionCheck
{
public:
    static std::int32_t Check(const TagfileContents& a_contents, CheckResult& a_result, hkVersionPatchManager& a_manager, const ClassRegistry& a_registry);
};
