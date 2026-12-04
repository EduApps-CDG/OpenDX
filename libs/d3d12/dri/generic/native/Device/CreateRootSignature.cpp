#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements CreateRootSignature on the original native object state. */
HRESULT Device::nativeCreateRootSignature(UINT mask, const void* bytes, SIZE_T size, REFIID iid, void** output) {
        // Do not create a GPU pipeline with an unsupported constant or texture layout.
        if (mask > 1 || !supportedRoot(bytes, size)) return reject(output);
        return create<Root>(iid, output, owner);
    }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Parses and validates the serialized root signature. */
HRESULT Device::CreateRootSignature(UINT mask, const void* bytes, SIZE_T size, REFIID iid, void** output) {
        return ODX_DRI_CALL(*driOperations, CreateRootSignature, mask, bytes, size, iid, output);
    }

} // namespace odx::dri::d3d12::native
