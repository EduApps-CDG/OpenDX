// OpenDX DRI stub generator SHA-256: 08af4275d57b0cac894054d239ad8f91a3fb4849e4e95892315ca530782c939f
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12CommandAllocator::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12CommandAllocatorStub::Release(native);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
