// OpenDX DRI stub generator SHA-256: ff0b7fab6bf8aad9137717a691ef69b8b95fa17bd0c0fef49059a096bd373435
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12GraphicsCommandList::SetGraphicsRoot32BitConstants to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::SetGraphicsRoot32BitConstants(::odx::dri::NativeCall<void> native, unsigned int stubArg0, unsigned int stubArg1, const void * stubArg2, unsigned int stubArg3) { //@stub
    ::odx::dri::d3d12::xe::XeHpg::ID3D12GraphicsCommandListStub::SetGraphicsRoot32BitConstants(native, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::xe::XeHpc
