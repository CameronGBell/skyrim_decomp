// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through GMemoryHeap_3275ae0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountImpl: EXE_RTTI STANDIN; only what these functions need is declared
// GPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// TextFormat, ParagraphFormat: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what these functions need is declared
// FormatPointer, CursorManager, TextSystem, TextOwner, LineList, HighlightList, TextDocument_e50940: GUESS(low) STANDIN; only what these functions need is declared
// GRefCountImpl::Release: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// refCount, format, object, Functione76d50, Functione48c80, unk00, system, Functione3e8c0, data, size, capacity, kNumCursors, textFormat, owner, unk20, lines, paragraphFormat, highlights, cursors: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscaleform/GMemoryHeap_3275ae0.h"

class GRefCountImpl
{
public:
    virtual ~GRefCountImpl();  // callee at 0xcf3100
    void Release();            // callee at 0xcf3270

    std::int32_t refCount;  // 08
};

struct TextFormat
{
    ~TextFormat();  // callee at 0xd403b0

    std::uint32_t refCount;  // 00
};

struct ParagraphFormat
{
    ~ParagraphFormat();  // callee at 0xdfeaf0

    std::uint32_t refCount;  // 00
};

// Shares a format; the last holder ends it and frees its block.
template <class T>
class FormatPointer
{
public:
    ~FormatPointer()
    {
        T* const held = format;
        if (held && --held->refCount == 0) {
            held->~T();
            g_globalHeap3275ae0->Free(held);
        }
    }

    T* format;  // 00
};

// Holds one reference to an object.
template <class T>
class GPtr
{
public:
    ~GPtr()
    {
        if (object) {
            object->Release();
        }
    }

    T* object;  // 00
};

class CursorManager
{
public:
    void Functione76d50(std::uint32_t a_cursor);  // callee at 0xe76d50
};

class TextSystem
{
public:
    CursorManager* Functione48c80();  // callee at 0xe48c80
};

struct TextOwner
{
    std::uint8_t unk00[0x10];  // 00
    TextSystem*  system;       // 10
};

// guess: the lines of the text
class LineList
{
public:
    ~LineList();  // callee at 0xe3b7a0
    void Functione3e8c0(GRefCountImpl* a_object);  // callee at 0xe3e8c0

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};

// guess: the marked parts of the text
class HighlightList
{
public:
    ~HighlightList();  // callee at 0xe3b6a0

    std::uint8_t unk00[0x88];  // 00
};

class TextDocument_e50940 : public GRefCountImpl
{
public:
    static constexpr std::uint32_t kNumCursors = 10;

    ~TextDocument_e50940() override;

    FormatPointer<TextFormat>      textFormat;       // 10
    TextOwner*                     owner;            // 18
    GPtr<GRefCountImpl>            unk20;            // 20
    LineList                       lines;            // 28
    FormatPointer<ParagraphFormat> paragraphFormat;  // 40
    HighlightList                  highlights;       // 48
    std::uint32_t                  cursors[kNumCursors];      // D0
};
