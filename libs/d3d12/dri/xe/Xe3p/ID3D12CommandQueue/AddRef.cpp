// OpenDX DRI stub generator SHA-256: 3668bf3ee2582cba92dbbe778dc437477b18dedafec9dd674d3852b7c6983fb4
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12CommandQueue::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12CommandQueueStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::Xe3p
