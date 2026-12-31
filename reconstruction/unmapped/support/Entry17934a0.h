// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// OwnedString, LookupKey, LookupValue, LookupEntry and fields: GUESS(medium); from construction and cleanup
// Entry17934a0: GUESS(high); unit-local tag for LookupEntry
#pragma once

struct OwnedString
{
    OwnedString(const char*);
    char* text;
    unsigned short length;
    unsigned short capacity;
};

struct LookupKey
{
    int id;
    int flags;
    OwnedString name;
    OwnedString value;
};

struct LookupValue
{
    LookupValue(int);  // 0xce7930
    int id;
    OwnedString name;
};

struct Entry17934a0
{
    Entry17934a0(int a_id, const LookupValue& a_value);  // 0x603bf0
    ~Entry17934a0();  // 0x603ce0

    LookupKey key;
    LookupValue value;
};
using LookupEntry = Entry17934a0;
static_assert(sizeof(LookupEntry) == 0x40, "LookupEntry size");

extern LookupEntry g_entries3220c70[4];
extern LookupEntry g_entries3220d70[4];
extern LookupEntry g_entries3220b70[4];

// Initializer inputs: GUESS(low); Private registration arguments, labelled by table and index.
extern const int input3220c70_0Key, input3220c70_0Value;
extern const int input3220c70_1Key, input3220c70_1Value;
extern const int input3220c70_2Key, input3220c70_2Value;
extern const int input3220c70_3Key, input3220c70_3Value;
extern const int input3220d70_0Key, input3220d70_0Value;
extern const int input3220d70_1Key, input3220d70_1Value;
extern const int input3220d70_2Key, input3220d70_2Value;
extern const int input3220d70_3Key, input3220d70_3Value;
extern const int input3220b70_0Key, input3220b70_0Value;
extern const int input3220b70_1Key, input3220b70_1Value;
extern const int input3220b70_2Key, input3220b70_2Value;
extern const int input3220b70_3Key, input3220b70_3Value;
