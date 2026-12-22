// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSLocation, BGSLocation::ctor_140240C10: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLocation::BGSLocation, BGSLocation::~BGSLocation, BGSLocationForm, BGSLocationForm::BGSLocationForm, BGSLocationForm::~BGSLocationForm, BGSLocationComponent, BGSLocationComponent::~BGSLocationComponent, BGSLocationString, BGSLocationString::BGSLocationString, BGSLocationName, BGSLocationName::~BGSLocationName, BGSLocationKeywords, BGSLocationKeywords::BGSLocationKeywords, BGSLocationKeywords::~BGSLocationKeywords, BGSLocationStorage, BGSLocationStorage::BGSLocationStorage, BGSLocationStorage::~BGSLocationStorage, BGSLocationCount, BGSLocationCount::BGSLocationCount, BGSLocationArray, BGSLocationArray::~BGSLocationArray, BGSLocationList, BGSLocationList::~BGSLocationList, BGSLocationNullHandle, unknown08, formType, unknown1B, name, count, link, parent, owner, marker, firstHandle, flags, secondHandle, unknown6C, first, second, data, list, third, index, state, fourth, value, status: GUESS(low)
#pragma once

struct BGSLocationForm
{
    BGSLocationForm();
    virtual ~BGSLocationForm();
    unsigned char unknown08[0x12];
    unsigned char formType;
    unsigned char unknown1B[5];
};

struct BGSLocationComponent
{
    virtual ~BGSLocationComponent();
};

struct BGSLocationString
{
    BGSLocationString();
    void* data;
};

struct BGSLocationName : BGSLocationComponent
{
    ~BGSLocationName() override;
    BGSLocationString name;
};

struct BGSLocationKeywords
{
    BGSLocationKeywords();
    virtual ~BGSLocationKeywords();
    void* data;
    unsigned long long count;
};

struct BGSLocationStorage
{
    BGSLocationStorage();
    ~BGSLocationStorage();
    void* data;
    unsigned long long count;
};

struct BGSLocationCount
{
    BGSLocationCount();
    unsigned count;
};

template<unsigned index>
struct BGSLocationArray : BGSLocationStorage
{
    ~BGSLocationArray();
    BGSLocationCount count;
};

struct BGSLocationList
{
    ~BGSLocationList();
    void* link = nullptr;
};

extern unsigned BGSLocationNullHandle;

class BGSLocation : public BGSLocationForm, public BGSLocationName, public BGSLocationKeywords
{
public:
    BGSLocation();
    ~BGSLocation() override;

    void* parent;
    void* owner;
    void* marker;
    unsigned firstHandle = 0;
    unsigned flags;
    unsigned secondHandle = 0;
    unsigned unknown6C;
    BGSLocationArray<0> first;
    BGSLocationArray<1> second;
    void* data;
    BGSLocationList list;
    BGSLocationArray<2> third;
    unsigned index = 0;
    unsigned state;
    BGSLocationArray<3> fourth;
    unsigned value;
    unsigned short status;
};
static_assert(sizeof(BGSLocation) == 0xF0, "Location size");
