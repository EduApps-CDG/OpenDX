// OpenDX DRI stub generator SHA-256: 81740459109c6600e068ad31b14b4d1c1f848b7e6ba6a7fa3812154bdca463c2
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12CommandList::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12CommandListStub::QueryInterface(::ID3D12CommandList& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12CommandListStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::Broadwell
