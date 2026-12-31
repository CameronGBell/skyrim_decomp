// Source exposure: mixed (the pinned image listing; adapted String_12ceba0::Set from bscore/BSStringT_10d710.h, which draws on sibling game-code and community declarations).
// Code origin: original reconstruction from the pinned image listing; String_12ceba0::Set adapted from bscore/BSStringT_10d710.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_memMgrGuard_12ceba0, g_memMgr_12ceba0, MemMgrEnsure_12ceba0, MemMgrAlloc_12ceba0, MemMgrFree_12ceba0, FreeStringBuf_12ceba0, ClampLen_12ceba0, String_12ceba0, ArrayBase_12ceba0, StringArray_12ceba0, Node_12ceba0, Function12ceba0: GUESS(low) STANDIN
// Adapted bodies: String_12ceba0::Set from BSStringT::Set in bscore/BSStringT_10d710.h (matched 0x10d710).
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

extern std::uint32_t g_memMgrGuard_12ceba0;  // external: 0x369ac98
extern std::uint8_t  g_memMgr_12ceba0[];     // external: 0x369a810

void  MemMgrEnsure_12ceba0(void* a_mgr, std::uint32_t* a_guard);                                       // external: 0xcde810
void* MemMgrAlloc_12ceba0(void* a_mgr, std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);  // external: 0xcde250
void  MemMgrFree_12ceba0(void* a_mgr, void* a_ptr, bool a_aligned);                                     // external: 0xcde6a0

// Releases a pooled string buffer under a noexcept terminate boundary.
// noexcept: target exception data has a terminate state covering this call
static inline void FreeStringBuf_12ceba0(void* a_ptr) noexcept
{
    if (g_memMgrGuard_12ceba0 != 2) {
        MemMgrEnsure_12ceba0(g_memMgr_12ceba0, &g_memMgrGuard_12ceba0);
    }
    MemMgrFree_12ceba0(g_memMgr_12ceba0, a_ptr, false);
}

// Clamps a 32-bit string or buffer length to the 16-bit field maximum.
static inline std::uint16_t ClampLen_12ceba0(std::uint32_t a_length)
{
    return a_length <= 0xFFFFu ? static_cast<std::uint16_t>(a_length) : static_cast<std::uint16_t>(0xFFFFu);
}

// Length-prefixed heap-allocated string matching BSStringT layout and assignment semantics.
struct String_12ceba0
{
    explicit String_12ceba0(const char* a_text) : pString(nullptr), sLen(0), sMaxLen(0)
    {
        Set(a_text, 0);
    }

    String_12ceba0(const String_12ceba0& a_other) : pString(nullptr), sLen(0), sMaxLen(0)
    {
        Set(a_other.CStr(), 0);
    }

    // Releases the string buffer back to the global memory manager if allocated.
    ~String_12ceba0()
    {
        char* const ptr = pString;
        if (ptr != nullptr) {
            FreeStringBuf_12ceba0(ptr);
            pString = nullptr;
        }
    }

    // Assigns a copy of a_text into the string buffer (adapted from bscore/BSStringT_10d710.h).
    bool Set(const char* a_text, std::uint32_t a_maxLength)
    {
        const std::uint32_t length = a_text != nullptr ? static_cast<std::uint32_t>(std::strlen(a_text)) : 0u;
        const std::uint32_t limit = a_maxLength != 0u ? a_maxLength : length;
        std::uint32_t       size = limit + 1u;
        char* const         old = pString;
        if (size > sMaxLen) {
            if (g_memMgrGuard_12ceba0 != 2) {
                MemMgrEnsure_12ceba0(g_memMgr_12ceba0, &g_memMgrGuard_12ceba0);
            }
            pString = static_cast<char*>(MemMgrAlloc_12ceba0(g_memMgr_12ceba0, size, 0u, false));
            sMaxLen = ClampLen_12ceba0(pString != nullptr ? size : 0u);
            const std::uint32_t room = sMaxLen;
            size = room < size ? room : size;
        }
        const std::uint32_t count = size <= length ? size - 1u : length;
        if (pString != nullptr) {
            if (a_text != nullptr) {
                if (sMaxLen >= 1u) {
                    if (pString > a_text && pString <= a_text + count) {
                        memmove_s(pString, sMaxLen, a_text, count);
                    } else if (pString != a_text) {
                        memcpy_s(pString, sMaxLen, a_text, count);
                    }
                    pString[count] = 0;
                    sLen = ClampLen_12ceba0(count);
                } else {
                    sLen = 0u;
                }
            } else if (size != 0u) {
                pString[0] = 0;
                sLen = 0u;
            } else {
                pString = nullptr;
                sLen = 0u;
                sMaxLen = 0u;
            }
            if (old != pString && old != nullptr) {
                FreeStringBuf_12ceba0(old);
            }
        }
        return count != 0u;
    }

    // Returns the underlying string or an empty string if unallocated.
    const char* CStr() const
    {
        // literal: OBSERVED; empty string
        return pString != nullptr ? pString : "";
    }

    char*         pString;  // 00
    std::uint16_t sLen;     // 08
    std::uint16_t sMaxLen;  // 0A
};
static_assert(offsetof(String_12ceba0, sLen) == 0x08, "String_12ceba0::sLen offset");
static_assert(offsetof(String_12ceba0, sMaxLen) == 0x0A, "String_12ceba0::sMaxLen offset");
static_assert(sizeof(String_12ceba0) == 0x10, "String_12ceba0 size");

// Array base managing element count and out-of-line slot growth.
struct ArrayBase_12ceba0
{
    // Allocator callback interface used by array growth operations.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
        virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount, std::uint32_t a_itemSize) const = 0;
        virtual void Deallocate() const = 0;
        virtual ~IAllocatorFunctor() {}
    };

    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);  // external: 0xce0a20

    std::uint32_t iSize;  // 00
};

// Dynamic heap-backed array of String_12ceba0 elements.
struct StringArray_12ceba0
{
    // Functor forwarding array allocation requests to a StringArray_12ceba0 instance.
    class Functor : public ArrayBase_12ceba0::IAllocatorFunctor
    {
    public:
        explicit Functor(StringArray_12ceba0* a_array) : pAllocator(a_array) {}
        ~Functor() override {}

        bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;
        bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount, std::uint32_t a_itemSize) const override;
        void Deallocate() const override;

        StringArray_12ceba0* pAllocator;  // 08
    };

    // Appends a copy of a_value into the array without checking for allocation failure.
    void AddUnchecked(const String_12ceba0& a_value)
    {
        const std::uint32_t   index = base.AddUninitialized(Functor(this), allocSize, sizeof(String_12ceba0));
        String_12ceba0* const items = data;
        new (&items[index]) String_12ceba0(a_value);
    }

    String_12ceba0*   data;       // 00
    std::uint32_t     allocSize;  // 08
    std::uint32_t     unk0C;      // 0C
    ArrayBase_12ceba0 base;       // 10
};
static_assert(offsetof(StringArray_12ceba0, allocSize) == 0x08, "StringArray_12ceba0::allocSize offset");
static_assert(offsetof(StringArray_12ceba0, base) == 0x10, "StringArray_12ceba0::base offset");

// Singly linked node holding a name string pointer and next link.
struct Node_12ceba0
{
    const char*   name;   // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Node_12ceba0* next;   // 18
};
static_assert(offsetof(Node_12ceba0, next) == 0x18, "Node_12ceba0::next offset");

// Walks the linked list starting at a_node and appends each node's name string into a_out.
void Function12ceba0(const Node_12ceba0* a_node, StringArray_12ceba0* a_out);  // compared: 0x12ceba0
