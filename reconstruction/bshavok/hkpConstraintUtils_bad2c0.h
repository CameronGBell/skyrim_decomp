// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintMotor, hkErrStream, hkError, hkpConstraintData, hkpLimitedHingeConstraintData, hkpRagdollConstraintData: EXE_RTTI STANDIN; only what these functions need is declared
// hkpConstraintData::GetType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Unk01, Unk02, Message, g_error, g_sourceFileName, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, unk10, motor, GetTwistMotor, GetConeMotor, GetPlaneMotor, hkpConstraintUtils, GetConstraintMotors, g_noMotorsText, writer, unk18: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkErrStream (hkOstream); hkError (hkSingleton<...>)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// Texts of the game, referred to and not repeated here.
extern const char g_noMotorsText[];  // data at 0x19fb700

class hkpConstraintMotor;

class hkErrStream : public hkReferencedObject
{
public:
    hkErrStream(char* a_buffer, std::int32_t a_size);  // callee at 0xaa6e90
    ~hkErrStream();                                    // callee at 0xaaeed0

    hkErrStream& operator<<(const char* a_text);  // callee at 0xaaf000

    hkReferencedObject* writer;      // 10
    std::uint8_t        unk18[0x8];  // 18
};

class hkError : public hkReferencedObject
{
public:
    virtual void         Unk01();
    virtual void         Unk02();
    virtual std::int32_t Message(std::int32_t a_kind, std::int32_t a_id, const char* a_text, const char* a_file, std::int32_t a_line);
};

extern hkError* g_error;

// The name that the error message gives for its place.
extern const char g_sourceFileName[];

class hkpConstraintData : public hkReferencedObject
{
public:
    virtual void         Unk01();
    virtual void         Unk02();
    virtual void         Unk03();
    virtual void         Unk04();
    virtual void         Unk05();
    virtual void         Unk06();
    virtual void         Unk07();
    virtual void         Unk08();
    virtual void         Unk09();
    virtual void         Unk0A();
    virtual std::int32_t GetType() const;
};

class hkpLimitedHingeConstraintData : public hkpConstraintData
{
public:
    std::uint8_t        unk10[0xC0];  // 10
    hkpConstraintMotor* motor;        // D0
};

class hkpRagdollConstraintData : public hkpConstraintData
{
public:
    hkpConstraintMotor* GetTwistMotor() const;  // callee at 0xb657e0
    hkpConstraintMotor* GetConeMotor() const;   // callee at 0xb65800
    hkpConstraintMotor* GetPlaneMotor() const;  // callee at 0xb65830
};

class hkpConstraintUtils
{
public:
    static std::int32_t GetConstraintMotors(const hkpConstraintData* a_data, hkpConstraintMotor*& a_motor0, hkpConstraintMotor*& a_motor1, hkpConstraintMotor*& a_motor2);
};
