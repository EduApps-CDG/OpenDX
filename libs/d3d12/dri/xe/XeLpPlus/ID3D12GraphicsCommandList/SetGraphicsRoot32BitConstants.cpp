// OpenDX DRI stub generator SHA-256: b07aa8256287e70f357ba39feb43fe6026c183ebdd530b1bf461b1694df7978c
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12GraphicsCommandList::SetGraphicsRoot32BitConstants to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::SetGraphicsRoot32BitConstants(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, unsigned int stubArg1, const void * stubArg2, unsigned int stubArg3) { //@stub
    ::odx::dri::d3d12::xe::Gen12::ID3D12GraphicsCommandListStub::SetGraphicsRoot32BitConstants(receiver, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
