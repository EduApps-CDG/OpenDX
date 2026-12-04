// OpenDX DRI stub generator SHA-256: 894c1d2b1c0d790709efac5e90a6bd0d1a2669b119e2a5f2d3ba5aff9fbec560
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12Fence::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12FenceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe3p
