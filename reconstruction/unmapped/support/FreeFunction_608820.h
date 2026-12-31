// Source exposure: mixed (pinned image, community and sibling code, RTTI and CrashLogger names via BSScrapArray.h, public Fallout 4 comparison identified by the origin check).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// CollectRecords608820, Record608820, RecordStore608820, Receiver608820, Lookup608820, Send608820, gStore608820, gReceiver608820, key, keys, records, record, i, kind, flags, name, value, kNoRecords: GUESS(low) STANDIN; records returned by lookup are batched
// BSTArray, String_611980: from the included headers, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140880000_8_f4_mbsscraparray-bstarray.cpp:249 resembles BSTArray::~BSTArray (CC0-1.0, not opened, nothing adapted from it).
#pragma once

#include "../../bscore/BSScrapArray.h"
#include "FreeFunction_611980.h"

struct Record608820
{
    Record608820();
    ~Record608820();

    unsigned kind;       // 00
    unsigned flags;      // 04
    String_611980 name;  // 08
    String_611980 value; // 18
};
static_assert(sizeof(Record608820) == 0x28, "record size");

// Release the strings of each entry before returning the array storage.
template <>
inline BSTArray<Record608820>::~BSTArray()
{
    clear(true);
}

struct RecordStore608820;
struct Receiver608820;
extern RecordStore608820* gStore608820;
extern Receiver608820* gReceiver608820;

bool Lookup608820(RecordStore608820*, const char*, Record608820&);
void Send608820(Receiver608820*, BSTArray<Record608820>&);
unsigned CollectRecords608820(void*, BSTArray<const char*>& keys);
