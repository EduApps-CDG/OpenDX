// OpenDX DRI stub generator SHA-256: 7bc8fab5b119bf82470188e34b2023890ca67d877a975810e7bfbf5eb8ee8cc3
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11Buffer::GetEvictionPriority to the previous GPU generation. */
unsigned int WINAPI ID3D11BufferStub::GetEvictionPriority(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11BufferStub::GetEvictionPriority(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
