// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its RTTI type names).
// Code origin: original reconstruction from the pinned image listing; names and declarations as labelled below
// DispelEffect, DispelEffect::ShouldApply: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicTarget, Character: EXE_RTTI
// MagicTarget, Character: STANDIN GUESS(low); only the polymorphism and the base relation the cast needs are declared
// ApplyData5c66b0, ApplyData5c66b0::target, a_data: GUESS(low); the function is declared static with the data as its parameter, because the compared code reads the target straight from the first argument
#pragma once

#include <cstddef>

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00
};

class Character : public MagicTarget
{
};

struct ApplyData5c66b0
{
    MagicTarget* target;  // 00
};
static_assert(offsetof(ApplyData5c66b0, target) == 0x00, "ApplyData5c66b0::target offset");

class DispelEffect
{
public:
    static bool ShouldApply(const ApplyData5c66b0* a_data);
};
