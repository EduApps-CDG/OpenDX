// OpenDX DRI stub generator SHA-256: d3d395455ac10c2e411ae8a1123292bcf0b835d1aead0864d384e4b555d2fc5a
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::AddRef(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::IceLake
