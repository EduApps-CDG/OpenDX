// OpenDX DRI stub generator SHA-256: 298cf8652441384a20fdba058d7ebc9b0620f056db38b8e72cac18801ec579dc
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11View::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::AddRef(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11ViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Broadwell
