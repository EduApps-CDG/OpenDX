// OpenDX DRI stub generator SHA-256: 9888d9127620a025392cfc84ce19f82b057b8a4a2233fa92f04f9c06f7da97c8
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12GraphicsCommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12GraphicsCommandListStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Haswell
