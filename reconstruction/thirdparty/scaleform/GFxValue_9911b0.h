// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; a sibling body named below only by the similarity check).
// Code origin: declarations, and four short tests and reads of the type word and the value
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// _args, _handler, _movieView, _numArgs, _objectInterface, _responseID, _type, _value, FxDelegateArgs, FxDelegateHandler, GFxMovieView, GFxValue, number, string, ValueUnion, ValueUnion::boolean, managedString, wideString, managedWideString, obj, ValueType, kUndefined, kNull, kBoolean, kNumber, kString, kStringW, kObject, kArray, kDisplayObject, kConvertBit, kValueMask, kTypeMask, GetType, GetString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk0C: GUESS(low)
// a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue::ObjectInterface, GFxValue::ObjectInterface::_movieRoot, a_data, a_movieRoot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GFxValue::ObjectInterface::SetDisplayMatrix, GFxValue::ObjectInterface::ResolveCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxASCharacter, GFxMovieRoot, GMatrix2D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_matrix: GUESS(low)
// GFxValue::SetUndefined, GFxValue::IsManagedValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue::kManagedBitIndex: GUESS(low)
// GFxValue::CleanManaged: GUESS(low); as in ManagedValue_cf6e60.h
// Adapted bodies: GFxValue::GetType and GFxValue::GetString from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp:656 and :735 (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b10000_c_f4.cpp:31 resembles GFxValue::IsManagedValue (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b40000_a_o2.cpp:749 resembles GFxValue::GetString (found by the origin check after the draft; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class FxDelegateHandler;
class GFxASCharacter;
class GFxMovieRoot;
class GFxMovieView;
class GMatrix2D;

// A value handed over by a movie: a number or a text.
class GFxValue
{
public:
    // What gives access to the object behind a value.
    class ObjectInterface
    {
    public:
        // Gives the character a value stands for a new transform.
        bool SetDisplayMatrix(void* a_data, const GMatrix2D& a_matrix);  // compared: 0xcf7f70

        // Finds the display character a value's data stands for, or null.
        static GFxASCharacter* ResolveCharacter(void* a_data, GFxMovieRoot* a_movieRoot);

        GFxMovieRoot* _movieRoot;  // 00
    };


    union ValueUnion
    {
        double             number;
        bool               boolean;
        const char*        string;
        const char**       managedString;
        const wchar_t*     wideString;
        const wchar_t**    managedWideString;
        void*              obj;
    };

    // The low bits of the type word.
    enum ValueType
    {
        kUndefined = 0x00,
        kNull = 0x01,
        kBoolean = 0x02,
        kNumber = 0x03,
        kString = 0x04,
        kStringW = 0x05,
        kObject = 0x06,
        kArray = 0x07,
        kDisplayObject = 0x08,

        kConvertBit = 1 << 7,
        kValueMask = 0x0F,
        kTypeMask = kConvertBit | kValueMask,
    };

    static constexpr std::uint32_t kManagedBitIndex = 6;  // set while the value holds a reference to an object

    GFxValue& operator=(const GFxValue& a_rhs);  // callee at 0x5759c0

    void CleanManaged();  // callee at 0xcf6e60

    // Whether the value holds a reference to an object.
    bool IsManagedValue() const { return (_type >> kManagedBitIndex) & 1; }

    ValueType GetType() const { return static_cast<ValueType>(_type & kTypeMask); }

    // The text of a string value; a managed value points at the place that keeps the text.
    const char* GetString() const { return IsManagedValue() ? *_value.managedString : _value.string; }

    void SetUndefined()
    {
        if (IsManagedValue()) {
            CleanManaged();
        }
        _type = 0;
    }

    ObjectInterface* _objectInterface;  // 00
    std::uint32_t    _type;             // 08
    std::uint32_t    unk0C;             // 0C
    ValueUnion       _value;            // 10
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

class FxDelegateArgs
{
public:
    GFxValue           _responseID;  // 00
    FxDelegateHandler* _handler;     // 18
    GFxMovieView*      _movieView;   // 20
    const GFxValue*    _args;        // 28
    std::uint32_t      _numArgs;     // 30
};
static_assert(offsetof(FxDelegateArgs, _args) == 0x28, "FxDelegateArgs::_args offset");
