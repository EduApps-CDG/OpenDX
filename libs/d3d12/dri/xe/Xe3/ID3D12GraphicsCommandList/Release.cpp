// OpenDX DRI stub generator SHA-256: 4b3928c6a774594091b2c049053773ea6a7f381a2dfb3e1c6d5d2f1559463f83
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12GraphicsCommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12GraphicsCommandListStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::Xe3
