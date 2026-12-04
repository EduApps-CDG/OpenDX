// OpenDX DRI stub generator SHA-256: 8d59f76b3ee0708e8f392392a8a2a8a049ef18cef1fe21dc76488f61a05cd3de
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12GraphicsCommandList::RSSetScissorRects to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::RSSetScissorRects(::odx::dri::NativeCall<void> native, unsigned int stubArg0, const D3D12_RECT * stubArg1) { //@stub
    ::odx::dri::d3d12::i915::SandyBridge::ID3D12GraphicsCommandListStub::RSSetScissorRects(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
