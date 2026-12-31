// Source exposure: mixed (the pinned image listing, community declarations and sibling names through BSPointerHandleLookup.h).
// Code origin: reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Layout follows ImpactRecord7f6e50.h and FreeFunction_7f6f80.h in this project.
// Impact7f6c80, SaveGame, SaveBuffer7f6c80, Form7f6c80, Ref7f6c80, Node7f6c80, RigidBody7f6c80, Material7f6c80, Get3D, CountRigidBodies, IndexOf, SaveForm, SaveDataEndian, handle, body, material, count, index: STANDIN GUESS(low); roles inferred from the fields and operations used here
#pragma once

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct RigidBody7f6c80;

struct Node7f6c80
{
    unsigned CountRigidBodies();  // callee at 0x223e00
    int IndexOf(RigidBody7f6c80* body);  // callee at 0x223e40
};

struct Form7f6c80
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual void Unk_31();
    virtual void Unk_32();
    virtual void Unk_33();
    virtual void Unk_34();
    virtual void Unk_35();
    virtual void Unk_36();
    virtual void Unk_37();
    virtual void Unk_38();
    virtual void Unk_39();
    virtual void Unk_3A();
    virtual void Unk_3B();
    virtual void Unk_3C();
    virtual void Unk_3D();
    virtual void Unk_3E();
    virtual void Unk_3F();
    virtual void Unk_40();
    virtual void Unk_41();
    virtual void Unk_42();
    virtual void Unk_43();
    virtual void Unk_44();
    virtual void Unk_45();
    virtual void Unk_46();
    virtual void Unk_47();
    virtual void Unk_48();
    virtual void Unk_49();
    virtual void Unk_4A();
    virtual void Unk_4B();
    virtual void Unk_4C();
    virtual void Unk_4D();
    virtual void Unk_4E();
    virtual void Unk_4F();
    virtual void Unk_50();
    virtual void Unk_51();
    virtual void Unk_52();
    virtual void Unk_53();
    virtual void Unk_54();
    virtual void Unk_55();
    virtual void Unk_56();
    virtual void Unk_57();
    virtual void Unk_58();
    virtual void Unk_59();
    virtual void Unk_5A();
    virtual void Unk_5B();
    virtual void Unk_5C();
    virtual void Unk_5D();
    virtual void Unk_5E();
    virtual void Unk_5F();
    virtual void Unk_60();
    virtual void Unk_61();
    virtual void Unk_62();
    virtual void Unk_63();
    virtual void Unk_64();
    virtual void Unk_65();
    virtual void Unk_66();
    virtual void Unk_67();
    virtual void Unk_68();
    virtual void Unk_69();
    virtual void Unk_6A();
    virtual void Unk_6B();
    virtual void Unk_6C();
    virtual void Unk_6D();
    virtual void Unk_6E();
    virtual void Unk_6F();
    virtual Node7f6c80* Get3D();  // 70

    unsigned char unk08[12];
    unsigned formID;  // 14
    unsigned long long unk18;
};

struct Ref7f6c80 : Form7f6c80, BSHandleRefObject
{
};

struct Material7f6c80 : Form7f6c80
{
};

struct SaveBuffer7f6c80
{
    void SaveForm(Form7f6c80* form, unsigned flags);  // callee at 0x639b00
    void SaveDataEndian(const void* data, unsigned size, unsigned width, unsigned flags);  // callee at 0x639f00
};

struct Impact7f6c80
{
    void SaveGame(SaveBuffer7f6c80* buffer);

    float unk00[3];
    float unk0C[3];
    BSPointerHandle<Ref7f6c80> handle;  // 18
    unsigned unk1C;
    RigidBody7f6c80* body;  // 20
    Material7f6c80* material;  // 28
    unsigned unk30;
    unsigned unk34;
    unsigned long long unk38;
    unsigned unk40;
    short count;  // 44
    short index;  // 46
    unsigned char unk48;
    unsigned char unk49;
};
