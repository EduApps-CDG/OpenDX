// OpenDX DRI stub generator SHA-256: 700678eca86034a253e44f8fa293163dc8f51a22f2fc5f32c54d28f98be559fe
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIFactory5::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIFactory5Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::Xe3
