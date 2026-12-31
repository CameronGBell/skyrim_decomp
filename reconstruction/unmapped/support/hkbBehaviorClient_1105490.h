// Source exposure: mixed (the pinned image listing; community names; run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBehaviorClient_1105490: EXE_RTTI STANDIN
// hkClass: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectListener_1105490, ReferencedBase_1105490, ProcessObject, Handle*, g_class*, unk08, a_object, a_class: GUESS(low); what the ten kinds of object are is not known
#pragma once

#include <cstdint>

class hkClass;

extern const hkClass g_class33393c0;  // data at 0x33393c0
extern const hkClass g_class3339440;  // data at 0x3339440
extern const hkClass g_class33394c0;  // data at 0x33394c0
extern const hkClass g_class3339610;  // data at 0x3339610
extern const hkClass g_class3339540;  // data at 0x3339540
extern const hkClass g_class3339710;  // data at 0x3339710
extern const hkClass g_class3339790;  // data at 0x3339790
extern const hkClass g_class3339810;  // data at 0x3339810
extern const hkClass g_class3339910;  // data at 0x3339910
extern const hkClass g_class3339690;  // data at 0x3339690

class ReferencedBase_1105490
{
public:
    virtual ~ReferencedBase_1105490();  // 00

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(ReferencedBase_1105490) == 0x10, "first base size");

class ObjectListener_1105490
{
public:
    virtual ~ObjectListener_1105490();                                            // 00
    virtual void ProcessObject(const void* a_object, const hkClass* a_class) = 0;  // 01
};

class hkbBehaviorClient_1105490 : public ReferencedBase_1105490, public ObjectListener_1105490
{
public:
    void ProcessObject(const void* a_object, const hkClass* a_class) override;  // compared: 0x1105490

    void Handle1105570(const void* a_object);  // callee at 0x1105570
    void Handle11057d0(const void* a_object);  // callee at 0x11057d0
    void Handle1105a60(const void* a_object);  // callee at 0x1105a60
    void Handle1105bd0(const void* a_object);  // callee at 0x1105bd0
    void Handle1105da0(const void* a_object);  // callee at 0x1105da0
    void Handle1105fe0(const void* a_object);  // callee at 0x1105fe0
    void Handle1106a00(const void* a_object);  // callee at 0x1106a00
    void Handle1106a70(const void* a_object);  // callee at 0x1106a70
    void Handle1106100(const void* a_object);  // callee at 0x1106100
    void Handle1106b70(const void* a_object);  // callee at 0x1106b70
};
