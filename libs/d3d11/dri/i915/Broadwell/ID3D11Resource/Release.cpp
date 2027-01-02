// OpenDX DRI stub generator SHA-256: 1712ef7c05f8f76f04e2342441c813f057590cca21c7f12c2233ba8436fbc989
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::Release(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Broadwell
