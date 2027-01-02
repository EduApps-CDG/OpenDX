// OpenDX DRI stub generator SHA-256: eaa1cc8bd1310e1309560ff3bbfb28123aa63f7209cca36e8a75f3e111252bf9
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::AddRef(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::CannonLake
