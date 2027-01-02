// OpenDX DRI stub generator SHA-256: 148b6e37d82cd39d06a3fd51073ed48cc3d08b57606e39378f50f19c6ad45d56
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::Release(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
