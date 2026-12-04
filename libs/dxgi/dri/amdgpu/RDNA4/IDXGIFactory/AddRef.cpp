// OpenDX DRI stub generator SHA-256: 97fb6606d9855f66ad963611ac14325a6cb5344c733fcd692884c68eb7bdd4f0
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIFactory::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIFactoryStub::AddRef(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
