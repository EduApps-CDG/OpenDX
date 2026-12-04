// OpenDX DRI stub generator SHA-256: e2f46793b6851552954e52f08563a29d67691f3a9679ceb395c77c7b8ccb0969
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12CommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12CommandListStub::AddRef(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
