// OpenDX DRI stub generator SHA-256: ee1e6b1312096823d7484aa0acadf3402492ed747b24724623d01f37c9a2a362
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIAdapter1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIAdapter1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::Xe3p
