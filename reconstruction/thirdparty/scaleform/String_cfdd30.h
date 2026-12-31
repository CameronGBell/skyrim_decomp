// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// String_cfdd30::AppendString, String_cfdd30::operator=, AppendString, AllocDataCopy2, AllocDataCopy1, AllocData, operator=, ToCStr, DataDesc, GetSize, Release, GetData, SetData, GetHeap, GetAllocHeap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// StringHeap_cfdd30, String_cfdd30, StringBuffer_cfdd30, g_nullData_cfdd30, GetEncodeStringSize_d05ac0, EncodeString_d05150, g_stringHeap_cfdd30, HeapKind, kGlobal, kLocal, kDynamic, kKindMask, size, refCount, data, bits, heap, a_text, a_length: GUESS(low); a string and its append
// InsertCharAtcfee30, InsertAt, LengthIsSize, a_char, a_index: GUESS(low)
// GetByteIndex_d05260: GUESS(low); as in unmapped/support/FreeFunction_cff010.h
// InsertAt: adapted from StringBuffer_cff010::Insert of unmapped/support/FreeFunction_cff010.h (this project), for a string with a shared block
// g_emptyText_cfdd30: GUESS(low) STANDIN; text that is not recovered here
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422a0000_a_f4.cpp resembles DataDesc::GetSize (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142290000_7_o2.cpp resembles DataDesc::Release (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

// The heap that owns the shared characters.
class StringHeap_cfdd30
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
    virtual void* Alloc(std::size_t a_size, std::uint32_t a_flags);
    virtual void Slot0B();
    virtual void Free(void* a_block);
    virtual void Slot0D();
    virtual void Slot0E();
    virtual StringHeap_cfdd30* GetAllocHeap(const void* a_owned);
};

extern StringHeap_cfdd30* g_stringHeap_cfdd30;  // data at 0x3275ae0

std::size_t GetEncodeStringSize_d05ac0(const wchar_t* a_text, std::size_t a_length);        // callee at 0xd05ac0
void        EncodeString_d05150(char* a_dest, const wchar_t* a_text, std::size_t a_length);  // callee at 0xd05150

// Gives the place in bytes of the character at an index; a negative length stands for text that ends at its first zero.
std::size_t GetByteIndex_d05260(std::int64_t a_index, const char* a_text, std::int64_t a_length);  // callee at 0xd05260

extern const char g_emptyText_cfdd30[];  // data at 0x1b58020

// Partial view of a growable text buffer.
class StringBuffer_cfdd30
{
public:
    const char* ToCStr() const { return data ? data : g_emptyText_cfdd30; }
    std::size_t GetSize() const { return size; }

    const char* data;  // 00
    std::size_t size;  // 08
};

// Partial view of a reference counted UTF-8 string: the low two bits of the value name the kind of heap.
class String_cfdd30
{
public:
    enum HeapKind
    {
        kGlobal = 0,
        kLocal = 1,
        kDynamic = 2,
        kKindMask = 3
    };

    struct DataDesc
    {
        std::size_t GetSize() const { return size & 0x7FFFFFFFFFFFFFFF; }
        // True when every character is one byte, so that an index is also a place in bytes.
        bool LengthIsSize() const { return static_cast<std::int64_t>(size) < 0; }

        void Release()
        {
            // interlocked: strings on several threads share the block
            const long old = _InterlockedExchangeAdd(&refCount, -1);
            if (old - 1 == 0) {
                g_stringHeap_cfdd30->Free(this);
            }
        }

        std::size_t size;      // 00, the top bit is a flag
        long        refCount;  // 08
        char        data[4];   // 0C
    };

    void AppendString(const char* a_text, std::size_t a_length);

    // Puts one character in front of the character at an index and returns how many bytes it takes.
    std::int64_t InsertCharAtcfee30(std::uint32_t a_char, std::int64_t a_index);  // compared: 0xcfee30

    // Puts text in front of the character at an index: the string gets a new block with the three parts.
    // Forced inline: 0xcfee30 holds all these steps itself, with a test for a negative length that only a general insert needs.
    // guess: the original marks its insert the same way, because inserting is done by several short functions of the string.
    __forceinline void InsertAt(const char* a_text, std::int64_t a_index, std::int64_t a_length)
    {
        DataDesc* const   oldData = GetData();
        const std::size_t oldSize = oldData->GetSize();
        // A negative length means that the text ends at its first zero.
        const std::size_t insertSize = a_length < 0 ? std::strlen(a_text) : static_cast<std::size_t>(a_length);
        std::size_t       position = static_cast<std::size_t>(a_index);
        if (!oldData->LengthIsSize()) {
            position = GetByteIndex_d05260(a_index, oldData->data, -1);
        }

        DataDesc* const newData = AllocData(GetHeap(), oldSize + insertSize);
        std::memcpy(newData->data, oldData->data, position);
        std::memcpy(newData->data + position, a_text, insertSize);
        std::memcpy(newData->data + position + insertSize, oldData->data + position, oldSize - position);
        SetData(newData);
        oldData->Release();
    }

    void operator=(const StringBuffer_cfdd30& a_source);
    void operator=(const wchar_t* a_text);

    static DataDesc* AllocData(StringHeap_cfdd30* a_heap, std::size_t a_size);
    static DataDesc* AllocDataCopy1(StringHeap_cfdd30* a_heap, std::size_t a_size, const char* a_data, std::size_t a_copySize);

    HeapKind  GetHeapKind() const { return static_cast<HeapKind>(bits & kKindMask); }
    DataDesc* GetData() const { return reinterpret_cast<DataDesc*>(bits & ~static_cast<std::uintptr_t>(kKindMask)); }

    void SetData(DataDesc* a_data)
    {
        const HeapKind kind = GetHeapKind();
        bits = reinterpret_cast<std::uintptr_t>(a_data);
        bits |= kind;
    }

    StringHeap_cfdd30* GetHeap() const
    {
        StringHeap_cfdd30* result = nullptr;
        switch (GetHeapKind()) {
        case kGlobal:
            result = g_stringHeap_cfdd30;
            break;
        case kLocal:
            result = g_stringHeap_cfdd30->GetAllocHeap(this);
            break;
        case kDynamic:
            result = heap;
            break;
        }
        return result;
    }

    DataDesc* AllocDataCopy2(StringHeap_cfdd30* a_heap, std::size_t a_size, std::size_t a_lengthIsSize, const char* a_first,
                             std::size_t a_firstSize, const char* a_second, std::size_t a_secondSize);  // callee at 0xcfdad0

    std::uintptr_t     bits;  // 00
    StringHeap_cfdd30* heap;  // 08, only the string kind that carries its own heap has this member
};

extern String_cfdd30::DataDesc g_nullData_cfdd30;  // data at 0x20cce00

// Empty strings share one block.
inline String_cfdd30::DataDesc* String_cfdd30::AllocData(StringHeap_cfdd30* a_heap, std::size_t a_size)
{
    if (a_size == 0) {
        // interlocked: strings on several threads share the block
        _InterlockedExchangeAdd(&g_nullData_cfdd30.refCount, 1);
        return &g_nullData_cfdd30;
    }
    DataDesc* result = static_cast<DataDesc*>(a_heap->Alloc(sizeof(DataDesc) + a_size, 0));
    result->data[a_size] = 0;
    result->refCount = 1;
    result->size = a_size;
    return result;
}

inline String_cfdd30::DataDesc* String_cfdd30::AllocDataCopy1(StringHeap_cfdd30* a_heap, std::size_t a_size, const char* a_data,
                                                               std::size_t a_copySize)
{
    DataDesc* result = AllocData(a_heap, a_size);
    std::memcpy(result->data, a_data, a_copySize);
    return result;
}
