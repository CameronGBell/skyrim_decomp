// Source exposure: binary-analysis (pinned local image).
// Code origin: original reconstruction.
// PlayerCharacter_6d6930: STANDIN GUESS(low); actor fields only. The player check also permits a base actor as the owner.
// Spell6d6930, Caster6d6930, Process6d6930: STANDIN GUESS(low); partial interfaces inferred from the calls.
// Function6d6930, ActiveSlots, Kind, SkipProcess, GetCaster, Slot, Cast, SetCasting, Query6d6930: GUESS(low); roles inferred from the slot scan and cast.
// process, active, selected, secondary, casters, g_owner6d6930, g_player6d6930: GUESS(low); fields and globals used during the cast.
// Slot00 to Slot5E: STANDIN GUESS(low); unobserved virtual methods.
// mask, available, index, caster, slot, target, result, spell, allowed, value, current, unk08, unk100: GUESS(low)
#pragma once

#include <cstdint>

struct Spell6d6930
{
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B();
    virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B();
    virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F();
    virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33();
    virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37();
    virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B();
    virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F();
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43();
    virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47();
    virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B();
    virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F();
    virtual void Slot50(); virtual void Slot51(); virtual void Slot52();
    virtual int Kind() const;
    virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57();
    virtual void Slot58(); virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B();
    virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E();
    virtual bool SkipProcess() const;
};

struct Caster6d6930
{
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14();
    virtual unsigned int Slot() const;
    bool Cast(Spell6d6930*, void*, bool);
    std::uint8_t unk08[0x20];
    Spell6d6930* active;
};

struct Process6d6930
{
    void SetCasting(bool);
};

struct PlayerCharacter_6d6930
{
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B();
    virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B();
    virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F();
    virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33();
    virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37();
    virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B();
    virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F();
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43();
    virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47();
    virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B();
    virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F();
    virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53();
    virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57();
    virtual void Slot58(); virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B();
    virtual Caster6d6930* GetCaster(int);
    std::uint8_t unk08[0xF0];
    Process6d6930* process;
    std::uint8_t unk100[0xA8];
    Caster6d6930* casters[4];
    Spell6d6930* selected;
    Spell6d6930* secondary;

    // Check whether a cast is already active in any slot.
    std::uint8_t ActiveSlots() const
    {
        std::uint8_t mask = 0;
        bool available = true;
        unsigned int index = 0;
        while (index < 4 && available) {
            auto* caster = casters[index];
            if (caster) {
                const auto slot = caster->Slot();
                if (caster->active) {
                    mask |= 1u << slot;
                }
            }
            ++index;
            available = mask == 0;
        }
        return mask;
    }

    bool Function6d6930(void* target);
};

extern PlayerCharacter_6d6930* g_player6d6930;
extern PlayerCharacter_6d6930* g_owner6d6930;
extern void Query6d6930(int, PlayerCharacter_6d6930*, Spell6d6930*, float&);
