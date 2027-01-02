// OpenDX DRI stub generator SHA-256: f7cd0eff7207fae10086d1e0dcdcc8cf691a954b18881b540fee61b2c5704835
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11Buffer::SetEvictionPriority to the previous GPU generation. */
void WINAPI ID3D11BufferStub::SetEvictionPriority(::ID3D11Buffer& receiver, unsigned int EvictionPriority) { //@stub
    ::odx::dri::d3d11::xe::XeLpg::ID3D11BufferStub::SetEvictionPriority(receiver, EvictionPriority);
}

} // namespace odx::dri::d3d11::xe::Xe2
