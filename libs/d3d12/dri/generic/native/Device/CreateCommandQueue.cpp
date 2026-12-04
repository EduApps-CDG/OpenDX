#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements CreateCommandQueue on the original native object state. */
HRESULT Device::nativeCreateCommandQueue(const D3D12_COMMAND_QUEUE_DESC* desc, REFIID iid, void** output) {
        // Compute, copy and non-default priorities are outside this path.
        if (!desc || desc->Type != D3D12_COMMAND_LIST_TYPE_DIRECT || desc->Flags || desc->Priority || desc->NodeMask > 1) {
            return reject(output);
        }
        return create<Queue>(iid, output, owner);
    }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Creates a direct queue on the validated Xe engine. */
HRESULT Device::CreateCommandQueue(const D3D12_COMMAND_QUEUE_DESC* desc, REFIID iid, void** output) {
        return ODX_DRI_CALL(*driOperations, CreateCommandQueue, desc, iid, output);
    }

} // namespace odx::dri::d3d12::native
