// OpenDX DRI stub generator SHA-256: d5076320b6cb72c0013cf57c714925888bea811762c47e5892c1a2a331bfe19c
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11InputLayout::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11InputLayoutStub::Release(::ID3D11InputLayout& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11InputLayoutStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpg
