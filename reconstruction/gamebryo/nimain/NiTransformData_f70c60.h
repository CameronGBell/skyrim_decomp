// Source exposure: mixed (CrashLogger PDB class name; pinned image listing; the shape of the repo unit 0xf713e0; the FNV and Fallout 3 siblings, named by the origin check only).
// Code origin: original reconstruction; the destructor body follows the matched deleting form in NiTransformData_f713e0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTransformData, NiTransformData::~NiTransformData: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, DeleteThis, IncRefCount, DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// NiPointer, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// a_other, a_value: GUESS(low)
// Adapted bodies: NiPointer::operator=, from reconstruction/gamebryo/nianimation/NiTransformInterpolator_f63370.h (CC0-1.0); NiPointer::~NiPointer and NiRefObject::DecRefCount, from reconstruction/gamebryo/nimain/BSPortalGraph_fdacc0.h.
// Adapted bodies: none known from siblings. The origin check reports NiPointer::operator=, NiPointer::~NiPointer and NiRefObject::IncRefCount as similar to the files below; those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tilerect_ob1_variant.cpp:45 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiObject, ms_objectCount, refCount, unk0C: GUESS(low) STANDIN
// KeyContent, kFloatKeys, kPosKeys, kRotKeys, kBoolKeys, KeyType, kEulerKey, kKeyTypeCount: GUESS(low)
// KeyDeleteFn, g_keyDeleteTable, g_keySizeTable, CleanUpEulerKeys_f6e4c0: GUESS(low)
// numRotKeys, numPosKeys, numScaleKeys, rotKeyType, posKeyType, scaleKeyType, rotKeySize, posKeySize, scaleKeySize, rotKeys, posKeys, scaleKeys: GUESS(low)
// ReplaceRotKeys, ReplacePosKeys, ReplaceScaleKeys, a_keys, a_numKeys, a_type: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// What a key array animates; the row of the key tables.
enum KeyContent : std::uint32_t
{
    kFloatKeys = 0,
    kPosKeys = 1,
    kRotKeys = 2,
    kBoolKeys = 5
};

// How a key array is interpolated; the column of the key tables.
enum KeyType : std::int32_t
{
    kEulerKey = 4,
    kKeyTypeCount = 6
};

using KeyDeleteFn = void (*)(void*);

extern KeyDeleteFn g_keyDeleteTable[][kKeyTypeCount];   // 0x331e700
extern std::uint8_t g_keySizeTable[][kKeyTypeCount];    // 0x331eb80

void CleanUpEulerKeys_f6e4c0(void* a_keys);  // 0xf6e4c0

// Reference-counted base that keeps the live object count.
class NiRefObject
{
public:
    // Takes one object off the live count.
    virtual ~NiRefObject()
    {
        _InterlockedDecrement(&ms_objectCount);  // atomic decrement of the live object count
    }

    virtual void DeleteThis();

    // Takes one more reference.
    void IncRefCount()
    {
        // volatile: the interlocked intrinsic takes a volatile pointer
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCount));  // atomic reference count increment
    }

    // Drops one reference and deletes the object at zero.
    void DecRefCount()
    {
        // volatile: the interlocked intrinsic takes a volatile pointer
        const long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount));  // atomic reference count decrement
        if (count == 0) {
            DeleteThis();
        }
    }

    static long ms_objectCount;  // 0x331c620

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// Owns one reference to an engine object.
template <class T>
class NiPointer
{
public:
    // Releases the reference.
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    // Shares the object the other pointer holds, releasing the old one.
    NiPointer& operator=(const NiPointer& a_other)
    {
        if (_ptr != a_other._ptr) {
            T* old = _ptr;
            T* ptr = a_other._ptr;
            if (ptr) {
                ptr->IncRefCount();
            }
            _ptr = ptr;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    // Compares the held object with a raw pointer.
    bool operator==(const T* a_value) const { return _ptr == a_value; }

    T* _ptr;  // 00
};

class NiObject : public NiRefObject
{
};

class NiTransformData : public NiObject
{
public:
    ~NiTransformData() override;  // compared: 0xf70c60

    void ReplaceRotKeys(void* a_keys, std::uint32_t a_numKeys, KeyType a_type);    // compared: 0xf70d00
    void ReplacePosKeys(void* a_keys, std::uint32_t a_numKeys, KeyType a_type);    // compared: 0xf70df0
    void ReplaceScaleKeys(void* a_keys, std::uint32_t a_numKeys, KeyType a_type);  // compared: 0xf70ed0

    std::uint16_t numRotKeys;    // 10
    std::uint16_t numPosKeys;    // 12
    std::uint16_t numScaleKeys;  // 14
    KeyType rotKeyType;          // 18
    KeyType posKeyType;          // 1C
    KeyType scaleKeyType;        // 20
    std::uint8_t rotKeySize;     // 24
    std::uint8_t posKeySize;     // 25
    std::uint8_t scaleKeySize;   // 26
    void* rotKeys;               // 28
    void* posKeys;               // 30
    void* scaleKeys;             // 38
};
static_assert(offsetof(NiTransformData, rotKeyType) == 0x18, "rotKeyType offset");
static_assert(offsetof(NiTransformData, rotKeySize) == 0x24, "rotKeySize offset");
static_assert(offsetof(NiTransformData, rotKeys) == 0x28, "rotKeys offset");
static_assert(sizeof(NiTransformData) == 0x40, "NiTransformData size");
