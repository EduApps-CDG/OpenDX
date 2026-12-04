// OpenDX DRI stub generator SHA-256: 35948141fce5f63e76c64c88896995c8fcc0d4af8b0b77f905f34589dd9a9b47
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12CommandAllocator::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12CommandAllocatorStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12CommandAllocatorStub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::IceLake
