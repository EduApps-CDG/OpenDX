// OpenDX DRI stub generator SHA-256: 128ec70fe476b103d823ab3eeec13a412993da4b3bf1d0dae37de7a97dfc7db2
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12CommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12CommandListStub::Release(native);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
