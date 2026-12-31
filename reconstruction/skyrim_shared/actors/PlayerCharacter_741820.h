// Source exposure: mixed (community declarations; FO4 sibling; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_7_f4.cpp:508 (resembles BipedAnim::IncRef; not opened while drafting; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_7_f4.cpp:509 (resembles BipedAnim::DecRef; not opened while drafting; CC0-1.0)
// Adapted bodies: none; BipedAnim::IncRef and BipedAnim::DecRef resemble the cited sibling lines (not opened while drafting).
// BipedAnim, BIPOBJECT, PlayerCharacter, Actor, GetBiped, objects, item, partClone, a_firstPerson: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::Function741820: community placeholder name; the destructor is the callee the community calls BipedAnim::Function217d30
// Actor::GetShieldObjectSlot: CRASHLOGGER_PDB(59818@2026.10.24)
// BipedItem_741820, BipedPart_741820, ShowBipedPart, BipedPointer_741820, Release, refCount, formType, flags, unknown00, unknown08, unknown28: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct BipedItem_741820
{
    std::uint8_t unknown00[0x1A];
    std::uint8_t formType;  // 1A
};

struct BipedPart_741820
{
    std::uint8_t  unknown00[0xF4];
    std::uint32_t flags;  // F4
};

struct BIPOBJECT
{
    BipedItem_741820* item;                     // 00
    std::uint8_t      unknown08[0x20 - 0x08];  // 08
    BipedPart_741820* partClone;                // 20
    std::uint8_t      unknown28[0x78 - 0x28];  // 28
};
static_assert(sizeof(BIPOBJECT) == 0x78, "BIPOBJECT size");

class BipedAnim
{
public:
    ~BipedAnim();  // compared callee: 0x217d30

    // Intrusive reference count uses atomic increment/decrement across threads.
    void IncRef() { _InterlockedIncrement(&refCount); }
    // Intrusive reference count uses atomic increment/decrement across threads.
    long DecRef() { return _InterlockedDecrement(&refCount); }


    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 00
    std::uint8_t  unknown04[0x10 - 0x04];
    BIPOBJECT     objects[0x2A];  // 10 (42 biped slots)
    std::uint8_t  unknown13C0[0x2778 - 0x13C0];
};
static_assert(sizeof(BipedAnim) == 0x2778, "BipedAnim size");

// Counted pointer to a biped; BipedAnim keeps its own count.
class BipedPointer_741820
{
public:
    BipedPointer_741820(const BipedPointer_741820& a_rhs) : _ptr(a_rhs._ptr)
    {
        if (_ptr) {
            _ptr->IncRef();
        }
    }

    ~BipedPointer_741820() { Release(_ptr); }

    BipedPointer_741820& operator=(const BipedPointer_741820& a_rhs)
    {
        if (a_rhs._ptr != _ptr) {
            BipedAnim* const old = _ptr;
            BipedAnim* const fresh = a_rhs._ptr;
            if (fresh) {
                fresh->IncRef();
            }
            _ptr = fresh;
            Release(old);
        }
        return *this;
    }

    explicit operator bool() const { return _ptr != nullptr; }
    BipedAnim* operator->() const { return _ptr; }

    BipedAnim* _ptr;  // 00

private:
    // Gives one reference back; the last holder deletes the biped.
    static void Release(BipedAnim* a_held)
    {
        if (a_held && a_held->DecRef() == 0) {
            delete a_held;
        }
    }
};

class Actor
{
public:
    virtual void unk00();
    virtual void unk01();
    virtual void unk02();
    virtual void unk03();
    virtual void unk04();
    virtual void unk05();
    virtual void unk06();
    virtual void unk07();
    virtual void unk08();
    virtual void unk09();
    virtual void unk0A();
    virtual void unk0B();
    virtual void unk0C();
    virtual void unk0D();
    virtual void unk0E();
    virtual void unk0F();
    virtual void unk10();
    virtual void unk11();
    virtual void unk12();
    virtual void unk13();
    virtual void unk14();
    virtual void unk15();
    virtual void unk16();
    virtual void unk17();
    virtual void unk18();
    virtual void unk19();
    virtual void unk1A();
    virtual void unk1B();
    virtual void unk1C();
    virtual void unk1D();
    virtual void unk1E();
    virtual void unk1F();
    virtual void unk20();
    virtual void unk21();
    virtual void unk22();
    virtual void unk23();
    virtual void unk24();
    virtual void unk25();
    virtual void unk26();
    virtual void unk27();
    virtual void unk28();
    virtual void unk29();
    virtual void unk2A();
    virtual void unk2B();
    virtual void unk2C();
    virtual void unk2D();
    virtual void unk2E();
    virtual void unk2F();
    virtual void unk30();
    virtual void unk31();
    virtual void unk32();
    virtual void unk33();
    virtual void unk34();
    virtual void unk35();
    virtual void unk36();
    virtual void unk37();
    virtual void unk38();
    virtual void unk39();
    virtual void unk3A();
    virtual void unk3B();
    virtual void unk3C();
    virtual void unk3D();
    virtual void unk3E();
    virtual void unk3F();
    virtual void unk40();
    virtual void unk41();
    virtual void unk42();
    virtual void unk43();
    virtual void unk44();
    virtual void unk45();
    virtual void unk46();
    virtual void unk47();
    virtual void unk48();
    virtual void unk49();
    virtual void unk4A();
    virtual void unk4B();
    virtual void unk4C();
    virtual void unk4D();
    virtual void unk4E();
    virtual void unk4F();
    virtual void unk50();
    virtual void unk51();
    virtual void unk52();
    virtual void unk53();
    virtual void unk54();
    virtual void unk55();
    virtual void unk56();
    virtual void unk57();
    virtual void unk58();
    virtual void unk59();
    virtual void unk5A();
    virtual void unk5B();
    virtual void unk5C();
    virtual void unk5D();
    virtual void unk5E();
    virtual void unk5F();
    virtual void unk60();
    virtual void unk61();
    virtual void unk62();
    virtual void unk63();
    virtual void unk64();
    virtual void unk65();
    virtual void unk66();
    virtual void unk67();
    virtual void unk68();
    virtual void unk69();
    virtual void unk6A();
    virtual void unk6B();
    virtual void unk6C();
    virtual void unk6D();
    virtual void unk6E();
    virtual void unk6F();
    virtual void unk70();
    virtual void unk71();
    virtual void unk72();
    virtual void unk73();
    virtual void unk74();
    virtual void unk75();
    virtual void unk76();
    virtual void unk77();
    virtual void unk78();
    virtual void unk79();
    virtual void unk7A();
    virtual void unk7B();
    virtual void unk7C();
    virtual void unk7D();
    virtual const BipedPointer_741820& GetBiped(bool a_firstPerson);  // 7E

    std::int32_t GetShieldObjectSlot();  // compared callee: 0x2e5ba0
};

class PlayerCharacter : public Actor
{
public:
    void Function741820();  // compared: 0x741820
};
