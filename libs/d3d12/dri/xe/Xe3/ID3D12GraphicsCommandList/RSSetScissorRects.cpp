// OpenDX DRI stub generator SHA-256: 8908f2c71399c5c71c8caee3dbd06fedd622726de2837ef3df42cc70018e585f
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12GraphicsCommandList::RSSetScissorRects to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::RSSetScissorRects(::odx::dri::NativeCall<void> native, unsigned int stubArg0, const D3D12_RECT * stubArg1) { //@stub
    ::odx::dri::d3d12::xe::Xe2::ID3D12GraphicsCommandListStub::RSSetScissorRects(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::Xe3
