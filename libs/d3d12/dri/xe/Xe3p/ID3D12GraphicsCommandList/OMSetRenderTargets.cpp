// OpenDX DRI stub generator SHA-256: 25dcec6d9aa043733c46a17808b62d81d4d7939b67ab4397f173900c47f4c200
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12GraphicsCommandList::OMSetRenderTargets to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::OMSetRenderTargets(::odx::dri::NativeCall<void> native, unsigned int stubArg0, const D3D12_CPU_DESCRIPTOR_HANDLE * stubArg1, bool stubArg2, const D3D12_CPU_DESCRIPTOR_HANDLE * stubArg3) { //@stub
    ::odx::dri::d3d12::xe::Xe3::ID3D12GraphicsCommandListStub::OMSetRenderTargets(native, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::xe::Xe3p
