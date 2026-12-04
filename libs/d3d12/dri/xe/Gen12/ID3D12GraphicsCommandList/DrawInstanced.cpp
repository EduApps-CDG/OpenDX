// OpenDX DRI stub generator SHA-256: df5fdfd9e966fc35ff07c27cb7e5a4f0c73d02f60923b4cbd417b76186313e3e
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::DrawInstanced. */
void ID3D12GraphicsCommandListStub::DrawInstanced(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, unsigned int stubArg1, unsigned int stubArg2, unsigned int stubArg3) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_DrawInstanced(receiver, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::xe::Gen12
