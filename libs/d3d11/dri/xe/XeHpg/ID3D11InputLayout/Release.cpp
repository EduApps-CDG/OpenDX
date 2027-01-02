// OpenDX DRI stub generator SHA-256: 558e9bd902a80e8de0f539bac8bd485036f2f90537e34141364f0bad9fdb07b4
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11InputLayout::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11InputLayoutStub::Release(::ID3D11InputLayout& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11InputLayoutStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpg
