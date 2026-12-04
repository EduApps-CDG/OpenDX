// OpenDX DRI stub generator SHA-256: ba9c38d2ed31909512bad820d57d8350a04b2c5b6d33f132af56e0acb09b56cb
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12Fence::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12FenceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::Haswell
