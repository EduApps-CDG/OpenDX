// OpenDX DRI stub generator SHA-256: 4c19ca5e928032782765bb9fb5ef0c13aa0f1d052c60303f99f2eb1ff29a60d1
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12CommandAllocator::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12CommandAllocatorStub::QueryInterface(::ID3D12CommandAllocator& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12CommandAllocatorStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::Haswell
