// OpenDX DRI stub generator SHA-256: eda0e9f6ef184bad3e133f8b8cc86ae41f50434f4894e006c8aa27f1daa8e53b
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIObject::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIObjectStub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::XeHpc
