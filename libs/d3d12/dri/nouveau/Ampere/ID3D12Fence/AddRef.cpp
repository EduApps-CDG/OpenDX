// OpenDX DRI stub generator SHA-256: 37d5026987804ead55664c2ef6d486a0e3da12557e39f3afbbf2926603c5b0c5
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12Fence::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12FenceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
