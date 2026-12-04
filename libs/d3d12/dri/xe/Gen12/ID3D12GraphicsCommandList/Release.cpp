// OpenDX DRI stub generator SHA-256: e4d9697b378bb8e022f79ab325a78062ab57974fb2e8023056515fe5b63b8d19
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::Release. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::Release(::ID3D12GraphicsCommandList& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_Release(receiver);
}

} // namespace odx::dri::d3d12::xe::Gen12
