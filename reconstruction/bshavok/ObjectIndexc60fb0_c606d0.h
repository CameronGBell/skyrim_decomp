// Source exposure: mixed (the pinned image listing; through bshavok/ObjectIndexc60fb0.h and bshavok/FreeFunction_c750a0.h, the sources named there, among them names of the public Fallout 4 sibling decompilation).
// Code origin: original declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkDataClassImpl, hkDataArrayImpl: EXE_RTTI STANDIN; only the slots that are called are named
// getName: from bshavok/FreeFunction_c750a0.h, labelled there
// getSize, getObject, a_index, Slot00, Slot01, Slot02, Slot03, Slot04, Slot06, Slot07, Slot08, Slot09, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot20: GUESS(low); named by use or by slot number
// ObjectIndexc60fb0: GUESS(low); declared and labelled in bshavok/ObjectIndexc60fb0.h
#pragma once

#include "bshavok/ObjectIndexc60fb0.h"

class hkDataClassImpl
{
public:
    virtual void        Slot00();
    virtual void        Slot01();
    virtual const char* getName() const;  // 02
};

class hkDataArrayImpl
{
public:
    virtual void         Slot00();
    virtual void         Slot01();
    virtual void         Slot02();
    virtual void         Slot03();
    virtual void         Slot04();
    virtual std::int32_t getSize() const;  // 05
    virtual void         Slot06();
    virtual void         Slot07();
    virtual void         Slot08();
    virtual void         Slot09();
    virtual void         Slot10();
    virtual void         Slot11();
    virtual void         Slot12();
    virtual void         Slot13();
    virtual void         Slot14();
    virtual void         Slot15();
    virtual void         Slot16();
    virtual void         Slot17();
    virtual void         Slot18();
    virtual void         Slot19();
    virtual void         Slot20();
    virtual const void*  getObject(std::int32_t a_index) const;  // 21
};
