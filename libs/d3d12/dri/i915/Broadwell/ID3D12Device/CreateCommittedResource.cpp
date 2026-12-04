// OpenDX DRI stub generator SHA-256: a81fa1bb8b4176383da0339182e165bfe927253023dba8f2e0a4d05b820df8a1
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12Device::CreateCommittedResource to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateCommittedResource(::odx::dri::NativeCall<HRESULT> native, const D3D12_HEAP_PROPERTIES * stubArg0, D3D12_HEAP_FLAGS stubArg1, const D3D12_RESOURCE_DESC * stubArg2, D3D12_RESOURCE_STATES stubArg3, const D3D12_CLEAR_VALUE * stubArg4, REFIID stubArg5, void ** stubArg6) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12DeviceStub::CreateCommittedResource(native, stubArg0, stubArg1, stubArg2, stubArg3, stubArg4, stubArg5, stubArg6);
}

} // namespace odx::dri::d3d12::i915::Broadwell
