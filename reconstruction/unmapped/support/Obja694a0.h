// Source exposure: mixed (pinned image, community, symbol map, PDB and sibling names via shared headers).
// Code origin: original reconstruction. Record initialization follows ContentRecord_a693a0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obja694a0, Recorda694a0, RecordArraya694a0, Numbera694a0: GUESS(low) STANDIN
// Functiona694a0, contents, source, output, key, number, text, name, unk48, state, unk00: GUESS(low)
// BSTArray, BSTArrayHeapAllocator: EXE_RTTI
// BSTArrayBase::QSize: SYMBOLS(tesv-2013-map)
// BSTArray::operator[], BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSString, BSTArray::AddUnchecked, shared key, source and state declarations are labelled in ContentRecord_a693a0.h and its includes.
#pragma once
#include "ContentRecord_a693a0.h"

// This view models an out-of-line destructor for the numbered text. It
// receives the complete field, whereas BSPlatform::NumberedText destroys only its text inline.
struct Numbera694a0
{
    Numbera694a0(const BSPlatform::NumberedText& source);  // 0xce7ac0
    Numbera694a0(const Numbera694a0& source);              // 0xce7ac0
    ~Numbera694a0();                                      // 0xce7b10

    std::uint32_t number;
    BSString text;
};
static_assert(sizeof(Numbera694a0) == 0x18, "numbered text size");

// Same fields as ContentRecord_a693a0, initialized inline when building the output.
struct Recorda694a0
{
    // Copy the same source fields as ContentRecord_a693a0.
    explicit Recorda694a0(const ContentSource_a693a0& source) :
        key(source.key),
        number(source.number),
        name(source.text20.c_str()),
        unk48(source.unk70),
        state(source.GetKey(), source.text98.c_str(), source.HasFlagA9(), source.HasFlagAA())
    {
    }

    BSPlatform::TextPairKey key;
    Numbera694a0 number;
    BSFixedString name;
    std::uint64_t unk48;
    ContentState_a693a0 state;
};
static_assert(sizeof(Recorda694a0) == 0x88, "content record size");
using RecordArraya694a0 = BSTArray<Recorda694a0, BSTArrayHeapAllocator>;

struct Obja694a0
{
    std::uint8_t unk00[0x10];
    BSTArray<ContentSource_a693a0*, BSTArrayHeapAllocator> contents;
    std::uint32_t Functiona694a0(RecordArraya694a0& output);
};
