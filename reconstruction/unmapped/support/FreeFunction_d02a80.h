// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from this project’s FreeFunction_d02940 unit at 41e2695adf (CC0-1.0) using the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ExtendedSaveUtil_d02a80: GUESS(low) STANDIN; subsequent virtual operation on the same utility
// Functiond02a80, GetInstance, Slot13, Slot14, Slot15, Slot16, Submit, a_name, a_request, a_self, event, request, name: GUESS(low)
#pragma once

#include "FreeFunction_d02940.h"

class ExtendedSaveUtil_d02a80 : public SaveUtil_d02940
{
public:
    static ExtendedSaveUtil_d02a80* GetInstance();  // callee at 0x159a8d0
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Submit(const char* a_name, const SaveRequest_d02940* a_request);  // 17
};

void Functiond02a80(ProfileOwner_d02940* a_self);
