// OpenDX DRI stub generator SHA-256: bbf35f2bc8272fe8067268336cbfdc8b1273f166ba6c5d59120ae2654f62bfd9
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11InputLayout::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11InputLayoutStub::AddRef(::ID3D11InputLayout& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11InputLayoutStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3p
