// OpenDX DRI stub generator SHA-256: 4391b88a70b1caa637b6589e22f2a1b7c82b9941bc30182415151ae8a68a2d6b
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12CommandAllocator::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::AddRef(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12CommandAllocatorStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpg
