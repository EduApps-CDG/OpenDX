// OpenDX DRI stub generator SHA-256: 7c97ff162c412bd41b47601b3000499b191b1b9fa489ae0b5017e86405f06a34
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12GraphicsCommandList::ResourceBarrier to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::ResourceBarrier(::odx::dri::NativeCall<void> native, unsigned int stubArg0, const D3D12_RESOURCE_BARRIER * stubArg1) { //@stub
    ::odx::dri::d3d12::xe::Gen12::ID3D12GraphicsCommandListStub::ResourceBarrier(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
