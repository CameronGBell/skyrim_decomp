// Source exposure: mixed (the pinned image listing; through the included header: community headers, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Font, GetName, IsBold, IsItalic, IsUsable, kItalic, kBold, kNotUsable, FontResource, StringLH, MovieFontHandle, CountedPtr: GUESS(low) STANDIN
// g_messaged921a0_1a301a0, g_messaged921a0_1a30200: GUESS(low); as in the merged GFxEditTextCharacter_d921a0.h
// references, unk08, unk0C, unk10, name, scale, offsetX, offsetY, font, owner, kStatId, value, flags, Slot00 to Slot0E, All parameters: GUESS(low)
#pragma once

#include "GFxEditTextCharacter_d99820.h"

// The shapes and the name of a font. Partial view.
class Font
{
public:
    // The numbers of the bits of flags.
    static constexpr int kItalic = 0;
    static constexpr int kBold = 1;
    static constexpr int kNotUsable = 6;  // guess: the file has the name but not the shapes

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
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual const char* GetName() const;  // 0F

    bool IsItalic() const { return (flags >> kItalic) & 1; }
    bool IsBold() const { return (flags >> kBold) & 1; }
    bool IsUsable() const { return !((flags >> kNotUsable) & 1); }

    std::uint8_t  unk08[0x14];  // 08
    std::uint32_t flags;        // 1C
};
static_assert(offsetof(Font, flags) == 0x1C, "Font::flags offset");

// A font as a resource of a movie file.
class FontResource : public GFxResource
{
public:
    std::uint8_t unk08[0x10];  // 08
    Font*        font;         // 18
};
static_assert(offsetof(FontResource, font) == 0x18, "FontResource::font offset");

// A text that starts empty.
class StringLH : public Scaleform::String
{
public:
    StringLH();  // callee at 0xcfd1b0
};

// Holds one reference to a resource. Partial view: nothing here destroys one, so the release is left out.
template <class T>
class CountedPtr
{
public:
    explicit CountedPtr(T* a_value)
    {
        if (a_value) {
            a_value->AddRef();
        }
        value = a_value;
    }

    T* value;  // 00
};

// A font of a movie file, ready for a text format.
class MovieFontHandle : public Scaleform::Render::Text::FontHandle
{
public:
    // The heap statistics id of the allocation.
    static constexpr std::uint32_t kStatId = 0x146;

    MovieFontHandle(FontResource* a_font, GFxResource* a_owner) :
        references(1), unk08(nullptr), unk10(0), scale(1.0f), font(a_font), owner(a_owner)
    {
        offsetX = 0.0f;
        offsetY = 0.0f;
    }

    // A handle comes from the heap that the text field is in.
    // noexcept: the caller tests the block for null before it runs the constructor.
    static void* operator new(std::size_t a_size, const void* a_field) noexcept
    {
        const AllocInfo info = { kStatId };
        return g_globalHeap->AllocAutoHeap(a_field, a_size, &info);
    }
    static void operator delete(void* a_handle, const void*) { g_globalHeap->Free(a_handle); }

    std::int32_t              references;  // 00
    void*                     unk08;       // 08
    std::uint32_t             unk10;       // 10
    StringLH                  name;        // 18
    float                     scale;       // 20
    float                     offsetX;     // 24
    float                     offsetY;     // 28
    CountedPtr<FontResource>  font;        // 30
    CountedPtr<GFxResource>   owner;       // 38
};
static_assert(sizeof(MovieFontHandle) == 0x40, "MovieFontHandle size");

extern const char g_messaged921a0_1a301a0[];  // rva: 0x1a301a0, the font does not exist
extern const char g_messaged921a0_1a30200[];  // rva: 0x1a30200, the resource is not a font
