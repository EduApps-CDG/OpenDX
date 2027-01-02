// OpenDX DRI stub generator SHA-256: c1d11a703363ab7225b7e745d6b0d9e5df50b5367aef5bdfaa195159ebcee111
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11InputLayout::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11InputLayoutStub::AddRef(::ID3D11InputLayout& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11InputLayoutStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Skylake
