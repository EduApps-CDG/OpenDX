// OpenDX DRI stub generator SHA-256: bec824ca9902f594eaf4604997b9826c1264623ceedc2c4d6d1ada4735b0645b
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12CommandQueue::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12CommandQueueStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::XeHpg
