// OpenDX DRI stub generator SHA-256: d5e0630196aaee0c4475eee7e2621391b0d40a5475edbfe208b97d3d7ccfa2bd
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11View::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::AddRef(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11ViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::IceLake
