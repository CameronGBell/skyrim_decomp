// Source exposure: mixed (pinned image listing and declarations via the included project headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// FreeFunction_e0a630, SelectionRun, SelectionRange, SelectionState, SelectionList, SelectionText, SelectionMovie, SelectionSnapshot: GUESS(medium) STANDIN; selection color and run layout follow FreeFunction_e0a5c0.h at 6b6d607a
// GetHeap, GetMovie, GetSelection, Add, Remove, start, length, offset, glyph, glyphCount, color, flags, style, state, shape, selection, text, runs, count: GUESS(low); range layout follows Highlighter_e76030.h with additional style fields
// GMemoryHeap, GNewOverrideBase, GFxShapeHolder: from GFxShapeHolder_e06900.h and its includes, labelled there
#pragma once

#include "../../thirdparty/scaleform/GFxShapeHolder_e06900.h"

struct SelectionRange
{
    std::size_t start;
    std::size_t length;
    std::size_t offset;
    std::size_t glyph;
    std::size_t glyphCount;
    unsigned unk28;
    unsigned color;
    unsigned style;
    unsigned unk34;
    unsigned char flags;

    // Begin an empty range with just the selection color enabled.
    inline explicit SelectionRange(unsigned selectionColor) :
        start(0), length(0), offset(~std::size_t(0)), glyph(0), glyphCount(0),
        unk28(0), color(selectionColor), style(0), unk34(0), flags(8)
    {}

};

struct SelectionList
{
    SelectionList();  // 0xe75ec0
    void Add(const SelectionRange& range);  // 0xe76030
    void Remove(const SelectionRange& range);  // 0xe77720
    SelectionRange* data;
    std::size_t count;
    std::size_t capacity;
    unsigned char unk18[0x20];
};

struct SelectionState : GNewOverrideBase
{
    SelectionList state;
    GFxShapeHolder shape;
};
static_assert(sizeof(SelectionState) == 0xF8, "selection storage");

struct SelectionMovie
{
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
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual GMemoryHeap* GetHeap();
};

struct SelectionText
{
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
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual SelectionMovie* GetMovie();
    unsigned char unk08[0x1D8];
    SelectionState* selection;

    // Allocate the selection and drawing data on first use.
    inline SelectionState* GetSelection()
    {
        if (!selection) {
            selection = new (GetMovie()->GetHeap()) SelectionState;
        }
        return selection;
    }
};

struct SelectionRun
{
    SelectionText* text;
    std::size_t length;
};

struct SelectionSnapshot
{
    SelectionRun* runs;
    std::size_t count;
    unsigned char unk10[0x10];
    unsigned color;
};
void FreeFunction_e0a630(SelectionSnapshot* snapshot, std::size_t first, std::size_t end, bool selected);
