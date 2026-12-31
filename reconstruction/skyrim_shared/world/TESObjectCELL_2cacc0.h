// Source exposure: mixed (pinned local image and the shared bscore/BSHandleRefObject.h declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction.
// TESObjectCELL_2cacc0, Loaded2cacc0, Node2cacc0, Ref2cacc0, Form2cacc0, Extra2cacc0, Held2cacc0: STANDIN GUESS(low)
// SetReferenceVisibility, Find, Root, IsExcluded, HasExcludedBase, GetPrimitive, Unk_NN, SetHidden, Child, index, AsCharacter, excluded2cacc0: GUESS(low)
// loaded, children, count, size, root, group, branch, child, outer, inner, flags, hidden, kind, base, extra, type, ptr, refs, ref, value: GUESS(low)
// p145::BSHandleRefObject is declared in the shared header.
#pragma once
#include "bscore/BSHandleRefObject.h"

struct Node2cacc0
{
    unsigned char unk00[0xF4];
    unsigned flags;  // F4
    unsigned char unkF8[0x20];
    Node2cacc0** children;
    unsigned short unk120;
    unsigned short size;
    unsigned short count;

    // The slot count bounds indexed access.
    Node2cacc0* Child(unsigned short index)
    {
        return index < count ? children[index] : nullptr;
    }

    // Change only the visibility bit.
    void SetHidden(bool hidden)
    {
        if (hidden) {
            flags |= 1;
        } else {
            flags &= ~1u;
        }
    }
};
struct Form2cacc0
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
    virtual bool IsExcluded();
    unsigned char unk08[0x12];
    unsigned char type;
};

struct Extra2cacc0
{
    void* root;
    void* GetPrimitive();
};
extern Form2cacc0* excluded2cacc0;

struct Ref2cacc0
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
    virtual Node2cacc0* Root();
    unsigned char unk08[0x12];
    unsigned char type;
    unsigned char unk1B[5];
    p145::BSHandleRefObject refs;
    unsigned char unk30[0x10];
    Form2cacc0* base;  // 40
    unsigned char unk48[0x28];
    Extra2cacc0 extra;  // 70
    static Ref2cacc0* Find(Node2cacc0*);

    // Check an optional base for exclusions.
    bool HasExcludedBase() const { return base && base->IsExcluded(); }
    // Return only character references.
    Ref2cacc0* AsCharacter() { return type == 62 ? this : nullptr; }
};

struct Held2cacc0
{
    Ref2cacc0* ptr;

    // Keep the reference alive while its root is changed.
    explicit Held2cacc0(Ref2cacc0* value) : ptr(value)
    {
        if (ptr) {
            // The handle count is shared across threads.
            _InterlockedIncrement(&ptr->refs.refCount);
        }
    }

    // Drop the borrowed reference.
    ~Held2cacc0()
    {
        if (ptr) {
            ptr->refs.DecRefCount();
        }
    }
};
struct Loaded2cacc0
{
    unsigned char unk00[8];
    Node2cacc0* root;
};
struct TESObjectCELL_2cacc0
{
    unsigned char unk00[0x130];
    Loaded2cacc0* loaded;  // 130
    void SetReferenceVisibility(bool hidden, unsigned kind);
};
