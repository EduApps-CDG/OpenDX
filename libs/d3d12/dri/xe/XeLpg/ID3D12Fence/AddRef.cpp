// OpenDX DRI stub generator SHA-256: 0c167edcd064e8e45510a9289fbfd1014b1b80ea25bd21dbcb8b58af2d733baf
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12Fence::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12FenceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::XeLpg
