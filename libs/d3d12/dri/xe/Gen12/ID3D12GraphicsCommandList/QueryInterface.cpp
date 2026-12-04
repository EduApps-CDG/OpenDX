// OpenDX DRI stub generator SHA-256: 024dd71443ec1b5dda345e779c32e69adea3462485db409987b647d3a6090366
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::QueryInterface. */
HRESULT WINAPI ID3D12GraphicsCommandListStub::QueryInterface(::ID3D12GraphicsCommandList& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::Gen12
