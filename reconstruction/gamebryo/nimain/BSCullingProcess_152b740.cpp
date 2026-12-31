// Source exposure: mixed (local pinned-image analysis and community PDB facts).
// Code origin: original reconstruction from the contributor-owned image.
// Adapted bodies: none
// 0x152b740 CullDescriptor::DispatchCullAndAccumulate
// CI hash: 0x152b740 ?DispatchCullAndAccumulate@CullDescriptor@@QEAAXHH@Z
#include "BSCullingProcess_152b740.h"

// Culls what the descriptor names and, in the scene pass, hands the visible geometry to its accumulator.
void CullDescriptor::DispatchCullAndAccumulate(std::int32_t a_mode, std::int32_t a_pass)
{
    AutoMemContext memoryContext(kCullingMemoryContext);

    static BSCullingProcess          s_cullingProcess(nullptr);
    static BSParabolicCullingProcess s_parabolicProcess(nullptr);

    BSCullingProcess* sharedProcess;
    if (ringSelect) {
        sharedProcess = &s_parabolicProcess;
    } else {
        sharedProcess = &s_cullingProcess;
    }

    BSCullingProcess* process = SetupCullingProcess(a_pass, this, sharedProcess);
    RunCullingProcess(process, a_mode, camera, sceneRoot, lightData, unk61, geometryListProcess);

    if (a_pass == kPassScene) {
        process->AccumulateGeometry(accumulator);
        process->ClearCollectedGeometry();
    } else if (a_pass == kPassGeometryList) {
        process->FlushAlphaGroupQueue();
    }

    // The shared processes must not keep the portal graph of this scene.
    if (accumulator) {
        s_cullingProcess.portalGraphEntry = nullptr;
        s_parabolicProcess.portalGraphEntry = nullptr;
    }
}
