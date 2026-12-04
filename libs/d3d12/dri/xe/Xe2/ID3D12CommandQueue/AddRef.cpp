// OpenDX DRI stub generator SHA-256: be06cfb0f9521cf4926fec1e06e68ccbff1970658d6f7c0f940bcfcf54918122
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12CommandQueue::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12CommandQueueStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::Xe2
