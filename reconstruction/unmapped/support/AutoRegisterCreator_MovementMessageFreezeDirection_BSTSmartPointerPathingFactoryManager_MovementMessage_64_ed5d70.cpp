// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xed5d70 AutoRegisterCreator_MovementMessageFreezeDirection_BSTSmartPointerPathingFactoryManager_MovementMessage_64::Func4
// Adapted bodies: none
#include "AutoRegisterCreator_MovementMessageFreezeDirection_BSTSmartPointerPathingFactoryManager_MovementMessage_64_ed5d70.h"

#include <cstring>

// Concatenates prefix and suffix into a MAX_PATH buffer and assigns the result to a_out when both pointers are non-null.
bool AutoRegisterCreator_MovementMessageFreezeDirection_BSTSmartPointerPathingFactoryManager_MovementMessage_64::Func4(BSFixedStringEd5d70* a_out)
{
    if (prefix != nullptr && suffix != nullptr) {
        char buffer[0x104];
        strcpy_s(buffer, sizeof(buffer), prefix);
        strcat_s(buffer, sizeof(buffer), suffix);
        *a_out = buffer;
        return true;
    }
    return false;
}
