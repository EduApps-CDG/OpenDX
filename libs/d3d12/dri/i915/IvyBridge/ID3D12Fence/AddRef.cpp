// OpenDX DRI stub generator SHA-256: 3315d010847efa19cb2d0fa1f212b7e47b7144eb5f7f73dfaa753362c28e21e6
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12Fence::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12FenceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
