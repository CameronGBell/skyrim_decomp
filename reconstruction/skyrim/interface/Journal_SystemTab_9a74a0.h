// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing; a public Fallout 4 sibling decompilation, named by the origin check only).
// Code origin: written from the pinned image listing; the script value and argument-list stand-ins follow MainMenu_95cf10.h of the open pull request 4082 (commit 94f73a4b0a, same contributor, MIT), which follows the merged unit unmapped/support/DialogueMenu_92af00.h; the constructor from a truth value and FxResponseArgs::Add follow CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140af0000_a_o2.cpp:196 resembles GFxValue::GFxValue (not opened while drafting; nothing was adapted from it; CC0-1.0).
// Adapted bodies: GFxValue and FxResponseArgs, from MainMenu_95cf10.h of the open pull request 4082 (commit 94f73a4b0a, same contributor, MIT) and shaped like the stand-ins in unmapped/support/DialogueMenu_92af00.h; GFxValue::GFxValue, after GFxValue::GFxValue (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp:485, MIT); FxResponseArgs::Add, after FxResponseArgs::Add (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/F/FxResponseArgs.h:29, MIT)
// Journal_SystemTab: EXE_RTTI STANDIN; both functions are registered as script callbacks by the class's virtual function 0x9a5f60
// FxResponseArgsBase, FxResponseArgs: EXE_RTTI STANDIN; only the members the compared code uses are declared
// GFxValue, GFxValue::ObjectInterface, GFxValue::ObjectInterface::ObjectAddRef, GFxValue::ObjectInterface::ObjectRelease, GFxValue::GFxValue, GFxValue::~GFxValue, GFxValue::operator=, _objectInterface, _type, _value, kBoolean, ValueUnion, boolean, obj: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// FxResponseArgs::FxResponseArgs, FxResponseArgs::Add, _values, _index, a_rhs, a_val: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FxDelegateArgs, FxDelegateArgs::Respond, a_params: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the callee at 0x117a8a0 does what the community body of Respond does
// Journal_SystemTab::Function9a74a0, Journal_SystemTab::Function9a76a0, kManagedBitIndex, TestValueBit, a_word, a_bit, a_owner, a_object, a_callArgs, unk0C, responseArgs: GUESS(low)
// CallbackProcessor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_processor: GUESS(low)
// Journal_SystemTab::Function9a81d0, Journal_SystemTab::Function9a8dd0: GUESS(low)
// Journal_SystemTab::Accept: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Journal_SystemTab::~Journal_SystemTab: GUESS(low); the first slot of the class's table
// Journal_SystemTab::RequestInputMappings, Journal_SystemTab::StartRemapMode, Journal_SystemTab::ResetControlsToDefaults, Journal_SystemTab::ResetControlsToDefaultsOunce, Journal_SystemTab::RequestGameplayOptions, Journal_SystemTab::RequestDisplayOptions, Journal_SystemTab::RequestAudioOptions, Journal_SystemTab::OptionChange: GUESS(low); named after the text each callback is registered under
#pragma once

#include <cstddef>
#include <cstdint>

// Reads one bit of a flag word.
inline bool TestValueBit(std::uint32_t a_word, std::uint32_t a_bit)
{
    return ((a_word >> a_bit) & 1u) != 0;
}

// A script value; a managed one holds a reference that its object interface gives back.
class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        void ObjectAddRef(GFxValue* a_owner, void* a_object);   // callee at 0xcf6830
        void ObjectRelease(GFxValue* a_owner, void* a_object);  // callee at 0xcf6890
    };

    union ValueUnion
    {
        bool  boolean;
        void* obj;
    };

    static constexpr std::uint32_t kBoolean = 2;
    static constexpr std::uint32_t kManagedBitIndex = 6;

    GFxValue();  // callee at 0x575550

    // Wraps a truth value.
    GFxValue(bool a_rhs) :
        _objectInterface(nullptr),
        _type(kBoolean)
    {
        _value.boolean = a_rhs;
    }

    // Gives back the reference of a managed value.
    ~GFxValue()
    {
        if (TestValueBit(_type, kManagedBitIndex)) {
            _objectInterface->ObjectRelease(this, _value.obj);
        }
    }

    // Gives back the old reference, copies the value and takes a new reference when it is managed.
    GFxValue& operator=(const GFxValue& a_rhs)
    {
        if (TestValueBit(_type, kManagedBitIndex)) {
            _objectInterface->ObjectRelease(this, _value.obj);
            _objectInterface = nullptr;
        }
        _type = a_rhs._type;
        _value = a_rhs._value;
        if (TestValueBit(_type, kManagedBitIndex)) {
            _objectInterface = a_rhs._objectInterface;
            _objectInterface->ObjectAddRef(this, _value.obj);
        }
        return *this;
    }

    ObjectInterface* _objectInterface;  // 00
    std::uint32_t    _type;             // 08
    std::uint32_t    unk0C;             // 0C
    ValueUnion       _value;            // 10
};
static_assert(offsetof(GFxValue, _type) == 0x08, "GFxValue::_type offset");
static_assert(offsetof(GFxValue, _value) == 0x10, "GFxValue::_value offset");
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

class FxResponseArgsBase
{
public:
    // Lets the argument list be destroyed through its base.
    virtual ~FxResponseArgsBase() {}
};

// The argument list handed to the movie: value 0 is reserved for the response data, the added values follow.
template <std::uint32_t SIZE>
class FxResponseArgs : public FxResponseArgsBase
{
public:
    // Starts with only the reserved value.
    FxResponseArgs() :
        _index(1)
    {
    }

    // Appends a value while there is room.
    void Add(const GFxValue& a_val)
    {
        if (_index <= SIZE) {
            _values[_index++] = a_val;
        }
    }

    GFxValue      _values[SIZE + 1];  // 08
    std::uint32_t _index;             // 08 + 0x18 * (SIZE + 1)
};
static_assert(sizeof(FxResponseArgs<1>) == 0x40, "FxResponseArgs<1> size");

class FxDelegateArgs
{
public:
    void Respond(FxResponseArgsBase& a_params) const;  // callee at 0x117a8a0
};

class CallbackProcessor;

// The system tab of the journal; only what the functions here use is declared.
class Journal_SystemTab
{
public:
    virtual ~Journal_SystemTab();                           // 00
    virtual void Accept(CallbackProcessor* a_processor);  // 01, compared: 0x9a5f60
    void Function9a81d0(CallbackProcessor* a_processor);  // compared: 0x9a81d0
    void Function9a8dd0(CallbackProcessor* a_processor);  // compared: 0x9a8dd0

    static void RequestInputMappings(const FxDelegateArgs& a_params);  // callee at 0x9a8580
    static void StartRemapMode(const FxDelegateArgs& a_params);  // callee at 0x9a8620
    static void ResetControlsToDefaults(const FxDelegateArgs& a_params);  // callee at 0x9a8730
    static void ResetControlsToDefaultsOunce(const FxDelegateArgs& a_params);  // callee at 0x9a8790
    static void RequestGameplayOptions(const FxDelegateArgs& a_params);  // callee at 0x9a8f30
    static void RequestDisplayOptions(const FxDelegateArgs& a_params);  // callee at 0x9aa0f0
    static void RequestAudioOptions(const FxDelegateArgs& a_params);  // callee at 0x9aaf70
    static void OptionChange(const FxDelegateArgs& a_params);  // callee at 0x9ab260

    static void Function9a74a0(const FxDelegateArgs& a_callArgs);  // compared: 0x9a74a0
    static void Function9a76a0(const FxDelegateArgs& a_callArgs);  // compared: 0x9a76a0
};
