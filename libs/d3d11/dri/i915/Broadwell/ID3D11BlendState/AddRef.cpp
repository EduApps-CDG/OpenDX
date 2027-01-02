// OpenDX DRI stub generator SHA-256: 4b4339fd4de466ab0657913b0d73869b8384ff962e4e866388e00c643a24e218
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11BlendState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11BlendStateStub::AddRef(::ID3D11BlendState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11BlendStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Broadwell
