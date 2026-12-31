// Source exposure: mixed (the executable's run-time type information; sibling sources; the pinned image listing; community headers through the included headers and the merged bssystem/EntryDBBase_20bd20.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BSTextureDB, NiTextureDBForwarded, NiTexture: EXE_RTTI; the program keeps the class in an anonymous namespace inside BSTextureDB
// NiPointer, NiRefObject, TextureEntry_fd6990, TextureEntryHolder_fd6990: from the included headers, labelled there
// LookupTexture: from bsshader/BSShaderManager_14ec0a0.h, labelled there
// TextureDBFind: from unmapped/support/FreeFunction_fd4010.h, labelled there
// file, ext, dir: from bssystem/EntryDBBase_20bd20.h, labelled there
// Entry::ctrl, Entry::userData, Entry::next, Entry::stream, Entry::data: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); as in bssystem/EntryDBBase_20bd20.h
// NiTextureDBForwarded::LookupTexture, Unk_01, a_path, a_entry, a_texture: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407a0000_d_f4.cpp:585 shows the same choice between the texture of an entry and an empty pointer
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsshader/TextureQueue_fd6990.h"
#include "gamebryo/nimain/NiPointer_3bfd30.h"
#include "gamebryo/nimain/NiRefObject_435d30.h"

// A texture. Partial view: only its base.
class NiTexture : public NiRefObject
{
};

// The members of the entry that TextureQueue_fd6990.h only declares, at the places that the merged
// bssystem/EntryDBBase_20bd20.h gives them. There the data has no type; here it is the counted texture.
struct TextureEntry_fd6990
{
    std::uint32_t        file;      // 00
    std::uint32_t        ext;       // 04
    std::uint32_t        dir;       // 08
    long                 ctrl;      // 0C
    void*                userData;  // 10
    TextureEntry_fd6990* next;      // 18
    void*                stream;    // 20
    NiPointer<NiTexture> data;      // 28
};
static_assert(offsetof(TextureEntry_fd6990, data) == 0x28, "TextureEntry_fd6990::data offset");

// Finds the loaded entry of a path and takes a reference to it; false when there is none. The merged
// unmapped/support/FreeFunction_fd4010.h declares it with the entry type of EntryDBBase_20bd20.h.
bool TextureDBFind(const char* a_path, TextureEntry_fd6990*& a_entry);  // external: 0xfd4010

// Gives the texture of a path if it is loaded already, without loading it. BSShaderManager_14ec0a0.h declares the
// function without the result, which its caller does not use.
bool LookupTexture(const char* a_path, NiPointer<NiTexture>& a_texture);  // compared: 0xfd6400

namespace BSTextureDB
{
    // Hands the texture requests of Gamebryo code on to the texture database.
    class NiTextureDBForwarded
    {
    public:
        virtual ~NiTextureDBForwarded();                                                  // 00
        virtual void Unk_01();                                                            // 01
        virtual bool LookupTexture(const char* a_path, NiPointer<NiTexture>& a_texture);  // 02, compared: 0xfd8510
    };
}
