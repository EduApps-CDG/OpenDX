// OpenDX DRI stub generator SHA-256: 39e9e989c08316a1d9b58af5cf7d681d33a3edba27c251a2542a7c60fe02456d
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12DescriptorHeap::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12DescriptorHeapStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12DescriptorHeapStub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
