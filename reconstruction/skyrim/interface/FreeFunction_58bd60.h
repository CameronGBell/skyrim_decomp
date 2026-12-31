// Source exposure: mixed (the pinned image listing; bscore/BSTArray_ce0cb0.h, bssystem/BSMarketplaceImage_12ebc50.h, std/VectorElement11c980.h, unmapped/support/BSUserContent.h and unmapped/support/FreeFunction_125d8d0.h, labelled there).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CollectionView58bd60: GUESS(low) STANDIN; named by what is done with it
// FillCollectionInfo, TextOf, CountOf, a_array, Assign, SetVersion, RemoveParts, Function15bf850, Function15bf470, Function15bf550, Function15bf520, Function15bf5f0, Function58a840, name, a_to, a_from, a_other, a_text, a_version, a_tag, a_path, a_part, a_id, a_kind, a_content, a_tags, a_parts, a_info, items, size, i, tags, key, path, pictures, preview, banner, parts: GUESS(low)
// Function12766f0, Function12760c0: GUESS(low); the merged units unmapped/support/FreeFunction_125d8d0.h and unmapped/support/FreeFunction_12760c0.h declare them for one placeholder of the collection each and for arrays without a constructor
// BSTArray_ce0cb0, BSPlatform, BSBNETImage, HasText, CollectionPart, PartName, GetVersion, NumberedText, VectorElement11c980, BSUserContentCollection, Entry, TextPair, number, second, text, Set, TextPair_12766f0, c_str, data, shown: from bscore/BSTArray_ce0cb0.h, bssystem/BSMarketplaceImage_12ebc50.h, std/VectorElement11c980.h, unmapped/support/BSUserContent.h and unmapped/support/FreeFunction_125d8d0.h, labelled there
// BSTArrayBase, Free, CreationsString, BSStringT_5f8e60: from bscore/BSTArray.h, skyrim/interface/CreationsString.h and unmapped/support/BSStringT_5f8e60.h, labelled there
#pragma once
#include <cstdint>
#include <memory>
#include <string>

#include "bscore/BSTArray_ce0cb0.h"
#include "bssystem/BSMarketplaceImage_12ebc50.h"
#include "std/VectorElement11c980.h"
#include "unmapped/support/BSUserContent.h"
#include "unmapped/support/FreeFunction_125d8d0.h"

// The characters of a string; one without characters reads as the empty text. BSStringT_5f8e60::c_str does the same with a named empty text.
inline const char* TextOf(const BSStringT_5f8e60& a_text)
{
    // literal: OBSERVED; empty string
    return a_text._data ? a_text._data : "";
}

// Copies the text.
// inline: the included header only declares it; FillCollectionInfo contains it in the copies it makes of the collection's id and of the name of a part.
inline BSStringT_5f8e60::BSStringT_5f8e60(const BSStringT_5f8e60& a_other) : _data(nullptr), _size(0), _capacity(0)
{
    Set(TextOf(a_other));
}

// Keeps a copy of the other kind of string and returns the target, as an assignment does.
inline CreationsString& Assign(CreationsString& a_to, const BSStringT_5f8e60& a_from)
{
    a_to.Set(TextOf(a_from), 0);
    return a_to;
}

// The number of elements of an array.
inline std::uint32_t CountOf(const BSTArrayBase& a_array)
{
    return a_array.size;
}

// What the Creations menu shows about one collection, with the functions that fill it in. The merged class has the members; the merged units
// of two of the functions declare one class for each of them.
class CollectionView58bd60 : public VectorElement11c980
{
public:
    void Function15bf850(const char* a_tag);            // compared: 0x15bf850
    void Function15bf470(const char* a_path);           // callee at 0x15bf470, adds a picture
    void Function15bf550(const char* a_path);           // callee at 0x15bf550
    void Function15bf520(const char* a_path);           // callee at 0x15bf520
    void Function15bf5f0(const CollectionPart& a_part);  // callee at 0x15bf5f0

    // Takes the version over.
    void SetVersion(BSPlatform::NumberedText a_version)
    {
        unk70.number = a_version.number;
        Assign(unk70.text, a_version.text);
    }

    // Ends all parts and gives their block back.
    void RemoveParts()
    {
        CollectionPart* const items = static_cast<CollectionPart*>(unkE0.data);
        if (items) {
            const std::uint32_t size = unkE0.size;
            for (std::uint32_t i = 0; i < size; ++i) {
                items[i].~CollectionPart();
            }
            unkE0.Free();
            unkE0.size = 0;
        }
    }
};

// Writes the path of one picture of the content; a_kind is the number of the picture, or a letter for a special one.
void Function58a840(BSPlatform::TextPair a_id, char a_kind, std::string& a_path);  // callee at 0x58a840
// The tags of the collection, and the pieces of content in it.
void Function12766f0(const BSPlatform::BSUserContentCollection& a_content, BSTArray_ce0cb0<TextPair_12766f0>& a_tags);  // callee at 0x12766f0
void Function12760c0(const BSPlatform::BSUserContentCollection& a_content, BSTArray_ce0cb0<BSPlatform::BSUserContentCollection::Entry>& a_parts);  // callee at 0x12760c0

// Fills in what the Creations menu shows about a collection.
void FillCollectionInfo(const BSPlatform::BSUserContentCollection& a_content, CollectionView58bd60& a_info);  // compared: 0x58bd60
