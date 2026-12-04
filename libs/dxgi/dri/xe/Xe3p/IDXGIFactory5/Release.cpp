// OpenDX DRI stub generator SHA-256: 298fd8f3f396e8c1edf032d882bc6759c4909d1c31f6bc405c0dbc601d6c25ed
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIFactory5::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIFactory5Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::Xe3p
