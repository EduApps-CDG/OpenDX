// OpenDX DRI stub generator SHA-256: 6e658b98d6dad3051474aeb059fc8cc9e473b8c5e17846ca56eee28c08153356
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::Release(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
