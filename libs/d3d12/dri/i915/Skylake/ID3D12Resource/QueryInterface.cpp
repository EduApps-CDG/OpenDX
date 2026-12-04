// OpenDX DRI stub generator SHA-256: f87c4770cff481f6a9e4c8d05ae6af61520ad97121f0bd434b151b74bfe2ca8d
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12Resource::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12ResourceStub::QueryInterface(::ID3D12Resource& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12ResourceStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::Skylake
