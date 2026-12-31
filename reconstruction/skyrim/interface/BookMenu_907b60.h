// Source exposure: mixed (the pinned image listing; community declarations; sibling sources; CrashLogger PDB names; the image's run-time type information; the sources of the included headers; names of the 2013 symbol map in included headers).
// Code origin: drafted from the pinned image listing before the cited sibling bodies were read; names and shapes taken from them afterwards are labelled
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_9_o2.cpp:52
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_7_o2.cpp:155
// BookMenu, BookMenu::bookTextures, BookMenu::book, BookMenu::book3D, BookMenu::unk78, BookMenu::unk80, BookMenu::unk88, BookMenu::unk90, BookMenu::unk92, BookMenu::closeMenu, BookMenu::isNote, BookMenu::unk96, BSAnimationGraphEvent, NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the owner of the function is a guess, it does not touch the menu
// SimpleAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial view
// BookMenu::GetIMGTagFilename, BSstristr, BSResource, BSResource::RemapTable, RemapTable::RemapChar, RemapTable::TableA: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_bookText, a_strLength, a_tagOffset, a_filename: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); spelled there with type prefixes
// g_imagePrefix196ffa4, kImagePrefixLength, kNameOffset: GUESS(low)
// a_char, a_string1, a_string2, a_length2, length1, count, i, j: GUESS(low)
// SimpleAnimationGraphManagerHolder::unk08, SimpleAnimationGraphManagerHolder::unk10: GUESS(low)
// IMenu, GPtr, GFxMovieView, BSTEventSink, IAnimationGraphManagerHolder, BSTSingletonImplicit: declared and labelled in the included headers
// BookMenu::unk7C, BookMenu::unk97: GUESS(low); filler words, called pad there in the community headers
// tolower, a_ch: OBSERVED; a function of the C runtime
// Adapted bodies: BSstristr, from f4blk_140120000_7_o2.cpp:155; RemapTable::RemapChar and the names of GetIMGTagFilename, from f4blk_141250000_9_o2.cpp:52; BookTextureArray::Add and BookTextureArray::AddUninitialized, from src/BSCore/BSTArray.h:332 through the merged bscore/BSTArray_3aa130.h.
// BookMenu::PrepareBookText: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_8_f4.cpp:1069
// BSScaleformExternalTexture, BSScaleformExternalTexture::LoadPNG, BSScaleformExternalTexture::SetTexture, gamebryoTexture, renderTarget, filePath: CRASHLOGGER_PDB(59818@2026.10.24)
// BSScaleformExternalTexture::BSScaleformExternalTexture, NiTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// BookTextureArray::Add, BookTextureArray::AddUninitialized: SIBLING(fo4-private@1b765c70, author-permission)
// a_path, a_texture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScaleformExternalTexture::unk0C: GUESS(low); a filler word, called pad there in the community headers
// BookTextureArray, kNoRoom, index, item, a_index, a_allocator: GUESS(low); the array template of the engine, written out for one element type
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/BSTArray_3aa130.h"
#include "bsscript/Actor_6c5220.h"
#include "skyrim/interface/IMenu.h"

class NiTexture;

extern "C" __declspec(dllimport) int __cdecl tolower(int a_ch);

extern const char g_imagePrefix196ffa4[];  // rva: 0x196ffa4

namespace BSResource
{
    // The spelling of file paths: for every character the one that is kept, with small letters and one kind of slash. The merged
    // unmapped/support/FreeFunction_ed3cd0.cpp has the body that fills the table.
    class RemapTable : public BSTSingletonImplicit<RemapTable>
    {
    public:
        RemapTable();   // callee at 0xed3cd0
        ~RemapTable();  // runs when the program ends

        // The kept spelling of a character.
        int RemapChar(int a_char) const { return TableA[a_char & 0xFF]; }

    private:
        char TableA[256];  // 000
    };
}

// Finds the first place of a text in another one without regard to case; null when it is not there. The length of the text to
// find is a parameter here, because its characters are not reproduced.
inline char* BSstristr(char* a_string1, const char* a_string2, std::int32_t a_length2)
{
    const std::int32_t length1 = static_cast<std::int32_t>(std::strlen(a_string1));
    for (std::int32_t i = 0; i < length1 - a_length2 + 1; ++i) {
        std::int32_t j;
        for (j = 0; j < a_length2; ++j) {
            if (tolower(a_string1[i + j]) != tolower(a_string2[j])) {
                break;
            }
        }
        if (j == a_length2) {
            return a_string1 + i;
        }
    }
    return nullptr;
}

class SimpleAnimationGraphManagerHolder : public IAnimationGraphManagerHolder
{
public:
    void*         unk08;  // 08; the counted graph manager
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18, "SimpleAnimationGraphManagerHolder size");

// A texture that a movie shows under a name.
class BSScaleformExternalTexture
{
public:
    BSScaleformExternalTexture();  // callee at 0x116f410

    bool LoadPNG(const BSFixedString& a_path);  // callee at 0x116f5c0
    void SetTexture(NiTexture* a_texture);      // callee at 0x116f4f0

    NiTexture*    gamebryoTexture;  // 00
    std::uint32_t renderTarget;     // 08
    std::uint32_t unk0C;            // 0C
    BSFixedString filePath;         // 10
};
static_assert(sizeof(BSScaleformExternalTexture) == 0x18, "BSScaleformExternalTexture size");

// The pictures of the open book.
class BookTextureArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    static constexpr std::uint32_t kNoRoom = 0xFFFFFFFF;

    BSScaleformExternalTexture& operator[](std::uint32_t a_index) { return static_cast<BSScaleformExternalTexture*>(QBuffer())[a_index]; }

    // Appends an empty texture; returns its index, or kNoRoom when the array cannot grow.
    std::uint32_t Add()
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this));
        if (index != kNoRoom) {
            BSScaleformExternalTexture* const item = static_cast<BSScaleformExternalTexture*>(QBuffer()) + index;
            new (item) BSScaleformExternalTexture();
        }
        return index;
    }

private:
    // Makes room for one element without building it.
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator)
    {
        return BSTArrayBase::AddUninitialized(a_allocator, QAllocSize(), sizeof(BSScaleformExternalTexture));
    }
};
static_assert(sizeof(BookTextureArray) == 0x18, "BookTextureArray size");

// The menu that shows a book or a note.
class BookMenu :
    public IMenu,                               // 00
    public SimpleAnimationGraphManagerHolder,   // 30
    public BSTEventSink<BSAnimationGraphEvent>  // 48
{
public:
    // Takes the file name of a picture out of the tag that starts at a_tagOffset of a book's text.
    void GetIMGTagFilename(char* a_bookText, std::uint32_t a_strLength, std::uint32_t a_tagOffset, char* a_filename);  // compared: 0x907b60

    // Loads the pictures that a book's text names and makes the text fit for the movie.
    void PrepareBookText(char* a_bookText, std::uint32_t a_strLength);  // compared: 0x9078c0

    static constexpr std::uint32_t kNameOffset = 9;         // from the start of the tag to the quote before the name
    static constexpr std::int32_t  kImagePrefixLength = 6;  // of the prefix that names the source of the picture

    BookTextureArray   bookTextures;    // 50
    GPtr<GFxMovieView> book;            // 68
    NiAVObject*        book3D;          // 70
    std::uint32_t      unk78;           // 78
    std::uint32_t      unk7C;           // 7C
    std::uint64_t      unk80;           // 80
    void*              unk88;           // 88
    std::uint16_t      unk90;           // 90
    std::uint16_t      unk92;           // 92
    bool               closeMenu;       // 94
    bool               isNote;          // 95
    std::uint8_t       unk96;           // 96
    std::uint8_t       unk97;           // 97
};
static_assert(offsetof(BookMenu, book) == 0x68, "BookMenu::book offset");
static_assert(sizeof(BookMenu) == 0x98, "BookMenu size");
