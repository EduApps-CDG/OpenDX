// OpenDX DRI stub generator SHA-256: 64a730236ddbab25a7f72782a485a926b89113d18babbff391e5decedccc7a65
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIObject::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIObjectStub::GetParent(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIObjectStub::GetParent(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Xe3p
