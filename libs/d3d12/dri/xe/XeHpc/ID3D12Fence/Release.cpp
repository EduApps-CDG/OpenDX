// OpenDX DRI stub generator SHA-256: 1a23ec0ec03897a53c79863ceab6dcdbe84f6e466349d680885fbccc5675e665
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12Fence::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::Release(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12FenceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpc
