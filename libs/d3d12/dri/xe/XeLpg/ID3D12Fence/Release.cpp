// OpenDX DRI stub generator SHA-256: 0b27c64ea93d40c5fe75d6996208ebaefe014c65c14bb88977301761ba3db7d9
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12Fence::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::Release(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12FenceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpg
