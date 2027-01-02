// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiControllerManager, NiControllerSequence, NiTimeController, NiObjectNET: EXE_RTTI
// NiControllerManager::AddSequence, sequenceArray, stringMap, target, name, accumRootName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddSequence: SYMBOLS(tesv-2013-map); the name is permitted by the 2026-11-22 decision in docs/authorizations.md
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::Copy, BSFixedString::HasValue: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// BSFixedString::value: GUESS(low)
// SequenceMap_f501f0, PreviousValueFunctor_f501f0, Functionf577c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/gamebryo/nimain/NiPointer.h"
#include "../../../../reconstruction/gamebryo/nianimation/NiTimeController_ef7cf0.h"

class NiControllerManager;
class NiControllerSequence;
class NiCloningProcess;
class NiStream;

// A pooled string handle; only the members AddSequence uses are declared.
class BSFixedString
{
public:
    BSFixedString(const BSFixedString& a_rhs);
    ~BSFixedString();
    void Copy(const BSFixedString& a_rhs);
    bool HasValue() const;

    const char* value;  // 00
};
static_assert(sizeof(BSFixedString) == 8, "BSFixedString size");

// The target a controller animates; only its name is read here.
class NiObjectNET : public NiObject
{
public:
    BSFixedString name;         // 10
    std::uint8_t  unk18[0x18];  // 18
};

// One animation sequence; only the members AddSequence touches are modelled.
class NiControllerSequence : public NiObject
{
public:
    BSFixedString        name;           // 10
    std::uint8_t         unk18[0x48];    // 18
    NiControllerManager* owner;          // 60
    std::uint8_t         unk68[0x20];    // 68
    BSFixedString        accumRootName;  // 88
    std::uint8_t         unk90[0x28];    // 90
};
static_assert(offsetof(NiControllerSequence, owner) == 0x60, "NiControllerSequence owner offset");
static_assert(offsetof(NiControllerSequence, accumRootName) == 0x88, "NiControllerSequence accumRootName offset");
static_assert(sizeof(NiControllerSequence) == 0xB8, "NiControllerSequence size");

// The manager's growing list of counted sequences; only the append is used here.
class NiControllerSequenceArray_f501f0
{
public:
    virtual ~NiControllerSequenceArray_f501f0();
    std::uint32_t AddLastEmpty(const NiPointer<NiControllerSequence>& a_element);

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(NiControllerSequenceArray_f501f0) == 0x18, "NiControllerSequenceArray_f501f0 size");

// Name-keyed scatter table from a sequence name to its sequence; only the insertion is used here.
class SequenceMap_f501f0
{
public:
    bool SetAtImpl(const BSFixedString& a_key, void* const& a_value, struct PreviousValueFunctor_f501f0& a_previousValue);

    std::uint32_t unk00;       // 00
    std::uint32_t uiSize;      // 04
    std::uint32_t uiFree;      // 08
    std::uint32_t uiLastFree;  // 0C
    void*         pSentinel;   // 10
    std::uint64_t unk18;       // 18
    void*         pTable;      // 20
};
static_assert(sizeof(SequenceMap_f501f0) == 0x28, "SequenceMap_f501f0 size");

struct PreviousValueFunctor_f501f0
{
};

// Binds the sequence's targets to the manager's target; false when it cannot.
bool Functionf577c0(NiControllerSequence* a_sequence, NiObjectNET* a_target);

class NiControllerManager : public NiTimeController
{
public:
    virtual ~NiControllerManager();                                  // 00
    virtual const NiRTTI* GetRTTI() const;                           // 02
    virtual NiObject* CreateClone(NiCloningProcess& a_cloning);      // 17
    virtual void LoadBinary(NiStream& a_stream);                     // 18
    virtual void LinkObject(NiStream& a_stream);                     // 19
    virtual bool RegisterStreamables(NiStream& a_stream);            // 1A
    virtual void SaveBinary(NiStream& a_stream);                     // 1B
    virtual bool IsEqual(NiObject* a_object);                        // 1C
    virtual void ProcessClone(NiCloningProcess& a_cloning);          // 1D
    virtual void PostLinkObject(NiStream& a_stream);                 // 1E
    virtual NiControllerManager* AsNiControllerManager() override;   // 24
    virtual void Start(float a_time);                                // 25
    virtual void Stop();                                             // 26
    virtual void Update(float a_time);                               // 27
    virtual void SetTarget(NiObjectNET* a_target);                   // 28
    virtual bool TargetIsRequiredType() const;                       // 2E
    virtual void Start();                                            // 2F

    bool AddSequence(NiControllerSequence* a_sequence, const BSFixedString& a_name, bool a_storeTargets);  // compared: 0xf501f0
    void Function2e3270();  // compared: 0x2e3270

    NiControllerSequenceArray_f501f0 sequenceArray;  // 48
    std::uint8_t unk60[0x10];                        // 60 active sequences
    std::uint64_t unk70;                             // 70
    SequenceMap_f501f0 stringMap;                    // 78
    std::uint8_t unkA0[0x28];                        // A0 listener, cumulative and temporary blends
};
static_assert(offsetof(NiControllerManager, sequenceArray) == 0x48, "NiControllerManager::sequenceArray offset");
static_assert(offsetof(NiControllerManager, stringMap) == 0x78, "NiControllerManager::stringMap offset");
static_assert(sizeof(NiControllerManager) == 0xC8, "NiControllerManager size");
