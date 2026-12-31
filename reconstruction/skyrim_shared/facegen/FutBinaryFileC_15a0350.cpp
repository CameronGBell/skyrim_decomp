// Source exposure: mixed (sibling decompilation code; the sources named in the included header; the pinned image listing).
// Code origin: the check of the format mark is adapted from the sibling decompilation cited below, the rest follows OpenForAppending in FutBinaryFileC_15a0260.cpp; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15a0350 FutBinaryFileC::OpenForUpdate
// CI hash: 0x15a0350 ?OpenForUpdate@FutBinaryFileC@@UEAA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
// Labels: in the header of this unit.
// Body of OpenForUpdate, the check of the format mark: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted, the check of a second copy of the mark
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14292e150.cpp:1 (CC0-1.0)
// Adapted bodies: OpenForUpdate, from src/f4global/f4g_14292e150.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0) the check of the format mark only; the rest from FutBinaryFileC::OpenForAppending, from reconstruction/skyrim_shared/facegen/FutBinaryFileC_15a0260.cpp.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
#include "FutBinaryFileC_15a0350.h"

#include <vector>

// Closes the file that is open, opens the one at the path and checks its format mark, whatever its version digit is.
bool FutBinaryFileC::OpenForUpdate(const std::string& a_path)
{
    Close();
    fptr = std::fopen(a_path.c_str(), kUpdateMode);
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
    fileId[kVersionDigit] = kFirstVersion;
    m_fname = a_path;
    return true;
}
