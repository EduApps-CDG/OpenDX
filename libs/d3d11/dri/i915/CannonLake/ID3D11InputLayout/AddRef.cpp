// OpenDX DRI stub generator SHA-256: 178663f4fcd551e381529f49e28eff48886366a8c0154a6ba6913b248f0b2aba
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11InputLayout::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11InputLayoutStub::AddRef(::ID3D11InputLayout& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11InputLayoutStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::CannonLake
