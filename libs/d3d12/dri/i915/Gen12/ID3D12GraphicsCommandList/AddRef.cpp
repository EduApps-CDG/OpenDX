// OpenDX DRI stub generator SHA-256: dcc6c8e5c169d1b9c964ec362f25923d9f155ec0fd501514f173fb69c4c21c5d
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12GraphicsCommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12GraphicsCommandListStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::Gen12
