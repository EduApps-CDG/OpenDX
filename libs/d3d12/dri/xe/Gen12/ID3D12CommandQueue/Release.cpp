// OpenDX DRI stub generator SHA-256: 2864a991ec9632963bf469ad2101f0b393fcba62b4c6147f46e8802b139e9591
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12CommandQueue::Release. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::ID3D12CommandQueue& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandQueue_Release(receiver);
}

} // namespace odx::dri::d3d12::xe::Gen12
