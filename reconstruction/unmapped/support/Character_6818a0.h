// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Character, Character::sub_1405DD230: CRASHLOGGER_PDB(59818@2026.10.24)
// Character6818Dispatcher, Character6818Values, Character6818Tag, Character6818Scope, previous, Character6818Location, Character6818Target, storage, SetMode, SetReference, SetRadius, Character6818Package, flags, type, target, options, Prepare, SetLocation, SetTarget, Enable, Inherit, Character6818Data, values, Character6818Process, current, data, Start, Refresh, MarkTarget, Character6818Table, isDead, assign, table, base, cell, process, timer, Character6818Event, Character6818EventId, Character6818ResetTime, Character6818GetLocation, Character6818BuildEvent, Character6818Manager, Character6818Send, Character6818Find, Character6818Reset, Character6818Handle, Character6818Store, Character6818Create, unknown00, unknown08, unknown25, unknown48, unknown68, unknown100, unknown4D0: GUESS(low)
#pragma once

#include <cstdint>

class Character;
struct Character6818Package;

extern __declspec(thread) unsigned Character6818Tag;

struct Character6818Scope
{
    unsigned previous;

    explicit Character6818Scope(unsigned tag) : previous(Character6818Tag) { Character6818Tag = tag; }
    ~Character6818Scope() { Character6818Tag = previous; }
};

struct Character6818Location
{
    std::uint64_t storage[3];

    Character6818Location();
    ~Character6818Location();
    void SetMode(unsigned);
    void SetReference(Character*);
    void SetRadius(unsigned);
};

struct Character6818Target
{
    std::uint64_t storage[3];

    Character6818Target();
    ~Character6818Target();
    void SetMode(unsigned);
    void SetReference(Character*);
};

struct Character6818Package
{
    char unknown00[0x20];
    unsigned flags;
    unsigned char type;
    char unknown25[0x1B];
    Character6818Target* target;
    char unknown48[0x90];
    unsigned options;

    void Prepare(Character*);
    void SetLocation(Character6818Location*);
    void SetTarget(Character6818Target*);
    void Enable(bool);
    void Inherit(Character6818Package*);
};

struct Character6818Values
{
    bool Character6818Store(int, int, const unsigned&);
};

struct Character6818Data
{
    char unknown00[8];
    Character6818Values values;
};

struct Character6818Process
{
    char unknown00[0x20];
    Character6818Package* current;
    Character6818Data* data;

    void Start(Character6818Package*, Character*);
    void Refresh();
    void MarkTarget(bool);
};

struct Character6818Table
{
    void* unknown00[0x99];
    bool (*isDead)(Character*, bool);
    void* unknown4D0[0x45];
    void (*assign)(Character*, Character6818Package*, bool, bool);
};

class Character
{
public:
    Character6818Table* table;
    char unknown08[0x38];
    void* base;
    char unknown48[0x18];
    void* cell;
    char unknown68[0x90];
    Character6818Process* process;
    char unknown100[0xC];
    float timer;

    void sub_1405DD230(Character* other);
};

struct Character6818Event
{
    std::uint64_t storage[2];
};

extern unsigned Character6818EventId;
extern const float Character6818ResetTime;
void* Character6818GetLocation(void*);
void Character6818BuildEvent(Character6818Event*, Character*, Character*, void*);
struct Character6818Dispatcher
{
    bool Character6818Send(unsigned, const Character6818Event&);
};
Character6818Dispatcher* Character6818Manager();
Character6818Package* Character6818Find(void*, Character*);
void Character6818Reset(Character*, bool);
unsigned& Character6818Handle(Character*, unsigned*);
Character6818Package* Character6818Create(unsigned);
