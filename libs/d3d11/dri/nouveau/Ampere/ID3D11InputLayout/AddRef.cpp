// OpenDX DRI stub generator SHA-256: 2ed536464387080d55ffb086c3a487b65cc982f8f4e98d3aaeb3e691cc5fa3ed
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11InputLayout::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11InputLayoutStub::AddRef(::ID3D11InputLayout& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11InputLayoutStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
