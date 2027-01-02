// OpenDX DRI stub generator SHA-256: 485b3557df33140465d8a70ebe03dd79a2f258b7cdac21d8de49386dda7c5399
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11DeviceContext::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceContextStub::Release(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11DeviceContextStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Gen12
