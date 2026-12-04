// OpenDX DRI stub generator SHA-256: b4d41c7efeb43dd1b1e1a7ab19f3592bf461c4beadfb3d49660a81e6712f0cd1
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12ResourceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::XeHpc
