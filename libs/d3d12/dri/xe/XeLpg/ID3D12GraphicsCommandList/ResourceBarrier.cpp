// OpenDX DRI stub generator SHA-256: 276ca35569306c5f843fc40c5081ccb6a042c851e65a3937291f66485de97142
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12GraphicsCommandList::ResourceBarrier to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::ResourceBarrier(::odx::dri::NativeCall<void> native, unsigned int stubArg0, const D3D12_RESOURCE_BARRIER * stubArg1) { //@stub
    ::odx::dri::d3d12::xe::XeHpc::ID3D12GraphicsCommandListStub::ResourceBarrier(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::XeLpg
