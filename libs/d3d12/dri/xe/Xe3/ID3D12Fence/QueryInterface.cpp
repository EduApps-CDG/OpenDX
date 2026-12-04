// OpenDX DRI stub generator SHA-256: 7ca3e37f36e27a3754039065491f169229392ec9e6516273a28e9ea95047f53f
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12Fence::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12FenceStub::QueryInterface(::ID3D12Fence& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12FenceStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::Xe3
