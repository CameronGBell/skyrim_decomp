// Source exposure: mixed (the pinned image listing, community declarations, Fallout 4 symbols, New Vegas and Fallout 3 sibling sources through shared headers).
// Code origin: AddString was written from the pinned image listing. Three helper bodies were adapted as listed below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf1a500 Ownerf1a830::AddString
// Adapted bodies: StoreHandle, from the cited function of momusdigital/fnv_decomp@2b07cb3e (CC0-1.0), as in gamebryo/nimain/NiGlobalStringTable_f1ab10.cpp of this project; FindString, after unmapped/support/FreeFunction_f1aa30.cpp of this project; NiTArray::AddFirstEmpty, after unmapped/support/Function_f1afd0.cpp of this project.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a40000_o2.cpp:5022
// Ownerf1a830::StoreHandle: GUESS(low) SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the name is our own, the body is adapted from the sibling
#include "Ownerf1a830_f1a500.h"

// Places the handle in a free slot, growing the array when every slot is full.
template <>
inline std::uint32_t NiTArray<char*>::AddFirstEmpty(char* const& a_element)
{
    if (!a_element) {
        return UINT32_MAX;
    }
    for (std::uint16_t index = 0; index < size; ++index) {
        if (!data[index]) {
            data[index] = a_element;
            ++elementCount;
            return index;
        }
    }
    const std::uint32_t index = size;
    if (index >= maxSize) {
        SetSize(index + growBy);
    }
    SetAt(index, a_element);
    return index;
}

// The reference count and length occupy the block immediately before the characters.
inline EntryPrefixf1a830* PrefixOf(char* a_handle)
{
    return reinterpret_cast<EntryPrefixf1a830*>(a_handle) - 1;
}

// Finds an existing handle in the bucket for this text.
inline char* Ownerf1a830::FindString(const char* a_text, std::size_t a_length)
{
    const auto hash = ComputeHash_f1aa30(this, a_text, a_length);
    EnterCriticalSection(&lock);
    const auto& bucket = arrays[hash];
    const std::uint32_t count = bucket.size;
    for (std::uint32_t index = 0; index < count; ++index) {
        char* entry = bucket.data[index];
        // The lookup compares only the low 32 bits of the stored length.
        if (entry == a_text ||
            (entry && static_cast<std::uint32_t>(PrefixOf(entry)->unk08) == a_length && std::strcmp(entry, a_text) == 0)) {
            LeaveCriticalSection(&lock);
            return entry;
        }
    }
    LeaveCriticalSection(&lock);
    return nullptr;
}

// Stores the handle in the first free position and counts collisions with other strings in its bucket.
inline void Ownerf1a830::StoreHandle(char*& a_handle, std::size_t a_length)
{
    AutoMemContext context(kStringTableContext);
    const auto hash = ComputeHash_f1aa30(this, a_handle, a_length);
    EnterCriticalSection(&lock);
    auto& bucket = arrays[hash];
    if (bucket.elementCount) {
        ++g_hashCollisions331dbe0;
    }
    bucket.AddFirstEmpty(a_handle);
    ++g_stringCount331dbd8;
    LeaveCriticalSection(&lock);
}

// Interns the text, taking another reference when the table already holds a copy.
char* Ownerf1a830::AddString(const char* a_text)
{
    if (!a_text) {
        return nullptr;
    }
    const auto length = std::strlen(a_text);
    EnterCriticalSection(&g_instance331dbe8->lock);
    char* handle = g_instance331dbe8->FindString(a_text, length);
    if (handle) {
        // References can be released on other threads.
        _InterlockedIncrement64(&PrefixOf(handle)->unk00);
        LeaveCriticalSection(&g_instance331dbe8->lock);
        return handle;
    }

    AutoMemContext context(kStringTableContext);
    auto bytesNeeded = sizeof(EntryPrefixf1a830) + length + 1;
    const auto remainder = bytesNeeded % kAlignment;
    if (remainder != 0) {
        bytesNeeded += kAlignment - remainder;
    }
    auto* prefix = static_cast<EntryPrefixf1a830*>(Unlockeac790::Functioneac790(bytesNeeded));
    char* text = reinterpret_cast<char*>(prefix + 1);
    prefix->unk00 = 1;
    prefix->unk08 = length;
    std::memcpy(text, a_text, length + 1);
    g_instance331dbe8->StoreHandle(text, length);
    LeaveCriticalSection(&g_instance331dbe8->lock);
    return text;
}
