// Source exposure: mixed (this project's units for 0xe3dac0 and 0xd9d270; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows those units.
// SPDX-License-Identifier: CC0-1.0
// ParagraphFormat_e3b120, CharacterFormat_e3b120, FormatAllocator_e3b120, FormatPointer_e3b120, StyledText_e3b120: GUESS(low) STANDIN
// refCount, unk08, unk10, unk18, unk04, MakeParagraphFormat, a_source, MakeCharacterFormat, defaultFormat, format, Take, a_format, a_allocator, allocator, unk20, unk28, paragraphFormat, characterFormat, flags: GUESS(low)
// Release, g_globalHeap, Free, GRefCountNTSImpl, GPtr: from the included headers, labelled there
#pragma once

#include "thirdparty/scaleform/GRefCountImplCore.h"

#include <cstddef>
#include <cstdint>

// guess: the format of a paragraph; the numbers after the count are the defaults.
struct ParagraphFormat_e3b120
{
    ParagraphFormat_e3b120() :
        refCount(1),
        unk08(0),
        unk10(0),
        unk18(0)
    {
    }

    ~ParagraphFormat_e3b120();  // callee at 0xdfeaf0

    void Release()
    {
        if (--refCount == 0) {
            this->~ParagraphFormat_e3b120();
            g_globalHeap->Free(this);
        }
    }

    std::uint32_t refCount;  // 00
    std::uint32_t unk04;     // 04
    std::uint64_t unk08;     // 08
    std::uint64_t unk10;     // 10
    std::uint32_t unk18;     // 18
};

// guess: the format of characters.
struct CharacterFormat_e3b120
{
    ~CharacterFormat_e3b120();  // callee at 0xd403b0

    void Release()
    {
        if (--refCount == 0) {
            this->~CharacterFormat_e3b120();
            g_globalHeap->Free(this);
        }
    }

    std::uint32_t refCount;  // 00
};

// guess: makes and keeps the formats of a text. Partial view of a counted object.
class FormatAllocator_e3b120 : public GRefCountNTSImpl
{
public:
    ParagraphFormat_e3b120* MakeParagraphFormat(const ParagraphFormat_e3b120& a_source);  // callee at 0xdfe0d0
    CharacterFormat_e3b120* MakeCharacterFormat(const CharacterFormat_e3b120& a_source);  // callee at 0xdfe290

    std::uint64_t          unk10[5];       // 10
    CharacterFormat_e3b120 defaultFormat;  // 38
};
static_assert(offsetof(FormatAllocator_e3b120, defaultFormat) == 0x38, "defaultFormat offset");

// A pointer that takes over the reference of a new format.
template <class T>
class FormatPointer_e3b120
{
public:
    FormatPointer_e3b120() : format(nullptr) {}

    void Take(T* a_format)
    {
        if (format) {
            format->Release();
        }
        format = a_format;
    }

    T* format;  // 00
};

// A text with formats. The merged GFxEditTextCharacter_d9d270.h, which the name is from, declares its constructor at this address, and the
// merged TextDoc_e3dac0 is the same class with the constructor in the class body; neither has the members and a constructor of its own together.
class StyledText_e3b120 : public GRefCountNTSImpl
{
public:
    explicit StyledText_e3b120(FormatAllocator_e3b120* a_allocator);  // compared: 0xe3b120
    ~StyledText_e3b120() override;  // 00

    GPtr<FormatAllocator_e3b120>                 allocator;        // 10
    std::uint64_t                                unk18;            // 18
    std::uint64_t                                unk20;            // 20
    std::uint64_t                                unk28;            // 28
    FormatPointer_e3b120<ParagraphFormat_e3b120> paragraphFormat;  // 30
    FormatPointer_e3b120<CharacterFormat_e3b120> characterFormat;  // 38
    std::uint8_t                                 flags;            // 40
};
