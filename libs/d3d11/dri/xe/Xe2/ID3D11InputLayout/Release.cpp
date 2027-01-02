// OpenDX DRI stub generator SHA-256: 97d8ed6a582d81a0e722406afe3fee36351f2c83af01d7edbfa20a76d498f96d
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11InputLayout::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11InputLayoutStub::Release(::ID3D11InputLayout& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11InputLayoutStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe2
