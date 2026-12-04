// OpenDX DRI stub generator SHA-256: 24ab33d49b745698e4aa25e654027129990633d05ee3c91bc2dd148ce2df5630
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12CommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::Release(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12CommandListStub::Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
