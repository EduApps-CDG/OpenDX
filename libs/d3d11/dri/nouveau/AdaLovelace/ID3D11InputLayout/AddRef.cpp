// OpenDX DRI stub generator SHA-256: 2e2573c3aae2e627f621c0e4dfdc7ad8de5b8baa169e170ac046bba66c16121f
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11InputLayout::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11InputLayoutStub::AddRef(::ID3D11InputLayout& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11InputLayoutStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
