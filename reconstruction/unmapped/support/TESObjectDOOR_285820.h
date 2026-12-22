// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESObjectDOOR, TESObjectDOOR::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectDOOR::~TESObjectDOOR, TESObjectDOORBound, TESObjectDOORComponent, TESObjectDOORString, TESObjectDOORName, TESObjectDOORModel, TESObjectDOORDamage, TESObjectDOOROpenClose, TESObjectDOORStorage, TESObjectDOORCount, TESObjectDOORArray, TESObjectDOORContext, TESObjectDOORContext_tls_0x768, TESObjectDOOR::TESObjectDOOR, TESObjectDOORContext::TESObjectDOORContext, TESObjectDOORContext::~TESObjectDOORContext, TESObjectDOORBound::~TESObjectDOORBound, TESObjectDOORComponent::~TESObjectDOORComponent, TESObjectDOORString::~TESObjectDOORString, TESObjectDOORName::~TESObjectDOORName, TESObjectDOORModel::~TESObjectDOORModel, TESObjectDOORDamage::~TESObjectDOORDamage, TESObjectDOOROpenClose::~TESObjectDOOROpenClose, TESObjectDOORStorage::~TESObjectDOORStorage, TESObjectDOORCount::~TESObjectDOORCount, TESObjectDOORArray::~TESObjectDOORArray, previous, unknown, name, entry, data, capacity, size, destinations, TESObjectDOORArray::Clear, TESObjectDOORStorage::Free: GUESS(low)
#pragma once

extern __declspec(thread) unsigned TESObjectDOORContext_tls_0x768;

struct TESObjectDOORContext
{
    unsigned previous;

    TESObjectDOORContext() : previous(TESObjectDOORContext_tls_0x768)
    {
        TESObjectDOORContext_tls_0x768 = 101;
    }

    ~TESObjectDOORContext()
    {
        TESObjectDOORContext_tls_0x768 = previous;
    }
};

struct TESObjectDOORBound
{
    virtual ~TESObjectDOORBound();
    unsigned char unknown[0x28];
};

struct TESObjectDOORComponent
{
    virtual ~TESObjectDOORComponent();
};

struct TESObjectDOORString
{
    const char* entry = nullptr;
    ~TESObjectDOORString();
};

struct TESObjectDOORName : TESObjectDOORComponent
{
    ~TESObjectDOORName() override;
    TESObjectDOORString name;
};

struct TESObjectDOORModel
{
    virtual ~TESObjectDOORModel();
    unsigned char unknown[0x30];
};

struct TESObjectDOORDamage
{
    virtual ~TESObjectDOORDamage();
    unsigned char unknown[8];
};

struct TESObjectDOOROpenClose
{
    virtual ~TESObjectDOOROpenClose();
};

inline TESObjectDOORComponent::~TESObjectDOORComponent() = default;
inline TESObjectDOORName::~TESObjectDOORName() = default;
inline TESObjectDOOROpenClose::~TESObjectDOOROpenClose() = default;

struct TESObjectDOORStorage
{
    void** data = nullptr;
    unsigned capacity = 0;

    void Free();
    ~TESObjectDOORStorage();
};

struct TESObjectDOORCount
{
    unsigned size = 0;
    ~TESObjectDOORCount();
};

struct TESObjectDOORArray : TESObjectDOORStorage, TESObjectDOORCount
{
    void Clear()
    {
        if (data) {
            Free();
            size = 0;
        }
    }

    ~TESObjectDOORArray()
    {
        Clear();
    }
};

class TESObjectDOOR : public TESObjectDOORBound, public TESObjectDOORName,
    public TESObjectDOORModel, public TESObjectDOORDamage, public TESObjectDOOROpenClose
{
public:
    TESObjectDOOR();
    ~TESObjectDOOR() override;

private:
    unsigned char unknown[0x28];
    TESObjectDOORArray destinations;
};

inline TESObjectDOOR::TESObjectDOOR() = default;

static_assert(sizeof(TESObjectDOOR) == 0xD0, "Door component layout");
