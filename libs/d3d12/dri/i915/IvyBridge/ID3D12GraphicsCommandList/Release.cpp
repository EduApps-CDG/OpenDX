// OpenDX DRI stub generator SHA-256: fa4f1394e6b57212659a28643f9c99de0a9a25e6338ace2cdc4e86000f029440
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12GraphicsCommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::Release(::ID3D12GraphicsCommandList& receiver) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12GraphicsCommandListStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
