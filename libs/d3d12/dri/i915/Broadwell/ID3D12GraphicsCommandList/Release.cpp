// OpenDX DRI stub generator SHA-256: 38f447ca3686f0cebf30595cbc5e9b11f2c6b6d2c4c51a790b0a52e746d2af89
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12GraphicsCommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12GraphicsCommandListStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Broadwell
