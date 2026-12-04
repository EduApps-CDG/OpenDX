// OpenDX DRI stub generator SHA-256: d859da76b3396dae39b886f1f46696a63b4653244180fbd0bd5bf5258df4a6a2
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12CommandList::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12CommandListStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12CommandListStub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
