// OpenDX DRI stub generator SHA-256: df461b12c6289bac66097dac239307ceba5f7965e173f613563cad541719ac79
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12Device::CreateCommittedResource to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateCommittedResource(::ID3D12Device& receiver, const D3D12_HEAP_PROPERTIES * stubArg0, D3D12_HEAP_FLAGS stubArg1, const D3D12_RESOURCE_DESC * stubArg2, D3D12_RESOURCE_STATES stubArg3, const D3D12_CLEAR_VALUE * stubArg4, REFIID stubArg5, void ** stubArg6) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12DeviceStub::CreateCommittedResource(receiver, stubArg0, stubArg1, stubArg2, stubArg3, stubArg4, stubArg5, stubArg6);
}

} // namespace odx::dri::d3d12::xe::XeLpg
