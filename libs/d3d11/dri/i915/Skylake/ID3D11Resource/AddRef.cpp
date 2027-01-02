// OpenDX DRI stub generator SHA-256: e353427647b634496a5fbe27101aaa15a7c27672e559dee3479219ab1d9b2f6b
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::AddRef(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Skylake
