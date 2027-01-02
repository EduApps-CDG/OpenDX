// OpenDX DRI stub generator SHA-256: 25b14caa6becf96713fc130fd892932699201e1b0a96f97a8ac30d7be7088fda
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11BlendState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11BlendStateStub::AddRef(::ID3D11BlendState& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11BlendStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
