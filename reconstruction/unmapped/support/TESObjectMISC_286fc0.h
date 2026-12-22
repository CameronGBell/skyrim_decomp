// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESObjectMISC, TESObjectMISC::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectMISC::~TESObjectMISC, TESObjectMISCBound, TESObjectMISCBound::~TESObjectMISCBound, TESObjectMISCComponent, TESObjectMISCComponent::~TESObjectMISCComponent, TESObjectMISCName, TESObjectMISCName::~TESObjectMISCName, TESObjectMISCString, TESObjectMISCString::~TESObjectMISCString, TESObjectMISCModel, TESObjectMISCModel::~TESObjectMISCModel, TESObjectMISCIcon, TESObjectMISCIcon::~TESObjectMISCIcon, TESObjectMISCValue, TESObjectMISCValue::~TESObjectMISCValue, TESObjectMISCWeight, TESObjectMISCWeight::~TESObjectMISCWeight, TESObjectMISCDamage, TESObjectMISCDamage::~TESObjectMISCDamage, TESObjectMISCMessage, TESObjectMISCMessage::~TESObjectMISCMessage, TESObjectMISCSounds, TESObjectMISCSounds::~TESObjectMISCSounds, TESObjectMISCKeywords, TESObjectMISCKeywords::~TESObjectMISCKeywords, clear, text, data: GUESS(low)
#pragma once

struct TESObjectMISCBound
{
    virtual ~TESObjectMISCBound();
    unsigned char data[0x28];

    void clear();
};

struct TESObjectMISCComponent
{
    virtual ~TESObjectMISCComponent();
};

inline TESObjectMISCComponent::~TESObjectMISCComponent() = default;

struct TESObjectMISCString
{
    const char* text;
    ~TESObjectMISCString();
};

struct TESObjectMISCName : TESObjectMISCComponent
{
    TESObjectMISCString text;
    ~TESObjectMISCName() override;
};

inline TESObjectMISCName::~TESObjectMISCName() = default;

struct TESObjectMISCModel : TESObjectMISCComponent
{
    unsigned char data[0x30];
    ~TESObjectMISCModel() override;
};

struct TESObjectMISCIcon : TESObjectMISCComponent
{
    unsigned char data[0x8];
    ~TESObjectMISCIcon() override;
};

struct TESObjectMISCValue : TESObjectMISCComponent
{
    unsigned char data[0x8];
    ~TESObjectMISCValue() override;
};

struct TESObjectMISCWeight : TESObjectMISCComponent
{
    unsigned char data[0x8];
    ~TESObjectMISCWeight() override;
};

struct TESObjectMISCDamage : TESObjectMISCComponent
{
    unsigned char data[0x8];
    ~TESObjectMISCDamage() override;
};

struct TESObjectMISCMessage : TESObjectMISCComponent
{
    unsigned char data[0x10];
    ~TESObjectMISCMessage() override;
};

struct TESObjectMISCSounds : TESObjectMISCComponent
{
    unsigned char data[0x10];
    ~TESObjectMISCSounds() override;
};

struct TESObjectMISCKeywords : TESObjectMISCComponent
{
    unsigned char data[0x10];
    ~TESObjectMISCKeywords() override;
};

struct TESObjectMISC : TESObjectMISCBound,
                       TESObjectMISCName,
                       TESObjectMISCModel,
                       TESObjectMISCIcon,
                       TESObjectMISCValue,
                       TESObjectMISCWeight,
                       TESObjectMISCDamage,
                       TESObjectMISCMessage,
                       TESObjectMISCSounds,
                       TESObjectMISCKeywords
{
    ~TESObjectMISC() override;
};

static_assert(sizeof(TESObjectMISC) == 0x100, "Miscellaneous object size");
