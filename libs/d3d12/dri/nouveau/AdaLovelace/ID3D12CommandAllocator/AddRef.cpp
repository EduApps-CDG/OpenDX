// OpenDX DRI stub generator SHA-256: c885328b8a3b04c639af60c1f22a39effbc45f1c3bcf51cd8e2a4c95618d8b28
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12CommandAllocator::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12CommandAllocatorStub::AddRef(native);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
