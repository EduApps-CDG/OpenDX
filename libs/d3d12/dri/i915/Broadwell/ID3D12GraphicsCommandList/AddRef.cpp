// OpenDX DRI stub generator SHA-256: 97733d43a059dc4dd9a43d87829279c15285414887840993f423e74f23e0a564
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12GraphicsCommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12GraphicsCommandListStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::Broadwell
