// OpenDX DRI stub generator SHA-256: f54fb80f9dc31e5301958258b8b16da655d3764e2ed5b8711e72c30c37cb164d
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIFactory4::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::GetParent(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIFactory4Stub::GetParent(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Xe3p
