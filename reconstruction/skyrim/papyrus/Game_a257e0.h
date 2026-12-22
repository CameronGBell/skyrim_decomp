// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; sibling source f3_decomp; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Game::UnlockWord: CRASHLOGGER_PDB(59818@2026.10.24)
// TESShout::GetShoutLevel: CRASHLOGGER_PDB(59818@2026.10.24); the name the merged unit skyrim_shared/dialogue/TESShout_387da0.h uses
// TESShout::GetSpellForWord, TESShout::GetFirstCompleteIndex, TESShout::Function387e20: GUESS(low); the names the merged units skyrim_shared/dialogue/TESShout_387fb0.h, TESShout_387e60.h and TESShout_387e20.h use
// TESForm, TESForm::GetKnown, TESForm::formFlags, TESWordOfPower, TESShout, TESShout::Variation, TESShout::Variation::word, TESShout::Variation::spell, TESShout::Variation::recoveryTime, TESShout::variations, SpellItem, TESFullName, TESFullName::GetFullName, TESDataHandler, TESDataHandler::formArrays, PlayerCharacter, PlayerCharacter::AddShout, PlayerCharacter::UnlockWord, a_shout, a_power, StaticFunctionTag, Severity, Severity::kError: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared; GetKnown is slot 17 and GetFullName slot 05 there, AddShout and UnlockWord are Actor slots CF and D0 there
// BSTArray, BSTArrayBase, BSTArrayBase::QSize, BSTArrayHeapAllocator, QBuffer, BSTArrayConstIterator, BSTArrayIterator, BSTArray::Begin, End: SYMBOLS(tesv-2013-map); their operators; the iterator design the merged unit bsscript/Script_3463b0.h uses
// VM, VM::TraceStack: GUESS(low) STANDIN; the script machine, under the short name other papyrus units here use; TraceStack is slot 02
// TESForm::SetFlagBit6: GUESS(low); the name the merged unit unmapped/support/Unit1e6150.h uses for 0x1e6150
// g_dataHandler219ded8, g_player3230778: GUESS(low); the names most merged units use for these globals
// VM::Slot00, VM::Slot01, TESForm::Slot01 to TESForm::Slot16, TESFullName::Slot01 to TESFullName::Slot04, PlayerCharacter::Slot18 to PlayerCharacter::SlotCE, TESForm::unk08, TESForm::unk14, TESFullName::unk08, TESShout::unk30, TESDataHandler::unk00, BSTArrayConstIterator::ptr, BSTArrayBase::elementCount, BSTArrayHeapAllocator::buffer, BSTArrayHeapAllocator::allocSize, Iterator, kShoutFormType, other, item, a_str, a_stackID, a_severity, a_on, a_word, a_vm, a_stackId, a_tag, a_flag, dataHandler, it, shout: GUESS(low)
// Owner73e690, Owner73e690::Function73e690, Owner73e720, Owner73e720::Function73e720: GUESS(low); the names the merged units skyrim/interface/Owner73e690.h and Owner73e720.h use
// TestBit, kUnlockedBit, kText19f898, a_flags, a_bit, wasLocked, firstWord, secondWord, found: GUESS(low); bit 16 of the form flags is read as the unlocked state, a guess
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

struct StaticFunctionTag;

enum class Severity : std::uint32_t
{
    kError = 2
};

class VM
{
public:
    virtual void Slot00();                                                                    // 00
    virtual void Slot01();                                                                    // 01
    virtual void TraceStack(const char* a_str, std::uint32_t a_stackID, Severity a_severity);  // 02
};

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual bool GetKnown() const;  // 17

    void SetFlagBit6(bool a_on);  // compared callee: 0x1e6150

    std::uint8_t  unk08[0x8];  // 08
    std::uint32_t formFlags;   // 10
    std::uint8_t  unk14[0xC];  // 14
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm::formFlags offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESWordOfPower : public TESForm
{
};

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// The bit number of the flag the compared code reads as the word's unlocked state (a guess).
constexpr std::uint32_t kUnlockedBit = 16;

class SpellItem;

class TESFullName
{
public:
    virtual ~TESFullName();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual const char* GetFullName() const;  // 05

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESShout : public TESForm, public TESFullName
{
public:
    struct Variation
    {
        TESWordOfPower* word;          // 00
        SpellItem*      spell;         // 08
        float           recoveryTime;  // 10
    };
    static_assert(sizeof(Variation) == 0x18, "TESShout::Variation size");

    SpellItem*    GetSpellForWord(TESWordOfPower* a_word);  // compared callee: 0x387fb0
    int           GetShoutLevel();                          // compared callee: 0x387da0
    int           GetFirstCompleteIndex();                  // compared callee: 0x387e60
    std::uint32_t Function387e20() const;                   // compared callee: 0x387e20

    std::uint8_t unk30[0x30];    // 30
    Variation    variations[3];  // 60
};
static_assert(offsetof(TESShout, variations) == 0x60, "TESShout::variations offset");

template <class T, class Allocator>
class BSTArray;

template <class T>
class BSTArrayConstIterator
{
public:
    // A copy of another position.
    BSTArrayConstIterator(const BSTArrayConstIterator& other) noexcept : ptr(other.ptr) {}
    // Nothing to release.
    ~BSTArrayConstIterator() noexcept {}

    // Whether two positions differ.
    bool operator!=(BSTArrayConstIterator other) const noexcept { return ptr != other.ptr; }

protected:
    // A position at the given element.
    explicit BSTArrayConstIterator(const T* item) noexcept : ptr(const_cast<T*>(item)) {}

    T* ptr;  // 00

    template <class, class>
    friend class BSTArray;
};

template <class T>
class BSTArrayIterator : public BSTArrayConstIterator<T>
{
public:
    // A copy of another position.
    BSTArrayIterator(const BSTArrayIterator& other) noexcept : BSTArrayConstIterator<T>(other) {}
    // Nothing to release.
    ~BSTArrayIterator() noexcept {}

    // Moves to another position.
    const BSTArrayIterator& operator=(const BSTArrayIterator& other) noexcept
    {
        this->ptr = other.ptr;
        return *this;
    }

    // The element at the position.
    T& operator*() const noexcept { return *this->ptr; }

    // Steps to the next element.
    BSTArrayIterator& operator++() noexcept
    {
        ++this->ptr;
        return *this;
    }

protected:
    // A position at the given element.
    explicit BSTArrayIterator(T* item) noexcept : BSTArrayConstIterator<T>(item) {}

    template <class, class>
    friend class BSTArray;
};

class BSTArrayBase
{
public:
    // The element count.
    std::uint32_t QSize() const noexcept { return elementCount; }

protected:
    std::uint32_t elementCount;  // 00
};

class BSTArrayHeapAllocator
{
public:
    // The element storage.
    void* QBuffer() noexcept { return buffer; }

private:
    void*         buffer;     // 00
    std::uint32_t allocSize;  // 08
};

template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    using Iterator = BSTArrayIterator<T>;

    // The first element, or a null position when empty.
    Iterator Begin() noexcept
    {
        if (QSize() == 0) {
            return Iterator(nullptr);
        }
        return Iterator(static_cast<T*>(Allocator::QBuffer()));
    }

    // One past the last element, or a null position when empty.
    Iterator End() noexcept
    {
        if (QSize() == 0) {
            return Iterator(nullptr);
        }
        return Iterator(static_cast<T*>(Allocator::QBuffer()) + QSize());
    }
};
static_assert(sizeof(BSTArray<TESForm*, BSTArrayHeapAllocator>) == 0x18, "BSTArray size");

// The form-type index of shouts.
constexpr std::size_t kShoutFormType = 0x77;

class TESDataHandler
{
public:
    std::uint8_t                              unk00[0x10];       // 00
    BSTArray<TESForm*, BSTArrayHeapAllocator> formArrays[0x8A];  // 10
};
static_assert(offsetof(TESDataHandler, formArrays) + kShoutFormType * sizeof(BSTArray<TESForm*, BSTArrayHeapAllocator>) == 0xB38, "TESDataHandler shout forms offset");

class PlayerCharacter : public TESForm
{
public:
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual void Slot70();  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual void Slot99();  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1
    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual void SlotA4();  // A4
    virtual void SlotA5();  // A5
    virtual void SlotA6();  // A6
    virtual void SlotA7();  // A7
    virtual void SlotA8();  // A8
    virtual void SlotA9();  // A9
    virtual void SlotAA();  // AA
    virtual void SlotAB();  // AB
    virtual void SlotAC();  // AC
    virtual void SlotAD();  // AD
    virtual void SlotAE();  // AE
    virtual void SlotAF();  // AF
    virtual void SlotB0();  // B0
    virtual void SlotB1();  // B1
    virtual void SlotB2();  // B2
    virtual void SlotB3();  // B3
    virtual void SlotB4();  // B4
    virtual void SlotB5();  // B5
    virtual void SlotB6();  // B6
    virtual void SlotB7();  // B7
    virtual void SlotB8();  // B8
    virtual void SlotB9();  // B9
    virtual void SlotBA();  // BA
    virtual void SlotBB();  // BB
    virtual void SlotBC();  // BC
    virtual void SlotBD();  // BD
    virtual void SlotBE();  // BE
    virtual void SlotBF();  // BF
    virtual void SlotC0();  // C0
    virtual void SlotC1();  // C1
    virtual void SlotC2();  // C2
    virtual void SlotC3();  // C3
    virtual void SlotC4();  // C4
    virtual void SlotC5();  // C5
    virtual void SlotC6();  // C6
    virtual void SlotC7();  // C7
    virtual void SlotC8();  // C8
    virtual void SlotC9();  // C9
    virtual void SlotCA();  // CA
    virtual void SlotCB();  // CB
    virtual void SlotCC();  // CC
    virtual void SlotCD();  // CD
    virtual void SlotCE();  // CE
    virtual bool AddShout(TESShout* a_shout);         // CF
    virtual void UnlockWord(TESWordOfPower* a_power);  // D0
};

extern TESDataHandler*  g_dataHandler219ded8;
extern PlayerCharacter* g_player3230778;

class Owner73e690
{
public:
    static void Function73e690(bool a_flag) noexcept;  // compared callee: 0x73e690
};

class Owner73e720
{
public:
    static void Function73e720();  // compared callee: 0x73e720
};

extern const char kText19f898[];

namespace papyrus
{
    class Game
    {
    public:
        static void UnlockWord(VM* a_vm, std::uint32_t a_stackId, StaticFunctionTag* a_tag, TESWordOfPower* a_word);
    };
}
