// Source exposure: mixed (pinned image listing and project declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objc6a190, Functionc6a190, ObjectImplc6a190, Objectc6a190, Reportc6a190, Streamc6a190: GUESS(low) STANDIN; inferred from the operations on these types.
// impl, writer, ReadValue, ReadClass, ReadObject, Message, Unk01, Unk02, Appendc6a190, objects, names, nameCount, unk10: GUESS(low)
// g_reportc6a190, g_sourcec6a190, g_badHeaderc6a190, g_badVersionc6a190, g_emptyc6a190, g_namesc6a190: GUESS(low)
// TagfileReader_c68520::unk00 appears to hold the version. hkArray and hkReferencedObject as labelled in included headers.
// Streamc6a190 adds insertion operations absent from hkErrStream_aa6e90.h, whose reference base conflicts with the array header.
#pragma once

#include "TagfileReader_c68520.h"
#include "bshavok/hkReferencedObject_af3a50.h"

struct ObjectImplc6a190;

struct Objectc6a190
{
    explicit Objectc6a190(ObjectImplc6a190* object); // 0xc5a8f0
    Objectc6a190(const Objectc6a190& other);        // 0xc5a910
    ~Objectc6a190();                              // 0xc5aa10

    ObjectImplc6a190* impl;
};

struct Reportc6a190
{
    virtual ~Reportc6a190();
    virtual void Unk01();
    virtual void Unk02();
    virtual int Message(int type, int id, const char* text, const char* file, int line);
};

struct Streamc6a190 : hkReferencedObject
{
    Streamc6a190(char* buffer, int capacity); // 0xaa6e90
    ~Streamc6a190() override;                 // 0xaaeed0
    Streamc6a190& operator<<(const char* text); // 0xaaf000
    Streamc6a190& operator<<(int value);        // 0xaaf0d0

    void* writer;
};

extern Reportc6a190* g_reportc6a190;
extern const char g_sourcec6a190[];
extern const char g_badHeaderc6a190[];
extern const char g_badVersionc6a190[];
extern const char g_emptyc6a190[];
extern const char* g_namesc6a190[];

void Appendc6a190(hkArray<const char*>& names, hkMemoryAllocator& allocator, const char* const* table, int count);

struct Objc6a190 : TagfileReader_c68520
{
    Objectc6a190 Functionc6a190();
    int ReadValue(); // 0xc68470
    int ReadClass(); // 0xc69a30
    Objectc6a190 ReadObject(int tag, int flags); // 0xc69c20

    unsigned char unk10[0x38];
    hkArray<const char*> names; // 48
    int nameCount;              // 58
    hkArray<ObjectImplc6a190*> objects; // 60
};
