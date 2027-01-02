// OpenDX DRI stub generator SHA-256: 630dfc7488d5cc1fcaa18d915cf0e5361aa1f0906d56e1cb1e0cd908e15c0f92
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11InputLayout::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11InputLayoutStub::Release(::ID3D11InputLayout& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11InputLayoutStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
