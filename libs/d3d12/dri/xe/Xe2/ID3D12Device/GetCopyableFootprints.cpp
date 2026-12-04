// OpenDX DRI stub generator SHA-256: 515f153d630fe15f8cd6eccee20e1503dcaabfd5872f72f6d68ff045caf60bcb
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12Device::GetCopyableFootprints to the previous GPU generation. */
void ID3D12DeviceStub::GetCopyableFootprints(::odx::dri::NativeCall<void> native, const D3D12_RESOURCE_DESC * stubArg0, unsigned int stubArg1, unsigned int stubArg2, UINT64 stubArg3, D3D12_PLACED_SUBRESOURCE_FOOTPRINT * stubArg4, unsigned int * stubArg5, UINT64 * stubArg6, UINT64 * stubArg7) { //@stub
    ::odx::dri::d3d12::xe::XeLpg::ID3D12DeviceStub::GetCopyableFootprints(native, stubArg0, stubArg1, stubArg2, stubArg3, stubArg4, stubArg5, stubArg6, stubArg7);
}

} // namespace odx::dri::d3d12::xe::Xe2
