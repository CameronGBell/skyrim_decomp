// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; CrashLogger names).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142110000_c_f4.cpp:10
// GMemoryHeap, g_globalHeap: declared in GMemoryHeap.h
// GString, DataDesc, refCount, GPtr, GRect: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GRefCountNTSImpl, Release: from thirdparty/scaleform/GRefCountNTSImpl.h, labelled there
// BSScaleformManager, GFxDrawTextManager: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GetTextExtent, a_width, a_style, g_textManager369ade0: GUESS(low)
// TextSize1620ba0: from unmapped/support/UI_tag_1620ba0.h, labelled there
// UIColor: from skyrim/interface/UI_Text.h, labelled there
// CreateDrawText, ResizeDrawText, DrawText: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// textColor, horizontalAlignment, verticalAlignment, fontStyle, fontSize, fontName, underline, multiline, wordWrap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CopyTextManager, TextParams, GetDefaultTextParams, CreateText, taggedData, x1, y1, x2, y2, object, kHeapTypeBits, leading, indent, leftMargin, rightMargin, g_scaleformManager369b060: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../thirdparty/scaleform/GRefCountNTSImpl.h"
#include "GMemoryHeap.h"

// A text shared by all its copies.
class GString
{
public:
    // The low two bits of the pointer say which heap the text comes from.
    static constexpr std::uintptr_t kHeapTypeBits = 3;

    struct DataDesc
    {
        std::size_t size;        // 00
        // volatile: the member is declared volatile in GString::DataDesc of CommonLibSSE-NG
        volatile long refCount;  // 08
    };

    GString(const GString& a_other);  // callee at 0xcfc640

    ~GString()
    {
        DataDesc* data = reinterpret_cast<DataDesc*>(taggedData & ~kHeapTypeBits);
        // Threads share texts, so the count drops atomically.
        if (_InterlockedDecrement(&data->refCount) == 0) {
            g_globalHeap->Free(data);
        }
    }

    std::uintptr_t taggedData;  // 00
};

// Keeps an object alive.
template <class T>
class GPtr
{
public:
    GPtr() :
        object(nullptr)
    {
    }

    ~GPtr()
    {
        if (object) {
            object->Release();
        }
    }

    T* object;  // 00
};

// A rectangle, empty at first.
struct GRect
{
    float x1 = 0.0f;  // 00
    float y1 = 0.0f;  // 04
    float x2 = 0.0f;  // 08
    float y2 = 0.0f;  // 0C
};

// A text that the game draws without a movie.
class DrawText;

struct TextSize1620ba0;
struct UIColor;

class GFxDrawTextManager : public GRefCountNTSImpl
{
public:
    // How a text looks when it says nothing else itself.
    struct TextParams
    {
        std::uint32_t textColor;            // 00
        std::int32_t horizontalAlignment;   // 04
        std::int32_t verticalAlignment;     // 08
        std::int32_t fontStyle;             // 0C
        float fontSize;                     // 10
        GString fontName;                   // 18
        bool underline;                     // 20
        bool multiline;                     // 21
        bool wordWrap;                      // 22
        std::int32_t leading;               // 24
        std::int32_t indent;                // 28
        std::int32_t leftMargin;            // 2C
        std::int32_t rightMargin;           // 30
    };
    static_assert(sizeof(TextParams) == 0x38, "TextParams size");

    const TextParams& GetDefaultTextParams() const;                                                   // callee at 0x1181d10
    DrawText* CreateText(const char* a_text, const GRect& a_bounds, const TextParams* a_params);  // callee at 0x11815b0
    // The style starts at the colour, as in UI_Text3_15e8680.h.
    TextSize1620ba0 GetTextExtent(const char* a_text, float a_width, const UIColor* a_style);  // callee at 0x1182970
};

extern GFxDrawTextManager* g_textManager369ade0;  // data at 0x369ade0

class BSScaleformManager
{
public:
    void CopyTextManager(GPtr<GFxDrawTextManager>& a_target);  // callee at 0x1170350
};

extern BSScaleformManager* g_scaleformManager369b060;  // data at 0x369b060

// Sets the size and the alignment of a text.
void ResizeDrawText(DrawText& a_drawText, float a_width, float a_height, std::int32_t a_alignment);  // callee at 0x11789d0

DrawText* CreateDrawText(const char* a_text, float a_width, float a_height, std::int32_t a_alignment);
