// OpenDX DRI stub generator SHA-256: cf94834a5245eb8f76ee84985e91a61c613623bf4b4633ea2e911a8d963166ff
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11InputLayout::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11InputLayoutStub::AddRef(::ID3D11InputLayout& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11InputLayoutStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
