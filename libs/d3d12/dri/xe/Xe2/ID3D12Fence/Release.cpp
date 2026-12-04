// OpenDX DRI stub generator SHA-256: c68dbb74927ff6e0c2817735bf8e5c00f1a05987421e887d34e39e5c8ad839de
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12Fence::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::Release(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12FenceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe2
