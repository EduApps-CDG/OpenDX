// OpenDX DRI stub generator SHA-256: 361360a87f1bb554d4ccd1c5abee2e700ca32165f4cc83e0c1345f5217d62cac
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11InputLayout::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11InputLayoutStub::AddRef(::ID3D11InputLayout& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11InputLayoutStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe2
