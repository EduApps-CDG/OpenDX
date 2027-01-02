// OpenDX DRI stub generator SHA-256: 1681f3fd192a6d55ebb9ceb979c7f86f4f45679b0c082ecc12b3c4df3495e7cc
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11View::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::AddRef(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11ViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Haswell
