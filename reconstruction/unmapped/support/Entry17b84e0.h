// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NamedOption, first, second, name, value, g_entries33563a0: GUESS(medium); from initialization and use
// OwnedString, text, length, capacity: GUESS(medium); allocated buffer and two 16-bit counts
// Entry17b84e0: GUESS(high); unit-local tag for NamedOption
#pragma once

struct OwnedString
{
    OwnedString(const char*);
    char* text;
    unsigned short length;
    unsigned short capacity;
};

struct Entry17b84e0
{
    Entry17b84e0(const char* a_name, unsigned int a_value) : name(a_name), value(a_value) {}
    ~Entry17b84e0();  // 0x12ed2f0

    OwnedString name;
    unsigned int value;
};
using NamedOption = Entry17b84e0;
static_assert(sizeof(NamedOption) == 0x18, "NamedOption size");

extern NamedOption g_entries33563a0[19];

// Initializer inputs: GUESS(low); External labels distinguish the private initializer inputs by entry.
extern const char input33563a0_0Name[];
extern const unsigned int input33563a0_0Value;
extern const char input33563a0_1Name[];
extern const unsigned int input33563a0_1Value;
extern const char input33563a0_2Name[];
extern const unsigned int input33563a0_2Value;
extern const char input33563a0_3Name[];
extern const unsigned int input33563a0_3Value;
extern const char input33563a0_4Name[];
extern const unsigned int input33563a0_4Value;
extern const char input33563a0_5Name[];
extern const unsigned int input33563a0_5Value;
extern const char input33563a0_6Name[];
extern const unsigned int input33563a0_6Value;
extern const char input33563a0_7Name[];
extern const unsigned int input33563a0_7Value;
extern const char input33563a0_8Name[];
extern const unsigned int input33563a0_8Value;
extern const char input33563a0_9Name[];
extern const unsigned int input33563a0_9Value;
extern const char input33563a0_10Name[];
extern const unsigned int input33563a0_10Value;
extern const char input33563a0_11Name[];
extern const unsigned int input33563a0_11Value;
extern const char input33563a0_12Name[];
extern const unsigned int input33563a0_12Value;
extern const char input33563a0_13Name[];
extern const unsigned int input33563a0_13Value;
extern const char input33563a0_14Name[];
extern const unsigned int input33563a0_14Value;
extern const char input33563a0_15Name[];
extern const unsigned int input33563a0_15Value;
extern const char input33563a0_16Name[];
extern const unsigned int input33563a0_16Value;
extern const char input33563a0_17Name[];
extern const unsigned int input33563a0_17Value;
extern const char input33563a0_18Name[];
extern const unsigned int input33563a0_18Value;
