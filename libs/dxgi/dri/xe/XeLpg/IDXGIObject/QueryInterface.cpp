// OpenDX DRI stub generator SHA-256: efd5bf9fc4218c483e03b4e7752a801c4e48e6743ebc726dfebc0e4e459dca76
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIObject::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIObjectStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIObjectStub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeLpg
