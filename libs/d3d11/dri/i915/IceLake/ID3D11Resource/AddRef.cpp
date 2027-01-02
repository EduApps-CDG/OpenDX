// OpenDX DRI stub generator SHA-256: a52043943317e44c2a92d0f7c5fbac598ed562031202dc0966a711e7b7737bc6
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::AddRef(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::IceLake
