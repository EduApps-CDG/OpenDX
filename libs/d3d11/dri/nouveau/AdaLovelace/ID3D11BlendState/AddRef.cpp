// OpenDX DRI stub generator SHA-256: ee702fb63f2f3fbf2635a4d098eae99094e26b2a5df2288cd36bb4e072ac60bd
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11BlendState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11BlendStateStub::AddRef(::ID3D11BlendState& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11BlendStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
