// OpenDX DRI stub generator SHA-256: 91a2a0bf715d1e18274f36534ce6428534f9d8f69e185a7867c25c3169eedf65
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIFactory4::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIFactory4Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::Xe3p
