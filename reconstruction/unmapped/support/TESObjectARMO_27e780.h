// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESObjectARMO::InitItemImpl, TESObjectARMO, TESForm, TESForm::GetFile, TESForm::AddCompileIndex, TESForm::LookupByID: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectARMOFile, TESObjectARMA, TESObjectARMOComponent, TESObjectARMORace, TESObjectARMOArraySize, TESObjectARMOAddons, Move, Remove, entries, size, TESObjectARMOInitEnchantment, IsInitialized, flags, parent, addons, count, CopyAddons, SetInitialized, TESObjectARMOCopyRace, TESObjectARMOCopyWeight, TESObjectARMOCopyDamage, TESObjectARMOCopySounds, TESObjectARMOCopyModel, TESObjectARMOCopyEquip, TESObjectARMOCopyBiped, TESObjectARMOCopyBlock, TESObjectARMOCopyKeywords, TESObjectARMOCopyDescription, TESObjectARMOInitRace, TESObjectARMOInitDamage, TESObjectARMOInitSounds, TESObjectARMOInitModel, TESObjectARMOInitEquip, TESObjectARMOInitBiped, TESObjectARMOInitBlock, TESObjectARMOInitKeywords, race, enchantment, weight, damage, sounds, model, equip, biped, block, keywords, description, storage, unknown08, unknown14, unknown20, TESForm::~TESForm, TESForm::InitItemImpl, TESObjectARMA::InitItemImpl, Slot1, Slot2, Slot3, Slot4, Slot5, Slot6, Slot7, Slot8, Slot9, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, ParentComponent: GUESS(low)
#pragma once

#include <cstdint>

class TESObjectARMO;
class TESObjectARMOFile;

class TESForm
{
public:
    virtual ~TESForm();
// Only the position of the initialization method is known here.
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void InitItemImpl();
    TESObjectARMOFile* GetFile(int index) const;
    static void AddCompileIndex(unsigned& id, TESObjectARMOFile* file);
    static TESForm* LookupByID(unsigned id);

    bool IsInitialized() const { return (flags >> 3) & 1; }
    std::uint8_t unknown08[8];
    unsigned flags;
    std::uint8_t unknown14[0xc];
};

class TESObjectARMA : public TESForm
{
public:
    void InitItemImpl() override;
};

template <unsigned Size>
struct TESObjectARMOComponent
{
    std::uint8_t storage[Size];
};

// The copy routines all receive the same source component from the parent.
using TESObjectARMORace = TESObjectARMOComponent<0x10>;
void TESObjectARMOCopyRace(TESObjectARMORace* destination, TESObjectARMORace* source);
void TESObjectARMOCopyWeight(TESObjectARMOComponent<0x10>* destination, TESObjectARMORace* source);
void TESObjectARMOCopyDamage(TESObjectARMOComponent<0x10>* destination, TESObjectARMORace* source);
void TESObjectARMOCopySounds(TESObjectARMOComponent<0x18>* destination, TESObjectARMORace* source);
void TESObjectARMOCopyModel(TESObjectARMOComponent<0xf0>* destination, TESObjectARMORace* source);
void TESObjectARMOCopyEquip(TESObjectARMOComponent<0x10>* destination, TESObjectARMORace* source);
void TESObjectARMOCopyBiped(TESObjectARMOComponent<0x10>* destination, TESObjectARMORace* source);
void TESObjectARMOCopyBlock(TESObjectARMOComponent<0x18>* destination, TESObjectARMORace* source);
void TESObjectARMOCopyKeywords(TESObjectARMOComponent<0x18>* destination, TESObjectARMORace* source);
void TESObjectARMOCopyDescription(TESObjectARMOComponent<0x18>* destination, TESObjectARMORace* source);
void TESObjectARMOInitEnchantment(TESObjectARMOComponent<0x28>* component, TESObjectARMO* owner);
void TESObjectARMOInitRace(TESObjectARMORace* component, TESObjectARMO* owner);
void TESObjectARMOInitDamage(TESObjectARMOComponent<0x10>* component, TESObjectARMO* owner);
void TESObjectARMOInitSounds(TESObjectARMOComponent<0x18>* component, TESObjectARMO* owner);
void TESObjectARMOInitModel(TESObjectARMOComponent<0xf0>* component, TESObjectARMO* owner);
void TESObjectARMOInitEquip(TESObjectARMOComponent<0x10>* component, TESObjectARMO* owner);
void TESObjectARMOInitBiped(TESObjectARMOComponent<0x10>* component, TESObjectARMO* owner);
void TESObjectARMOInitBlock(TESObjectARMOComponent<0x18>* component, TESObjectARMO* owner);
void TESObjectARMOInitKeywords(TESObjectARMOComponent<0x18>* component, TESObjectARMO* owner);

struct TESObjectARMOArraySize
{
    unsigned count;
    void Move(TESObjectARMA** entries, unsigned index, unsigned end,
        unsigned amount, unsigned stride);
};

struct TESObjectARMOAddons
{
    TESObjectARMA** entries;
    std::uint8_t unknown08[8];
    TESObjectARMOArraySize size;

    void Remove(unsigned index)
    {
        const unsigned remaining = size.count - index - 1;
        const unsigned amount = remaining < 1 ? remaining : 1;
        size.Move(entries, index, size.count - amount, amount, sizeof(*entries));
        --size.count;
    }
};

class TESObjectARMO : public TESForm
{
public:
    void InitItemImpl() override;
    void CopyAddons(TESObjectARMO* source);
    void SetInitialized(bool value);

// Each copy can change the parent, so obtain the source anew for each component.
    TESObjectARMORace* ParentComponent() const
    {
        return parent ? &parent->race : nullptr;
    }

    std::uint8_t unknown20[0x20];
    TESObjectARMORace race;
    TESObjectARMOComponent<0x28> enchantment;
    TESObjectARMOComponent<0x10> weight;
    TESObjectARMOComponent<0x10> damage;
    TESObjectARMOComponent<0x18> sounds;
    TESObjectARMOComponent<0xf0> model;
    TESObjectARMOComponent<0x10> equip;
    TESObjectARMOComponent<0x10> biped;
    TESObjectARMOComponent<0x18> block;
    TESObjectARMOComponent<0x18> keywords;
    TESObjectARMOComponent<0x18> description;
    TESObjectARMOAddons addons;
    TESObjectARMO* parent;
};
static_assert(sizeof(TESObjectARMO) == 0x228, "Armor layout");
