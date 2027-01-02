// OpenDX DRI stub generator SHA-256: caa14ab61a4fe14b7f0ac881b83842b7cfd221b38396bcecb22ea185b8fd9b47
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11InputLayout::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11InputLayoutStub::Release(::ID3D11InputLayout& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11InputLayoutStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Gen12
