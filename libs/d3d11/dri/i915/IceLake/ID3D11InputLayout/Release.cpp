// OpenDX DRI stub generator SHA-256: 21782f17fa1c666a807cfac47874c3eda48b0469f7754b66bb927f5f44f75582
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11InputLayout::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11InputLayoutStub::Release(::ID3D11InputLayout& receiver) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11InputLayoutStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::IceLake
