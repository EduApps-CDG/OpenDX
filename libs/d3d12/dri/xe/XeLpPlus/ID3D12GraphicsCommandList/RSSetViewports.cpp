// OpenDX DRI stub generator SHA-256: aa487e921301c8e72ba953cdb8545d6b043261065a30acf49744c048ae391a6d
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12GraphicsCommandList::RSSetViewports to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::RSSetViewports(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, const D3D12_VIEWPORT * stubArg1) { //@stub
    ::odx::dri::d3d12::xe::Gen12::ID3D12GraphicsCommandListStub::RSSetViewports(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
