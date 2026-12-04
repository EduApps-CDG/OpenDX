// OpenDX DRI stub generator SHA-256: 206c78575c1f16b95d0c5cf0a5b26b56fd332eef2883ff574d225fb95dadc2c3
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12ResourceStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
