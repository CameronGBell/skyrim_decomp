// Source exposure: mixed (sibling decompilation code; the sources named in the included header; the pinned image listing).
// Code origin: the check of the format mark is adapted from the sibling decompilation cited below, the rest follows OpenForUpdate in FutBinaryFileC_15a0350.cpp; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x159ff60 FutBinaryFileC::OpenForReading
// CI hash: 0x159ff60 ?OpenForReading@FutBinaryFileC@@UEAA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
// Labels: in the header of this unit.
// Body of OpenForReading, the check of the format mark: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted, the check of a second copy of the mark
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14292e150.cpp:1 (CC0-1.0)
// Adapted bodies: OpenForReading, from FutBinaryFileC::OpenForUpdate, from reconstruction/skyrim_shared/facegen/FutBinaryFileC_15a0350.cpp, which adapts the check of the format mark from src/f4global/f4g_14292e150.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
#include "FutBinaryFileC_159ff60.h"

#include <vector>

// Closes the file that is open, opens the one at the path for reading and checks its format mark. A version digit above
// zero must be the one that the object has; the object takes the digit of the file.
bool FutBinaryFileC::OpenForReading(const std::string& a_path)
{
    Close();
    fptr = std::fopen(a_path.c_str(), kReadMode);
    if (fptr == nullptr)
    {
        Function159f770(kOpenError, a_path);
        return false;
    }

    // One character more than the mark, which stays zero and ends the text.
    std::vector<char> mark(fileId.size() + 1);
    // A failed read has already recorded its error and closed the file.
    if (!Read(&mark[0], static_cast<std::uint32_t>(fileId.size()), 1))
    {
        return false;
    }
    std::vector<char> comparable(mark);
    comparable[kVersionDigit] = fileId[kVersionDigit];
    if (fileId != &comparable[0])
    {
        Function159f770(kFormatError, a_path);
        Close();
        return false;
    }
    if (mark[kVersionDigit] > '0' && fileId[kVersionDigit] != mark[kVersionDigit])
    {
        Function159f770(kOpenError, a_path);
        Close();
        return false;
    }
    fileId[kVersionDigit] = mark[kVersionDigit];
    m_fname = a_path;
    return true;
}
