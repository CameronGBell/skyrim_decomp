// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names; run-time type information through the included headers; names of the 2013 symbol map in included headers).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; the names of the parameters and locals were then taken from it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_8_f4.cpp:1069
// BookMenu, BookMenu::PrepareBookText: from BookMenu_907b60.h, labelled there
// NiTexture, NiTexture::formatPrefs, NiTexture::name: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view
// NiRefObject, NiRefObject::DecRefCount, NiRefObject::DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::refCount, NiRefObject::unk0C, NiTexture::unk1C, count: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 resembles NiRefObject::DecRefCount (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 resembles NiRefObject::DecRefCount (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_8_o2.cpp:753 resembles NiRefObject::DecRefCount (found by the origin check; nothing was adapted from it; CC0-1.0)
// LoadTexture, a_path, a_texture, a_demand, a_flag, a_kind, a_flag2, a_flag3, g_pngExtension196ffa0, kExtensionLength, kTextureKind: GUESS(low)
// _stricmp, a_lhs, a_rhs: OBSERVED; a function of the C runtime
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

#include "BookMenu_907b60.h"

extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a_lhs, const char* a_rhs);

// The length of a file extension without its dot.
constexpr std::uint32_t kExtensionLength = 3;

extern const char g_pngExtension196ffa0[];  // rva: 0x196ffa0

// An object that counts its references. Declared again: gamebryo/nimain/NiAVObject_193770.h does not go together with the classes that
// the menu brings along.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Gives one reference back and deletes the object with the last one.
    void DecRefCount()
    {
        // atomic: the count is shared between threads
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// What a texture is made of, how it is stored, and the file that it comes from. Its functions are left out.
class NiTexture : public NiRefObject
{
public:
    std::uint32_t formatPrefs[3];  // 10
    std::uint32_t unk1C;           // 1C
    BSFixedString name;            // 20
};
static_assert(offsetof(NiTexture, name) == 0x20, "NiTexture::name offset");

// The kind of texture that the menu asks for; the merged TES::CreateTextureImage passes the same number.
constexpr std::uint32_t kTextureKind = 3;

// Finds or loads the texture of a file. Returns 0 when it worked.
std::int32_t LoadTexture(const char* a_path, NiPointer<NiTexture>& a_texture, bool a_demand, bool a_flag, std::uint32_t a_kind, bool a_flag2, bool a_flag3);  // callee at 0xfd39a0
