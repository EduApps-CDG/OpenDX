// OpenDX DRI stub generator SHA-256: 62784e754d14f65ae143a6c1e2d1b47555e12e875bbc83103142cb1783805ff0
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeHpc {

/** Delegates ID3D10Blob::Release to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeHpg::ID3D10BlobStub::Release(native);
}

} // namespace odx::dri::d3dcompiler::xe::XeHpc
