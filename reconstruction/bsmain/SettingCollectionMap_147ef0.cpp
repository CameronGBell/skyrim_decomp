// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged unit bsmain/GameSettingCollection_147f80, whose header holds the class; explicit instantiation of its base.
// SPDX-License-Identifier: CC0-1.0
// 0x147ef0 SettingCollectionMap<Setting>::`scalar deleting destructor'
// CI hash: 0x147ef0 ??_G?$SettingCollectionMap@VSetting@@@@UEAAPEAXI@Z
// Adapted bodies: the inline SettingCollectionMap destructor of reconstruction/bsmain/GameSettingCollection_147f80.h
#include "SettingCollectionMap_147ef0.h"

// Empties the settings map, then destroys it and the base.
template class SettingCollectionMap<Setting>;
