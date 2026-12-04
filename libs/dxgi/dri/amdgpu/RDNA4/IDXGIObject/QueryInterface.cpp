// OpenDX DRI stub generator SHA-256: acc7bc7be90dec6d1019a5a9a3b7e7e840c556745932756475a84af39b2253b9
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIObject::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIObjectStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIObjectStub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
