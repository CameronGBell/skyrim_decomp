// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ItemCard, ItemCard::SetForm: CRASHLOGGER_PDB(59818@2026.10.24)
// ItemCardRankEntry, rank, trailing, slots, reserved, properties, other, beforeFlags, beforeKind, storage, beforeDescription, beforeMinimum, beforeData, beforeStats, beforeSkills, ItemCardLevelStep, ItemCardTest, ItemCardWordForm, ItemCardDescription, Table, table, stringValue, number, boolean, assignCost, ItemCardValue, ItemCardBridge, ItemCardText, ItemCardDisplay, ItemCardForm, ItemCardName, ItemCardWord, ItemCardShout, ItemCardSpell, ItemCardEffect, ItemCardEffectData, ItemCardStats, ItemCardPlayer, ItemCardSkills, ItemCardRank, ItemCardFormat, ItemCardSkillName, ItemCardFinish, ItemCardPlayerRef, ItemCardSource, ItemCardContext, ItemCardRanks, ItemCardEmpty, ItemCardSeparator, ItemCardWordKey, ItemCardNameKey, ItemCardKnownKey, ItemCardUnlockKey, ItemCardFirstTime, ItemCardNextTime, ItemCardCostKey, ItemCardCastKey, ItemCardSchoolKey, ItemCardLevelKey, ItemCardProgressKey, ItemCardRankKey, ItemCardTitleKey, ItemCardTypeKey, ItemCardDescriptionKey, release, publish, reset, put, assign, append, length, load, prepare, title, known, lastWord, wordText, spellType, castTime, price, school, effect, stat, progress, describe, bridge, tag, payload, object, text, cooldown, display, data, count, capacity, kind, flags, name, description, words, word, spell, delay, minimum, stats, skills, label: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>

inline bool ItemCardTest(unsigned flags, unsigned bit)
{
    return ((flags >> bit) & 1) != 0;
}

struct ItemCardValue;
struct ItemCardBridge
{
    void release(ItemCardValue*, void*);
    bool publish(void*, const char*, const ItemCardValue*, bool);
};

// Only managed values own a payload that needs releasing. Tag zero has no active value.
struct ItemCardValue
{
    ItemCardBridge* bridge = nullptr;
    unsigned tag = 0;
    union {
        void* payload;
        const char* stringValue;
        double number;
        bool boolean;
    };

    ~ItemCardValue()
    {
        if (ItemCardTest(tag, 6)) {
            bridge->release(this, payload);
        }
    }

    void reset()
    {
        if (ItemCardTest(tag, 6)) {
            bridge->release(this, payload);
            bridge = nullptr;
        }
    }

    void assign(const char* value)
    {
        reset();
        tag = 4;
        stringValue = value;
    }

    void assign(bool value)
    {
        reset();
        tag = 2;
        boolean = value;
    }

    void assignCost(float cost)
    {
        reset();
        tag = 3;
        number = static_cast<int>(cost);
    }

    void assign(double value)
    {
        reset();
        tag = 3;
        number = value;
    }
};

struct ItemCardText
{
    const char* data;
    std::uint16_t count;
    std::uint16_t capacity;
    bool assign(const char*, unsigned);
    void append(const char*);
    unsigned length() const
    {
        return count == 0xffff ? static_cast<unsigned>(std::strlen(data)) : count;
    }
};

struct ItemCardDisplay
{
    struct Table {
        void* slots[13];
        void (*prepare)(ItemCardDisplay*, ItemCardValue*, const char*, void*, unsigned);
    } *table;
};

struct ItemCardName
{
    struct Table {
        void* slots[5];
        const char* (*title)(ItemCardName*);
    } *table;
};

struct ItemCardForm
{
    struct Table {
        void* slots[23];
        bool (*known)(ItemCardForm*);
        void* other[59];
        int (*spellType)(ItemCardForm*);
        void* properties[16];
        float (*castTime)(ItemCardForm*);
        void* reserved;
        int (*school)(ItemCardForm*);
    } *table;
    std::uint8_t beforeFlags[10];
    std::uint8_t flags;
    std::uint8_t beforeKind[7];
    std::uint8_t kind;
    const char* title();
};

struct ItemCardDescription
{
    void load(ItemCardText*, void*, void*, ItemCardForm*, unsigned);
    std::uint8_t storage[16];
};

struct ItemCardSpell;
struct ItemCardWordForm;
struct ItemCardWord
{
    ItemCardWordForm* word;
    ItemCardSpell* spell;
    float delay;
};

struct ItemCardShout : ItemCardForm
{
    std::uint8_t beforeDescription[48];
    ItemCardDescription description;
    ItemCardWord words[4];
    int lastWord();
    const char* wordText(unsigned, bool);
};

struct ItemCardWordForm : ItemCardForm
{
    ItemCardName name;
};

struct ItemCardEffectData
{
    std::uint8_t beforeMinimum[168];
    unsigned minimum;
};

struct ItemCardEffect
{
    std::uint8_t beforeData[16];
    ItemCardEffectData* data;
};

struct ItemCardSpell : ItemCardForm
{
    std::uint8_t beforeDescription[144];
    ItemCardDescription description;
    float price(void*);
    ItemCardEffect* effect(int, bool);
};

struct ItemCardStats
{
    struct Table {
        void* reserved;
        float (*stat)(ItemCardStats*, int);
    } *table;
    float stat(int index) { return table->stat(this, index); }
};

struct ItemCardSkills
{
    void progress(int, float*, float*, float*, void*);
};

struct ItemCardPlayer
{
    std::uint8_t beforeStats[184];
    ItemCardStats stats;
    std::uint8_t beforeSkills[2304];
    ItemCardSkills* skills;
};

struct ItemCardRank
{
    void* reserved;
    const char* label;
};

extern const float ItemCardLevelStep;
extern ItemCardPlayer* ItemCardPlayerRef;
extern void* ItemCardSource;
extern void* ItemCardContext;
struct ItemCardRankEntry
{
    ItemCardRank* rank;
    std::uint8_t trailing[8];
};
extern ItemCardRankEntry ItemCardRanks[5];
extern const char ItemCardEmpty[], ItemCardSeparator[], ItemCardWordKey[], ItemCardNameKey[],
    ItemCardKnownKey[], ItemCardUnlockKey[], ItemCardFirstTime[], ItemCardNextTime[],
    ItemCardCostKey[], ItemCardCastKey[], ItemCardSchoolKey[], ItemCardLevelKey[],
    ItemCardProgressKey[], ItemCardRankKey[], ItemCardTitleKey[], ItemCardTypeKey[], ItemCardDescriptionKey[];
extern int ItemCardFormat(char*, unsigned, const char*, ...);
extern const char* ItemCardSkillName(int);
extern void ItemCardFinish(ItemCardText*);

class ItemCard
{
    ItemCardValue object;
    ItemCardText text;
    ItemCardText cooldown;
    ItemCardDisplay* display;
    void describe(ItemCardSpell*, ItemCardText*);
    void put(const char* key, ItemCardValue& value)
    {
        object.bridge->publish(object.payload, key, &value, (object.tag & 0x8f) == 8);
    }
public:
    void SetForm(ItemCardForm* form);
};
static_assert(sizeof(ItemCard) == 0x40, "ItemCard size");
