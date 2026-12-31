// Source exposure: mixed (pinned image listing and project declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc6a190 Objc6a190::Functionc6a190
// Adapted bodies: none.
// CI hash: 0xc6a190 ?Functionc6a190@Objc6a190@@QEAA?AUObjectc6a190@@XZ
#include "Objc6a190.h"

// Read the root object of a binary tagfile, handling the early string table format.
Objectc6a190 Objc6a190::Functionc6a190()
{
    const unsigned magicA = 0xcab00d1e;
    const unsigned magicB = 0xd011face;
    const int formatWarning = 0x2ab6036f;
    {
        unsigned first;
        unsigned second;
        archive.ReadArrayGeneric_cc05c0(&first, sizeof(first), 1);
        archive.ReadArrayGeneric_cc05c0(&second, sizeof(second), 1);
        if (first != magicA || second != magicB) {
            {
                char buffer[512];
                Streamc6a190 error(buffer, sizeof(buffer));
                error << g_badHeaderc6a190;
                g_reportc6a190->Message(1, formatWarning, buffer, g_sourcec6a190, 522);
            }
            return Objectc6a190(nullptr);
        }
    }

    for (int tag = ReadInt(); tag != -1; tag = ReadInt()) {
        switch (tag) {
        case 1:
            unk00 = ReadValue();
            switch (unk00) {
            case 0:
                break;
            case 1:
                if (ReadValue() != 1) {
                    return Objectc6a190(nullptr);
                }
                names._size = 0;
                names.pushBack(g_emptyc6a190);
                names.pushBack(nullptr);
                Appendc6a190(names, hkContainerHeapAllocator::getAllocator(), g_namesc6a190, 1752);
                nameCount = 1754;
                break;
            case 2:
            case 3:
                objects.pushBack(nullptr);
                break;
            default:
                {
                    char buffer[512];
                    Streamc6a190 error(buffer, sizeof(buffer));
                    error << g_badVersionc6a190 << static_cast<int>(unk00);
                    g_reportc6a190->Message(1, formatWarning, buffer, g_sourcec6a190, 569);
                }
                return Objectc6a190(nullptr);
            }
            break;
        case 2:
            if (ReadClass() == 1) {
                return Objectc6a190(nullptr);
            }
            break;
        case 3:
        case 4:
        case 6: {
            Objectc6a190 result = ReadObject(tag, 0);
            if (static_cast<int>(unk00) < 2) {
                return result;
            }
            break;
        }
        case 7:
            return Objectc6a190(objects._data[1]);
        default:
            return Objectc6a190(nullptr);
        }
    }
    return Objectc6a190(nullptr);
}
