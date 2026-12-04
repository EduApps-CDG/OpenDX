// OpenDX DRI stub generator SHA-256: a83cca963e3f999837109829fb7144a8451efebfbc477c7c3b875f5cf3475b81
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12CommandAllocator::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12CommandAllocatorStub::QueryInterface(::ID3D12CommandAllocator& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12CommandAllocatorStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::Gen12
