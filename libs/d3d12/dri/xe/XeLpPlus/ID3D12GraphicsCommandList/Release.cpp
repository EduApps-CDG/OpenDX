// OpenDX DRI stub generator SHA-256: 1acdb03d971737079246c78983135171cc14973cb1d5a3e56810cb7cbecea70b
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12GraphicsCommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::Release(::ID3D12GraphicsCommandList& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12GraphicsCommandListStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
