// OpenDX DRI stub generator SHA-256: 26bac059313b1b3f4e36ec3341072a58991854bc17d4d6e9f3233f8aecf3a374
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12DescriptorHeap::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12DescriptorHeapStub::QueryInterface(::ID3D12DescriptorHeap& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12DescriptorHeapStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::XeHpg
