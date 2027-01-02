// OpenDX DRI stub generator SHA-256: 3955a788e8853fbe8223d30dcf0030b89ec47054a63031f2a497fb6993247ac2
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11DepthStencilState::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DepthStencilStateStub::QueryInterface(::ID3D11DepthStencilState& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11DepthStencilStateStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::i915::Broadwell
