// OpenDX DRI stub generator SHA-256: 7a7ededa0b21011736f62652929c37d5a0a264e52a2f2ff4f138f28e79979471
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12Fence::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12FenceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::XeHpc
