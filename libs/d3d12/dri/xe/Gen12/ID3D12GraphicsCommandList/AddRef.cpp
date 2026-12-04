// OpenDX DRI stub generator SHA-256: 2b434d4718395be06ce14b6559b106a6ccd3eb03267646e68b7d601b9b148216
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::AddRef. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::AddRef(::ID3D12GraphicsCommandList& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::Gen12
