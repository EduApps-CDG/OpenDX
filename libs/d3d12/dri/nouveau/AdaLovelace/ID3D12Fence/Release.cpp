// OpenDX DRI stub generator SHA-256: f608a43357aeabf33990f8094bd0e4933a523e2854ccc77adc9235ad63233741
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12Fence::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::Release(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12FenceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
