// OpenDX DRI stub generator SHA-256: 5e1f534bd3ef71a8154e7f57484a061592f8d75357e777bbd37941141dc74d45
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12CommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12CommandListStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe3p
