// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StringPair, first, second, name, value, g_entries3355c60: GUESS(medium); from initialization and use
// OwnedString, text, length, capacity: GUESS(medium); allocated buffer and two 16-bit counts
// Entry17b83d0: GUESS(high); unit-local tag for StringPair
#pragma once

struct OwnedString
{
    OwnedString(const char*);
    char* text;
    unsigned short length;
    unsigned short capacity;
};

struct Entry17b83d0
{
    Entry17b83d0(const char* a_first, const char* a_second) : first(a_first), second(a_second) {}
    ~Entry17b83d0();  // 0x12cdb50

    OwnedString first;
    OwnedString second;
};
using StringPair = Entry17b83d0;
static_assert(sizeof(StringPair) == 0x20, "StringPair size");

extern StringPair g_entries3355c60[41];

// Initializer inputs: GUESS(low); External labels distinguish the private initializer inputs by entry.
extern const char input3355c60_0First[], input3355c60_0Second[];
extern const char input3355c60_1First[], input3355c60_1Second[];
extern const char input3355c60_2First[], input3355c60_2Second[];
extern const char input3355c60_3First[], input3355c60_3Second[];
extern const char input3355c60_4First[], input3355c60_4Second[];
extern const char input3355c60_5First[], input3355c60_5Second[];
extern const char input3355c60_6First[], input3355c60_6Second[];
extern const char input3355c60_7First[], input3355c60_7Second[];
extern const char input3355c60_8First[], input3355c60_8Second[];
extern const char input3355c60_9First[], input3355c60_9Second[];
extern const char input3355c60_10First[], input3355c60_10Second[];
extern const char input3355c60_11First[], input3355c60_11Second[];
extern const char input3355c60_12First[], input3355c60_12Second[];
extern const char input3355c60_13First[], input3355c60_13Second[];
extern const char input3355c60_14First[], input3355c60_14Second[];
extern const char input3355c60_15First[], input3355c60_15Second[];
extern const char input3355c60_16First[], input3355c60_16Second[];
extern const char input3355c60_17First[], input3355c60_17Second[];
extern const char input3355c60_18First[], input3355c60_18Second[];
extern const char input3355c60_19First[], input3355c60_19Second[];
extern const char input3355c60_20First[], input3355c60_20Second[];
extern const char input3355c60_21First[], input3355c60_21Second[];
extern const char input3355c60_22First[], input3355c60_22Second[];
extern const char input3355c60_23First[], input3355c60_23Second[];
extern const char input3355c60_24First[], input3355c60_24Second[];
extern const char input3355c60_25First[], input3355c60_25Second[];
extern const char input3355c60_26First[], input3355c60_26Second[];
extern const char input3355c60_27First[], input3355c60_27Second[];
extern const char input3355c60_28First[], input3355c60_28Second[];
extern const char input3355c60_29First[], input3355c60_29Second[];
extern const char input3355c60_30First[], input3355c60_30Second[];
extern const char input3355c60_31First[], input3355c60_31Second[];
extern const char input3355c60_32First[], input3355c60_32Second[];
extern const char input3355c60_33First[], input3355c60_33Second[];
extern const char input3355c60_34First[], input3355c60_34Second[];
extern const char input3355c60_35First[], input3355c60_35Second[];
extern const char input3355c60_36First[], input3355c60_36Second[];
extern const char input3355c60_37First[], input3355c60_37Second[];
extern const char input3355c60_38First[], input3355c60_38Second[];
extern const char input3355c60_39First[], input3355c60_39Second[];
extern const char input3355c60_40First[], input3355c60_40Second[];
