// OpenDX DRI stub generator SHA-256: 387a20967a6a3ff46db57e75df985b8c46d0e4e8496ec24eaccc575f6b5b8f9e
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11Buffer::GetEvictionPriority to the previous GPU generation. */
unsigned int WINAPI ID3D11BufferStub::GetEvictionPriority(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11BufferStub::GetEvictionPriority(receiver);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
