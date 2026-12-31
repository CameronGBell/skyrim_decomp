// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// TESWorldSpace, PARENT_USE_FLAG, PU_LAND, GetParentWorld, aeUseFlag, TESObjectCELL, IsInterior, cCellFlags, GetWorldSpace, pWorldSpace, TESObjectREFR, GetSaveParentCell, GetParentCell, pParentCell, GetWorldspace, pWorld, pCell, TESObjectREFR_Util, ExistInSameSpace, apRef1, apRef2, abSameIfSameLandData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk<offset>: GUESS(low); names chosen here
// Slot<number>: GUESS(low); names chosen here
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2_2.cpp:1716 resembles TESObjectCELL::IsInterior (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14064da60.cpp:154 holds the same helper as TESObjectCELL::IsInterior (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_f_f4.cpp:48 holds the same helper as TESObjectCELL::GetWorldSpace (found by the origin check; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

// No data members: only a function is needed here.
class TESWorldSpace
{
public:
    // What a world can take over from its parent.
    enum PARENT_USE_FLAG
    {
        PU_LAND = 0
    };

    // The parent whose part the flag names, if this world uses it.
    TESWorldSpace* GetParentWorld(PARENT_USE_FLAG aeUseFlag) const;  // external: 0x30e050
};

class TESObjectCELL
{
public:
    bool IsInterior() const { return (cCellFlags & 1) != 0; }
    // The world that the cell lies in; interiors have none.
    TESWorldSpace* GetWorldSpace() const { return IsInterior() ? nullptr : pWorldSpace; }

    std::uint8_t   unk00[0x40];  // 00
    std::uint8_t   cCellFlags;   // 40
    std::uint8_t   unk41[0xE7];  // 41
    TESWorldSpace* pWorldSpace;  // 128
};
static_assert(offsetof(TESObjectCELL, pWorldSpace) == 0x128, "TESObjectCELL::pWorldSpace offset");

class TESObjectREFR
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
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot7A();
    virtual void Slot7B();
    virtual void Slot7C();
    virtual void Slot7D();
    virtual void Slot7E();
    virtual void Slot7F();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot8A();
    virtual void Slot8B();
    virtual void Slot8C();
    virtual void Slot8D();
    virtual void Slot8E();
    virtual void Slot8F();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual TESObjectCELL* GetSaveParentCell() const;  // 97: the cell to use while the reference is in none

    TESObjectCELL* GetParentCell() const { return pParentCell; }

    // The world that the reference is in; null when it is in an interior or nowhere.
    TESWorldSpace* GetWorldspace() const
    {
        TESWorldSpace* pWorld = nullptr;
        TESObjectCELL* pCell = pParentCell;
        if (!pCell) {
            pCell = GetSaveParentCell();
        }
        if (pCell) {
            pWorld = pCell->GetWorldSpace();
        }
        return pWorld;
    }

    std::uint8_t   unk08[0x58];  // 08
    TESObjectCELL* pParentCell;  // 60
};
static_assert(offsetof(TESObjectREFR, pParentCell) == 0x60, "TESObjectREFR::pParentCell offset");

// Questions about references that several systems ask.
class TESObjectREFR_Util
{
public:
    // Whether two references are in the same interior or the same world.
    static bool ExistInSameSpace(const TESObjectREFR* apRef1, const TESObjectREFR* apRef2, bool abSameIfSameLandData);  // compared: 0x2dd3e0
};
