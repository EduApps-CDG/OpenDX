// OpenDX DRI stub generator SHA-256: 0bb381be71b3084f4f92751951e6016c7b95b3949325b8ce02aea6d433d78e49
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::AddRef(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Broadwell
