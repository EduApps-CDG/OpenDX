// OpenDX DRI stub generator SHA-256: 1f8c4aaf995dd4c52bbb8d38b260bd295943ba55c904b21a151f863a938643ac
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DeviceContext::Dispatch to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::Dispatch(::ID3D11DeviceContext& receiver, unsigned int ThreadGroupCountX, unsigned int ThreadGroupCountY, unsigned int ThreadGroupCountZ) { //@stub
    ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceContextStub::Dispatch(receiver, ThreadGroupCountX, ThreadGroupCountY, ThreadGroupCountZ);
}

} // namespace odx::dri::d3d11::i915::CannonLake
