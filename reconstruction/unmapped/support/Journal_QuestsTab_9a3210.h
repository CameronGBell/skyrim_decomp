// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Journal_QuestsTab, Journal_QuestsTab::dtor, GFxValue: CRASHLOGGER_PDB(59818@2026.10.24)
// ScaleformHeap, GFxObjectInterface, JournalMovieView, JournalMovieViewPtr, JournalRefCountCore, JournalRefCountBase, JournalTabBase, Free, ObjectRelease, ReleaseView, CleanupQuests, IsManagedValue, g_scaleformHeap, objectInterface, type, value, refCount, ptr, view, questValue, hasActiveFilter, unk0C, unk31: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ScaleformHeap
{
public:
    virtual void VSlot00();
    virtual void VSlot01();
    virtual void VSlot02();
    virtual void VSlot03();
    virtual void VSlot04();
    virtual void VSlot05();
    virtual void VSlot06();
    virtual void VSlot07();
    virtual void VSlot08();
    virtual void VSlot09();
    virtual void VSlot0A();
    virtual void VSlot0B();
    virtual void Free(void* a_ptr);  // +0x60
};

extern ScaleformHeap* g_scaleformHeap;

class GFxValue;

class GFxObjectInterface
{
public:
    void ObjectRelease(GFxValue* a_val, void* a_data);
};

class GFxValue
{
public:
    inline bool IsManagedValue() const
    {
        return ((type >> 6) & 1u) != 0u;
    }

    inline ~GFxValue()
    {
        if (IsManagedValue()) {
            objectInterface->ObjectRelease(this, value);
            objectInterface = nullptr;
        }
    }

    GFxObjectInterface* objectInterface;  // 00
    std::uint32_t type;                   // 08
    std::uint32_t unk0C;                  // 0C
    void* value;                          // 10
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

class JournalMovieView
{
public:
    virtual void VSlot00();
    virtual void VSlot01();
    virtual void VSlot02();
    virtual void VSlot03();
    virtual void VSlot04();
    virtual void VSlot05();
    virtual void VSlot06();
    virtual void VSlot07();
    virtual void VSlot08();
    virtual void VSlot09();
    virtual void VSlot0A();
    virtual void VSlot0B();
    virtual void VSlot0C();
    virtual void VSlot0D();
    virtual void VSlot0E();
    virtual void VSlot0F();
    virtual void VSlot10();
    virtual void VSlot11();
    virtual void VSlot12();
    virtual void VSlot13();
    virtual void VSlot14();
    virtual void VSlot15();
    virtual void VSlot16();
    virtual void VSlot17();
    virtual void VSlot18();
    virtual void VSlot19();
    virtual void VSlot1A();
    virtual void VSlot1B();
    virtual void VSlot1C();
    virtual void VSlot1D();
    virtual void VSlot1E();
    virtual void VSlot1F();
    virtual void VSlot20();
    virtual void VSlot21();
    virtual void VSlot22();
    virtual void VSlot23();
    virtual void VSlot24();
    virtual void VSlot25();
    virtual void VSlot26();
    virtual void VSlot27();
    virtual void VSlot28();
    virtual void VSlot29();
    virtual void VSlot2A();
    virtual void VSlot2B();
    virtual void VSlot2C();
    virtual void VSlot2D();
    virtual void VSlot2E();
    virtual void VSlot2F();
    virtual void VSlot30();
    virtual void VSlot31();
    virtual void VSlot32();
    virtual void VSlot33();
    virtual void VSlot34();
    virtual void VSlot35();
    virtual void VSlot36();
    virtual void VSlot37();
    virtual void VSlot38();
    virtual void VSlot39();
    virtual void VSlot3A();
    virtual void VSlot3B();
    virtual void VSlot3C();
    virtual void VSlot3D();
    virtual void VSlot3E();
    virtual void VSlot3F();
    virtual void VSlot40();
    virtual void VSlot41();
    virtual void VSlot42();
    virtual void VSlot43();
    virtual void VSlot44();
    virtual void ReleaseView();  // +0x228
};

class JournalRefCountCore
{
public:
    virtual ~JournalRefCountCore();

    static void operator delete(void* a_ptr) { g_scaleformHeap->Free(a_ptr); }

    std::int32_t refCount;  // 08
};
static_assert(sizeof(JournalRefCountCore) == 0x10, "JournalRefCountCore size");

class JournalRefCountBase : public JournalRefCountCore
{
public:
    ~JournalRefCountBase() override {}
};
static_assert(sizeof(JournalRefCountBase) == 0x10, "JournalRefCountBase size");

class JournalMovieViewPtr
{
public:
    ~JournalMovieViewPtr()
    {
        if (ptr != nullptr) {
            ptr->ReleaseView();
        }
    }

    JournalMovieView* ptr;  // 00
};
static_assert(sizeof(JournalMovieViewPtr) == 0x08, "JournalMovieViewPtr size");

class JournalTabBase : public JournalRefCountBase
{
public:
    ~JournalTabBase() override {}

    JournalMovieViewPtr view;  // 10
};
static_assert(offsetof(JournalTabBase, view) == 0x10, "JournalTabBase::view offset");
static_assert(sizeof(JournalTabBase) == 0x18, "JournalTabBase size");

class Journal_QuestsTab : public JournalTabBase
{
public:
    ~Journal_QuestsTab() override;  // compared: 0x9a3210 (deleting destructor)

    void CleanupQuests();

    GFxValue questValue;       // 18
    bool hasActiveFilter;      // 30
    std::uint8_t unk31[0x07];  // 31
};
static_assert(offsetof(Journal_QuestsTab, questValue) == 0x18, "Journal_QuestsTab::questValue offset");
static_assert(offsetof(Journal_QuestsTab, hasActiveFilter) == 0x30, "Journal_QuestsTab::hasActiveFilter offset");
static_assert(sizeof(Journal_QuestsTab) == 0x38, "Journal_QuestsTab size");
