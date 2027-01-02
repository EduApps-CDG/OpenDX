// OpenDX DRI stub generator SHA-256: e9bfbd89975dbea7ae9625dbce93573d306a0a124e7668797b9b8448d63ce609
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::Release(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Haswell
