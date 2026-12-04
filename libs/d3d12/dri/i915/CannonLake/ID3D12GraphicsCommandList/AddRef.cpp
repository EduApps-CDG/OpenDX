// OpenDX DRI stub generator SHA-256: 65b1545275df7dd1d71b13b46cd618402592bbabfed94215d9c9c33f57e0b047
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12GraphicsCommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12GraphicsCommandListStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::CannonLake
