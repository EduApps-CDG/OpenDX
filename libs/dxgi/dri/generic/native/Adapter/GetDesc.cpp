#include "../detail/adapter.hpp"

namespace odx::dri::dxgi::native {

/** Implements GetDesc on the original native object state. */
HRESULT Adapter::nativeGetDesc(DXGI_ADAPTER_DESC* output) {
        // The base structure omits only the extended flags.
        if (!output) return E_POINTER;
        std::copy_n(description.Description, std::size(description.Description), output->Description);
        output->VendorId = description.VendorId;
        output->DeviceId = description.DeviceId;
        output->SubSysId = description.SubSysId;
        output->Revision = description.Revision;
        output->DedicatedVideoMemory = description.DedicatedVideoMemory;
        output->DedicatedSystemMemory = description.DedicatedSystemMemory;
        output->SharedSystemMemory = description.SharedSystemMemory;
        output->AdapterLuid = description.AdapterLuid;
        return S_OK;
    }

} // namespace odx::dri::dxgi::native

namespace odx::dri::dxgi::native {

/** Copies the base adapter description into caller-owned storage. */
HRESULT WINAPI Adapter::GetDesc(DXGI_ADAPTER_DESC* output) {
        return ODX_DRI_CALL(*driOperations, GetDesc, output);
    }

} // namespace odx::dri::dxgi::native
