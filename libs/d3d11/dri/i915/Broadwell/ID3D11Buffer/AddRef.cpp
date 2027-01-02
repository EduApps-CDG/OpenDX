// OpenDX DRI stub generator SHA-256: 1ab36e40bca2d3b2e901f5e26b162c03e6dfe42c6860b2e3949ba64343bad3a9
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11Buffer::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::AddRef(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11BufferStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Broadwell
