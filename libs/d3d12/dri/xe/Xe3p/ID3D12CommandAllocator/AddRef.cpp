// OpenDX DRI stub generator SHA-256: 0a401d0c355bb85d3051cb25d3c6b0dd41c5daad15ee70042befa020d15945d7
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12CommandAllocator::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::AddRef(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12CommandAllocatorStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe3p
