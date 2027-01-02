// OpenDX DRI stub generator SHA-256: 82af23cb42b335d20ff57476c70e343a59166a8898016d1ac93344048347c466
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11InputLayout::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11InputLayoutStub::Release(::ID3D11InputLayout& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11InputLayoutStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::CannonLake
