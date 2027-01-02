// OpenDX DRI stub generator SHA-256: 21411054711394a6cb400354d4a5f654fb0af64f8d189ab4683bbaeae7ee43db
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11Resource::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11ResourceStub::QueryInterface(::ID3D11Resource& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11ResourceStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
