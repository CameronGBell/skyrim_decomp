// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESNPC, TESNPC::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// TESNPCForm, TESNPCFlags, TESNPCPart, TESNPCActor, TESNPCComponent, TESNPCRace, TESNPCPacks, TESNPCSink, TESNPCName, TESNPCList, TESNPCEvents, TESNPCEventManager, TESNPCRegistry, TESNPCManager, flags, test, unknown, next, actor, events, name, clear, detach, unlink, remove, unknown190, unknown210, ~TESNPC, ~TESNPCList, ~TESNPCForm, ~TESNPCFlags, ~TESNPCPart, ~TESNPCActor, ~TESNPCComponent, ~TESNPCPacks, ~TESNPCSink, ~TESNPCName: GUESS(low)
#pragma once

#include <cstddef>

class TESNPC;

struct TESNPCForm
{
    virtual ~TESNPCForm();
    unsigned char unknown[0x28];
};

struct TESNPCFlags
{
    virtual ~TESNPCFlags();
    unsigned flags;
    unsigned char unknown[0x4C];

    static bool test(unsigned value, unsigned bit)
    {
        return ((value >> bit) & 1) != 0;
    }
};

// Each remaining actor base has its own dispatch table and extent.
template <unsigned Index, unsigned Size>
struct TESNPCPart
{
    virtual ~TESNPCPart();
    unsigned char unknown[Size - sizeof(void*)];
};

template <unsigned Index>
struct TESNPCPart<Index, 8>
{
    virtual ~TESNPCPart();
};

struct TESNPCActor : TESNPCForm, TESNPCFlags,
    TESNPCPart<2, 24>, TESNPCPart<3, 16>, TESNPCPart<4, 40>,
    TESNPCPart<5, 16>, TESNPCPart<6, 8>, TESNPCPart<7, 16>,
    TESNPCPart<8, 16>, TESNPCPart<9, 24>, TESNPCPart<10, 16>,
    TESNPCPart<11, 24>
{
    ~TESNPCActor() override;
};

struct TESNPCComponent
{
    virtual ~TESNPCComponent();
};

inline TESNPCComponent::~TESNPCComponent() = default;

struct TESNPCRace : TESNPCComponent
{
    void* unknown;
};

struct TESNPCPacks
{
    virtual ~TESNPCPacks();
    void* unknown[4];
};

struct TESNPCSink
{
    virtual ~TESNPCSink();
};

inline TESNPCSink::~TESNPCSink() = default;

struct TESNPCName
{
    const char* unknown;
    ~TESNPCName();
};

struct TESNPCList
{
    TESNPC* actor;
    TESNPCList* next;

    void detach(void*, void*);
    ~TESNPCList()
    {
        detach(nullptr, nullptr);
    }

// Keep the head in place when removing its current actor.
    void unlink(TESNPC* target)
    {
        if (!next && !actor) {
            return;
        }
        TESNPCList* node = this;
        TESNPCList* previous = node;
        for (; node; node = node->next) {
            if (node->actor == target) {
                if (node == this) {
                    TESNPCList* successor = next;
                    if (successor) {
                        next = successor->next;
                        actor = successor->actor;
                        successor->next = nullptr;
                        delete successor;
                    } else {
                        actor = nullptr;
                    }
                    return;
                }
                previous->next = node->next;
                node->next = nullptr;
                delete node;
                return;
            }
            previous = node;
        }
    }
};

struct TESNPCEvents
{
    void remove(TESNPCSink*);
};

struct TESNPCEventManager
{
    void* unknown;
    TESNPCEvents events;
};

extern TESNPCList TESNPCRegistry;
extern TESNPCEventManager* TESNPCManager;

class TESNPC : public TESNPCActor, public TESNPCRace, public TESNPCPacks, public TESNPCSink
{
public:
    unsigned char unknown190[0x78];
    TESNPCName name;
    unsigned char unknown210[0x58];

    void clear();
    ~TESNPC() override;
};
static_assert(sizeof(TESNPC) == 0x268, "TESNPC size");
