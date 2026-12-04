// OpenDX DRI stub generator SHA-256: a88b8acf985e29bed6b5cfe376c4b0e5c601dabf5b2260b85cb268d9321b4f22
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12ResourceStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::XeLpg
