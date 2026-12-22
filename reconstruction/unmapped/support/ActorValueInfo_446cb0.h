// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ActorValueInfo, ActorValueInfo::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorValueInfoForm, ActorValueInfoComponent, ActorValueInfoString, ActorValueInfoName, ActorValueInfoDescription, ActorValueInfoIcon, ActorValueInfoData, ActorValueInfoEntry, ActorValueInfoStorage, ActorValueInfoSize, ActorValueInfoArray, ActorValueInfoState, ActorValueInfoCollection, ActorValueInfoCollector, ActorValueInfoSource, ~ActorValueInfo, ~ActorValueInfoForm, ~ActorValueInfoComponent, ~ActorValueInfoString, ~ActorValueInfoIcon, ~ActorValueInfoEntry, ~ActorValueInfoStorage, ~ActorValueInfoSize, ~ActorValueInfoArray, ~ActorValueInfoState, ~ActorValueInfoName, release, collect, count, items, entries, state, value, name, data, source, unk00, unk08, unk10, unk50, unk60, unk110, unk120: GUESS(low)
#pragma once

struct ActorValueInfoForm
{
    virtual ~ActorValueInfoForm();
    unsigned char unk08[0x18];
};

struct ActorValueInfoComponent
{
    virtual ~ActorValueInfoComponent();
};

inline ActorValueInfoComponent::~ActorValueInfoComponent() = default;

struct ActorValueInfoString
{
    ~ActorValueInfoString();
    const char* value;
};

struct ActorValueInfoName : ActorValueInfoComponent
{
    ~ActorValueInfoName() override;
    ActorValueInfoString name;
};

inline ActorValueInfoName::~ActorValueInfoName() = default;

struct ActorValueInfoDescription : ActorValueInfoComponent
{
    void* unk08;
};

struct ActorValueInfoIcon : ActorValueInfoComponent
{
    ~ActorValueInfoIcon() override;
    void* unk08;
};

struct ActorValueInfoData
{
    void* unk00;
    void* unk08;
};

struct ActorValueInfoEntry
{
    virtual ~ActorValueInfoEntry();
};

struct ActorValueInfoStorage
{
    ActorValueInfoStorage();
    ~ActorValueInfoStorage();
    void release();

    ActorValueInfoEntry** items;
    unsigned long long unk08;
};

struct ActorValueInfoSize
{
    ActorValueInfoSize();
    ~ActorValueInfoSize();
    unsigned count;
};

struct ActorValueInfoArray : ActorValueInfoStorage, ActorValueInfoSize
{
    ~ActorValueInfoArray()
    {
        if (items) {
            release();
            count = 0;
        }
    }
};

struct ActorValueInfoState
{
    ~ActorValueInfoState();
// Only the start of this state is known from the collector's cleanup.
    unsigned long long unk00;
};

struct ActorValueInfoCollector
{
    ActorValueInfoCollector();
    void* unk00;
    ActorValueInfoState state;
    unsigned char unk10[0x20];
};

struct ActorValueInfoCollection : ActorValueInfoCollector
{
    ActorValueInfoArray entries;
};

struct ActorValueInfoSource
{
    void collect(ActorValueInfoCollection* collector);
};

class ActorValueInfo : public ActorValueInfoForm, public ActorValueInfoName,
    public ActorValueInfoDescription, public ActorValueInfoIcon
{
public:
    ~ActorValueInfo() override;

    void* unk50;
    ActorValueInfoString name;
    unsigned char unk60[0xA8];
    ActorValueInfoData* data;
    void* unk110;
    ActorValueInfoSource* source;
    void* unk120;
};

static_assert(sizeof(ActorValueInfo) == 0x128, "ActorValueInfo size");
