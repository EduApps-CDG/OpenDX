// OpenDX DRI stub generator SHA-256: 097766363a912372ba929761bc213d4d72da1c1eac72fc8b05e64622dcbdfe3d
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11DeviceContext::ClearState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ClearState(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceContextStub::ClearState(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
