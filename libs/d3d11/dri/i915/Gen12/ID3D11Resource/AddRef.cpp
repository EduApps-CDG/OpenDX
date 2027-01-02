// OpenDX DRI stub generator SHA-256: 4dbb5cbc5cdeaf3401b6177148e7244100c4ba8ded239b3df46509cf068287ed
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::AddRef(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Gen12
