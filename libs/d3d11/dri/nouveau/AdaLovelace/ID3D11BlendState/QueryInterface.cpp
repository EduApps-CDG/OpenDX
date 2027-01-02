// OpenDX DRI stub generator SHA-256: a221f0c9117c8ca0b137f64428c08fa1f0117e4570575fcae0ed757bea0bfb36
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11BlendState::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11BlendStateStub::QueryInterface(::ID3D11BlendState& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11BlendStateStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
