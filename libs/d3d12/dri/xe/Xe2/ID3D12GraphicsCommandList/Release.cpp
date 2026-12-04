// OpenDX DRI stub generator SHA-256: 724f84dd4d769a599870c555a0146ffef0a6bdf04c111336f7ecf8a63b7fbba8
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12GraphicsCommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12GraphicsCommandListStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::Xe2
