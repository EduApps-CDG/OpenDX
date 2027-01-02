// OpenDX DRI stub generator SHA-256: 8fcaa63b90620ed6e7b96fad425c26042126448e144ce99ae0114c69550c8c0e
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11DeviceChild::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceChildStub::Release(::ID3D11DeviceChild& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceChildStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Broadwell
