// OpenDX DRI stub generator SHA-256: 90af24a12d30e9c135d86fa3d4ee44fc32b2707eb3127098a28a5b5556f4bc1d
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12Fence::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::Release(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12FenceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
