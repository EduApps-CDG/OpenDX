// OpenDX DRI stub generator SHA-256: 0e8154b2e9934e7904dd1e7fc4abba1511e97168dd6d0f7c5d883c8a602b7dff
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12GraphicsCommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12GraphicsCommandListStub::Release(native);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
