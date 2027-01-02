// OpenDX DRI stub generator SHA-256: a6e27da559cfd567b8ddfa3699bc1c802a4fa575f72a81fbc2684ada8a5d6314
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11InputLayout::GetDevice to the previous GPU generation. */
void WINAPI ID3D11InputLayoutStub::GetDevice(::ID3D11InputLayout& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::i915::Haswell::ID3D11InputLayoutStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::Broadwell
