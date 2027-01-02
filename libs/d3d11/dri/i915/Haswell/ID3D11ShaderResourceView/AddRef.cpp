// OpenDX DRI stub generator SHA-256: 03403e9215b79b62d1be529d63c4127e80e0b7dbd0a1d5a88e9a9f6046d1f98a
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11ShaderResourceView::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::AddRef(::ID3D11ShaderResourceView& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11ShaderResourceViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Haswell
