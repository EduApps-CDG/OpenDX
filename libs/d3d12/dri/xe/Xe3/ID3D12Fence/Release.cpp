// OpenDX DRI stub generator SHA-256: 8080c0fc1c2fcddb1a19523fae074505b2637591dc0c7ff2adf5eb17d48b713d
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12Fence::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::Release(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12FenceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe3
