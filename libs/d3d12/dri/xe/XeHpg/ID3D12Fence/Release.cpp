// OpenDX DRI stub generator SHA-256: 4013754b19b15f48c389dcad6780879f8b0b46b126a7d9315f375c3b3ecf519f
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12Fence::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::Release(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12FenceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpg
