// Source exposure: mixed (the pinned image listing and CrashLogger PDB declarations).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// StringRecord, name, data, unk08, unk0C, g_entries3351620, g_entries3351560: GUESS(medium); from initialization
// Entry17b82e0: GUESS(high); unit-local tag for StringRecord
#pragma once

class BSFixedString
{
public:
    BSFixedString(const char*);  // 0xeb0f90
    const char* data;
};

struct Entry17b82e0
{
    Entry17b82e0(const char* a_name, unsigned int a_first, unsigned int a_second) : name(a_name), unk08(a_first), unk0C(a_second) {}
    ~Entry17b82e0();  // 0x129e330

    BSFixedString name;
    unsigned int unk08;
    unsigned int unk0C;
};
using StringRecord = Entry17b82e0;
static_assert(sizeof(StringRecord) == 0x10, "StringRecord size");

extern StringRecord g_entries3351620[12];
extern StringRecord g_entries3351560[12];

// Initializer inputs: GUESS(low); External labels distinguish the private initializer inputs by entry.
extern const char input3351620_0Name[];
extern const unsigned int input3351620_0First, input3351620_0Second;
extern const char input3351620_1Name[];
extern const unsigned int input3351620_1First, input3351620_1Second;
extern const char input3351620_2Name[];
extern const unsigned int input3351620_2First, input3351620_2Second;
extern const char input3351620_3Name[];
extern const unsigned int input3351620_3First, input3351620_3Second;
extern const char input3351620_4Name[];
extern const unsigned int input3351620_4First, input3351620_4Second;
extern const char input3351620_5Name[];
extern const unsigned int input3351620_5First, input3351620_5Second;
extern const char input3351620_6Name[];
extern const unsigned int input3351620_6First, input3351620_6Second;
extern const char input3351620_7Name[];
extern const unsigned int input3351620_7First, input3351620_7Second;
extern const char input3351620_8Name[];
extern const unsigned int input3351620_8First, input3351620_8Second;
extern const char input3351620_9Name[];
extern const unsigned int input3351620_9First, input3351620_9Second;
extern const char input3351620_10Name[];
extern const unsigned int input3351620_10First, input3351620_10Second;
extern const char input3351620_11Name[];
extern const unsigned int input3351620_11First, input3351620_11Second;
extern const char input3351560_0Name[];
extern const unsigned int input3351560_0First, input3351560_0Second;
extern const char input3351560_1Name[];
extern const unsigned int input3351560_1First, input3351560_1Second;
extern const char input3351560_2Name[];
extern const unsigned int input3351560_2First, input3351560_2Second;
extern const char input3351560_3Name[];
extern const unsigned int input3351560_3First, input3351560_3Second;
extern const char input3351560_4Name[];
extern const unsigned int input3351560_4First, input3351560_4Second;
extern const char input3351560_5Name[];
extern const unsigned int input3351560_5First, input3351560_5Second;
extern const char input3351560_6Name[];
extern const unsigned int input3351560_6First, input3351560_6Second;
extern const char input3351560_7Name[];
extern const unsigned int input3351560_7First, input3351560_7Second;
extern const char input3351560_8Name[];
extern const unsigned int input3351560_8First, input3351560_8Second;
extern const char input3351560_9Name[];
extern const unsigned int input3351560_9First, input3351560_9Second;
extern const char input3351560_10Name[];
extern const unsigned int input3351560_10First, input3351560_10Second;
extern const char input3351560_11Name[];
extern const unsigned int input3351560_11First, input3351560_11Second;
