// OpenDX DRI stub generator SHA-256: 045935fb322d42c2e67d179620c1d3237abb560ebba2a547fda4d685799d3100
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12GraphicsCommandList::SetGraphicsRoot32BitConstants to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::SetGraphicsRoot32BitConstants(::odx::dri::NativeCall<void> native, unsigned int stubArg0, unsigned int stubArg1, const void * stubArg2, unsigned int stubArg3) { //@stub
    ::odx::dri::d3d12::xe::Gen12::ID3D12GraphicsCommandListStub::SetGraphicsRoot32BitConstants(native, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
