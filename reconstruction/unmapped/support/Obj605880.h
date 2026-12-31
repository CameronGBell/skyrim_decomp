// Source exposure: binary-analysis (pinned local image).
// Code origin: original reconstruction.
// Obj605880, Service605880: STANDIN GUESS(low)
// Function605880, GetCount, Start, ShowMessageBox, Reset, service605880, unk00, unk88, count, done, failed, result: GUESS(low)
#pragma once
#include "FreeFunction_605bc0.h"
#include "FreeFunction_6061a0.h"
#include "unmapped/wrappers/FreeFunction_606170.h"

struct Service605880
{
    unsigned GetCount() const;
    int Start(std::function<void(unsigned, unsigned)> done, std::function<void(unsigned, void*)> failed);
};

extern Service605880* service605880;

struct Obj605880
{
    unsigned char unk00[8];
    Callback1_605bc0 done;
    Callback2_605bc0 failed;
    unsigned char unk88[12];
    unsigned count;

    // State_605bc0 has one 64-bit field at 0x90. This view needs the count at 0x94 separately.
    void Reset(Callback1_605bc0 done, Callback2_605bc0 failed);
    void ShowMessageBox();
    int Function605880(Callback1_605bc0 done, Callback2_605bc0 failed);
};
