// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function5890b0, Target_5890b0, GetTarget_5869a0: GUESS(low)
#pragma once

class Target_5890b0
{
public:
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
    virtual void Slot0C(bool a_flag1, bool a_flag2);  // 60
};

Target_5890b0* GetTarget_5869a0(void* a_obj);  // external: 0x5869a0

void Function5890b0(void* a_obj, bool a_flag1, bool a_flag2);  // compared: 0x5890b0
