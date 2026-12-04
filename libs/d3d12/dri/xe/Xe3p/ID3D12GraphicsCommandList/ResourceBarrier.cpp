// OpenDX DRI stub generator SHA-256: cc2f471d07c0fe6ce3b1f3c99878834cd5a031170808128f5fb08677d6a7756d
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12GraphicsCommandList::ResourceBarrier to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::ResourceBarrier(::odx::dri::NativeCall<void> native, unsigned int stubArg0, const D3D12_RESOURCE_BARRIER * stubArg1) { //@stub
    ::odx::dri::d3d12::xe::Xe3::ID3D12GraphicsCommandListStub::ResourceBarrier(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::Xe3p
