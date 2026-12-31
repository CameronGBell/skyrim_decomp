// Source exposure: mixed (the pinned image listing; names and community declarations from the included skyrim/interface/CreationsString.h, bscore/BSTArray.h and unmapped/support/BSStringT_5f8e60.h, labelled there).
// Code origin: the functions are the compiler's own standard library templates; the instantiation and the element type are ours.
// SPDX-License-Identifier: CC0-1.0
// VectorElement11c980: STANDIN GUESS(low); one collection the Creations menu shows. The copy constructor is the callee at 0x11e180, the destructor the one at 0x15bfad0
// NumberedText, CollectionPart, PartName, name, unk18, a_name, a_value, a_text and the other members: GUESS(low); typed by how those two functions copy and destroy them, the single fields as in the merged skyrim/interface/CollectionInfo_15bfad0.h
// BSStringT_5f8e60, Set: from unmapped/support/BSStringT_5f8e60.h, labelled there
#pragma once

#include <cstdint>
#include <string>
#include <vector>

#include "../bscore/BSTArray.h"
#include "../skyrim/interface/CreationsString.h"
#include "../unmapped/support/BSStringT_5f8e60.h"

// A number and a text, copied together.
struct NumberedText
{
    std::uint32_t   number;  // 00
    CreationsString text;    // 08
};

// The name of a piece of content. It is a class of its own over the string, as the texts of skyrim/interface/CreationTexts15bcd20_15bcd20.h are.
class PartName : public BSStringT_5f8e60
{
public:
    // Copies the text.
    explicit PartName(const char* a_text) { Set(a_text); }
};

// One element of the collection's last array, a piece of content in it.
struct CollectionPart
{
    // Copies the name and the text.
    CollectionPart(PartName a_name, std::uint64_t a_value, const char* a_text) : name(a_name), unk10(a_value), unk18(a_text) {}

    PartName         name;   // 00
    std::uint64_t    unk10;  // 10
    BSStringT_5f8e60 unk18;  // 18
};
static_assert(sizeof(CollectionPart) == 0x28, "the stride of the array");

struct VectorElement11c980
{
    VectorElement11c980();
    VectorElement11c980(const VectorElement11c980&);
    ~VectorElement11c980();

    std::string              unk00;     // 00
    std::string              unk20;     // 20
    std::string              unk40;     // 40
    CreationsString          unk60;     // 60
    NumberedText             unk70;     // 70
    bool                     unk88;     // 88
    bool                     unk89;     // 89
    bool                     unk8A;     // 8A
    bool                     unk8B;     // 8B
    bool                     unk8C;     // 8C
    std::uint64_t            unk90;     // 90
    std::uint64_t            unk98;     // 98
    std::uint64_t            unkA0;     // A0
    std::uint64_t            unkA8;     // A8
    BSTArray<std::uint64_t>  unkB0;     // B0
    std::vector<std::string> unkC8;     // C8
    BSTArray<CollectionPart> unkE0;     // E0
};
static_assert(sizeof(VectorElement11c980) == 0xF8, "VectorElement11c980 size");
