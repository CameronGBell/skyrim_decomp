// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and 2013 map names through the included bsscript/CodeTasklet_14d1e60.h; through its merged headers also FO4 PDB hints and sibling sources).
// Code origin: adapted; the reading of the operands follows the merged bsscript/CodeTasklet_14d1e60.cpp; the rest is original reconstruction from the pinned image listing; placeholder names; the shared types come unchanged from the included header.
// Adapted bodies: none in this header; see bsscript/CodeTasklet_14d2110.cpp.
// SPDX-License-Identifier: CC0-1.0
// CodeTasklet_14d1e60, g_str_1b2c060, ReportError, CompareValues: from bsscript/CodeTasklet_14d1e60.h, labelled there
// BSScript, Internal, CodeTasklet, InstructionReader, Operand, Variable, TypeInfo, ReadOperand, LoadOperand, StoreValue, IsArray, RawType, kNone, kBool, kObject, varType: declared and labelled in headers that bsscript/CodeTasklet_14d1e60.h includes
// CodeTasklet_14d2110: GUESS(low) STANDIN; a view of the shared CodeTasklet that adds the handlers of this unit
// CodeTasklet_14d2110::ExecuteCompareLess, CodeTasklet_14d2110::ExecuteCompareLessEqual, CodeTasklet_14d2110::ExecuteCompareGreater, CodeTasklet_14d2110::ExecuteCompareGreaterEqual: GUESS(low)
// g_str_1b2c088, g_str_1b2c0b0, g_str_1b2c0e0, g_str_1b2c110, g_str_1b2c138, g_str_1b2c168: GUESS(low)
// CodeTasklet_14d2110::GetUnmangledRawType: GUESS(low); named after TypeInfo::GetUnmangledRawType, which it stands for; that member is declared and labelled in the headers that the included header includes
// a_reader, a_type, type, order, target, lhsOperand, rhsOperand, operandsRead, lhs, rhs: GUESS(low); parameters and locals
#pragma once

#include "bsscript/CodeTasklet_14d1e60.h"

// Error messages of the handlers below (text in the image).
extern const char g_str_1b2c088[];  // rva: 0x1b2c088
extern const char g_str_1b2c0b0[];  // rva: 0x1b2c0b0
extern const char g_str_1b2c0e0[];  // rva: 0x1b2c0e0
extern const char g_str_1b2c110[];  // rva: 0x1b2c110
extern const char g_str_1b2c138[];  // rva: 0x1b2c138
extern const char g_str_1b2c168[];  // rva: 0x1b2c168

namespace BSScript
{
    namespace Internal
    {
        // More handlers of the shared tasklet: the ordering comparisons.
        class CodeTasklet_14d2110 : public CodeTasklet_14d1e60
        {
        public:
            void ExecuteCompareLess(InstructionReader& a_reader);  // compared: 0x14d2110
            void ExecuteCompareLessEqual(InstructionReader& a_reader);  // compared: 0x14d23f0
            void ExecuteCompareGreater(InstructionReader& a_reader);  // compared: 0x14d26d0
            void ExecuteCompareGreaterEqual(InstructionReader& a_reader);  // compared: 0x14d29b0

            // The plain number of a type, as TypeInfo::GetUnmangledRawType gives it; the handlers call the copy that stands on its own.
            static TypeInfo::RawType GetUnmangledRawType(const TypeInfo& a_type);  // callee at 0x14cb060
        };
        static_assert(sizeof(CodeTasklet_14d2110) == sizeof(CodeTasklet), "CodeTasklet_14d2110 adds no members");
    }
}
