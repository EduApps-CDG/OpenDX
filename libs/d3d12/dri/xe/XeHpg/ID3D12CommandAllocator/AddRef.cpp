// OpenDX DRI stub generator SHA-256: b8168302efde5fa4c80d29364d89de9881714caba44a16227a577222c5a5abf8
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12CommandAllocator::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12CommandAllocatorStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::XeHpg
