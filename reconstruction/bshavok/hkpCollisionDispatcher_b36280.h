// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts, declarations and sibling sources through hkReferencedObject_aac9a0.h and Agent3FuncsIntern_c31020.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CreateNullAgentb3cbd0, GetPenetrationsb3cbb0, GetClosestPointsb3cba0, LinearCastb3cbc0, CreateNullb36440, DestroyNullb36450, ProcessNullb36460, i, j: GUESS(low)
// hkpCollisionDispatcher and its parts: from bshavok/hkpCollisionDispatcher_b345a0.h, labelled there
// kDefaultPriority: GUESS(low)
#pragma once

#include "hkpCollisionDispatcher_b345a0.h"

// The functions of the agent that does nothing, with the signatures of the tables they go into. They are merged without a class of
// their own, as LeafAddressb3cbd0, Objb3cbb0, Objb3cba0, Objb3cbc0, Functionb36440, Objb36450 and Functionb36460.
hkpCollisionAgent* CreateNullAgentb3cbd0(const hkpCdBody&, const hkpCdBody&, const hkpCollisionInput&, hkpContactMgr*);                                       // callee at 0xb3cbd0
void GetPenetrationsb3cbb0(const hkpCdBody&, const hkpCdBody&, const hkpCollisionInput&, hkpCdBodyPairCollector&);                                             // callee at 0xb3cbb0
void GetClosestPointsb3cba0(const hkpCdBody&, const hkpCdBody&, const hkpCollisionInput&, hkpCdPointCollector&);                                               // callee at 0xb3cba0
void LinearCastb3cbc0(const hkpCdBody&, const hkpCdBody&, const hkpLinearCastCollisionInput&, hkpCdPointCollector&, hkpCdPointCollector*);                     // callee at 0xb3cbc0
void CreateNullb36440();                                                                                                                                       // callee at 0xb36440
void DestroyNullb36450();                                                                                                                                      // callee at 0xb36450
void ProcessNullb36460();                                                                                                                                      // callee at 0xb36460
