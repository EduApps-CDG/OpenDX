// OpenDX DRI stub generator SHA-256: cd585f0c9762dede2d1c14513bd8bc4bae58b4c835bab1ce16bd5016c449cf5b
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12Fence::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12FenceStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
