// OpenDX DRI stub generator SHA-256: 4787dc715c70e39003fa8da9e8136860f6018a6aef32ab5f1b28d42cdca29587
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11BlendState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BlendStateStub::Release(::ID3D11BlendState& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11BlendStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
