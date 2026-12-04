// OpenDX DRI stub generator SHA-256: dd11467cfe5d09d1454d8682a8e7a43ba8f065f15f4bf8d94bc5862ae05d78d7
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12ResourceStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::XeHpc
