// OpenDX DRI stub generator SHA-256: 4c352c610d9a17b78b36cedce830afd2cff3bb9e7574184b1db93a4cb18798a1
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11InputLayout::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11InputLayoutStub::Release(::ID3D11InputLayout& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11InputLayoutStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Haswell
