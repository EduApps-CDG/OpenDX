// OpenDX DRI stub generator SHA-256: 3b571cc22a561b1cb1ab8bb291f5c953b4ef31742ff081c0ece9454dc877edbd
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12Fence::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12FenceStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::XeLpg
