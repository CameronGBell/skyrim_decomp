// Source exposure: binary-analysis (pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned listing.
// Character_6cc740: STANDIN GUESS(low); partial view of the claimed receiver.
// Character_6cc740::SetFocus: GUESS(low); Saves the focus handle and refreshes the player selection when the current entry is absent.
// FocusManager, FocusEntry, FocusHandle, FocusTarget, FocusProcess: STANDIN GUESS(low); inferred from selection and handle use.
// gFocusPlayer, gFocusManager, gInvalidFocusHandle: GUESS(low); special receiver, selection list and default handle.
// Reset_7286d0, Clear_7285a0, GetHandle_2f60c0, State_6af250, Refresh_8f8f40, Find: GUESS(low); roles inferred from the focus update and search.
// previous, current, local, heap, capacity, size, value, process, focus, flags: GUESS(low); inferred from list access and handle assignment.
#pragma once

struct FocusEntry;

struct FocusManager
{
    unsigned char unk00[0x28];
    FocusEntry* previous;
    unsigned char unk30[0x10];
    int capacity;
    union
    {
        FocusEntry* local[13];
        FocusEntry** heap;
    };
    unsigned size;
    unsigned char unkB4[0x14];
    FocusEntry* current;

    void Refresh_8f8f40();

    // Find an entry in the small array, returning a negative index on failure.
    int Find(FocusEntry* entry)
    {
        int result = -1;
        for (unsigned index = 0; index < size && result == -1; ++index) {
            if ((capacity < 0 ? local : heap)[index] == entry) {
                result = index;
            }
        }
        return result;
    }
};

struct FocusHandle
{
    unsigned value;
};

struct FocusTarget
{
    FocusHandle* GetHandle_2f60c0(FocusHandle& result);
};

struct FocusProcess
{
    void Reset_7286d0();
    void Clear_7285a0(unsigned index);
};

struct Character_6cc740
{
    unsigned char unk00[0xf8];
    FocusProcess* process;
    unsigned char unk100[8];
    FocusHandle focus;
    unsigned char unk10C[0xf8];
    unsigned flags;

    unsigned State_6af250();
    void SetFocus(FocusTarget* target);
};

extern Character_6cc740* gFocusPlayer;
extern FocusManager* gFocusManager;
extern const FocusHandle gInvalidFocusHandle;
