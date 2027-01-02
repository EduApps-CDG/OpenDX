// OpenDX DRI stub generator SHA-256: a88ae18ad846377afe7e108c07dc4e242a769eb78960274878693b1f6d4ea14a
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11Device::CreateClassLinkage to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateClassLinkage(::ID3D11Device& receiver, ID3D11ClassLinkage ** ppLinkage) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceStub::CreateClassLinkage(receiver, ppLinkage);
}

} // namespace odx::dri::d3d11::i915::Skylake
