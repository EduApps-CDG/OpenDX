// OpenDX DRI stub generator SHA-256: 9d0267ddf3f22f8b921be6c4fbced16b5a9e62c84d26c75a0e0ede7274b2e690
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11Device::CreateClassLinkage to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateClassLinkage(::ID3D11Device& receiver, ID3D11ClassLinkage ** ppLinkage) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceStub::CreateClassLinkage(receiver, ppLinkage);
}

} // namespace odx::dri::d3d11::i915::Haswell
