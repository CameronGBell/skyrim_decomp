// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function159f570, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, VariantBool, kVariantTrue, kClassContextAll: GUESS(low)
// data1, data2, data3, data4, IUnknown::QueryInterface, IUnknown::AddRef, IUnknown::Release, GUID, IUnknown, INetworkListManager, INetworkListManager::IsConnectedToInternet, CLSID_NetworkListManager, IID_INetworkListManager, CoCreateInstance: GUESS(high) STANDIN; public Windows COM interface, identified by its GUIDs
// 0x159f570 Function159f570
// CI hash: 0x159f570 ?Function159f570@@YA_NXZ
// Adapted bodies: none
#include "FreeFunction_159f570.h"

// Any COM failure or exception leaves the answer false.
bool Function159f570()
{
    bool connected = false;
    try {
        INetworkListManager* manager;
        if (CoCreateInstance(CLSID_NetworkListManager, nullptr, kClassContextAll, IID_INetworkListManager,
                reinterpret_cast<void**>(&manager)) >= 0) {
            VariantBool value = 0;
            if (manager->IsConnectedToInternet(&value) >= 0) {
                connected = value == kVariantTrue;
            }
            manager->Release();
        }
    } catch (...) {
        // Being offline and being unable to ask are reported the same way.
    }
    return connected;
}
