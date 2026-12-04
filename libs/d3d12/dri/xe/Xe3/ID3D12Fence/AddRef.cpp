// OpenDX DRI stub generator SHA-256: 166bc1f59b5f2787640ad9f83486f0078de8dd8e7c3208db561973cbf7a225a0
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12Fence::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12FenceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe3
