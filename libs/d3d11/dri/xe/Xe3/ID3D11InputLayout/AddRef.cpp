// OpenDX DRI stub generator SHA-256: eda9b66ea8e8ad7c28bed1d0d4c8c5518bc5e2721d1038d3b1a6ae715d939714
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11InputLayout::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11InputLayoutStub::AddRef(::ID3D11InputLayout& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11InputLayoutStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3
