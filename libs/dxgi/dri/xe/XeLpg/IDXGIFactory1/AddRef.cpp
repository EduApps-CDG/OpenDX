// OpenDX DRI stub generator SHA-256: 2642999278b21e0a18ada44ed228de8dbcb6f65ae465decc76d53a5c75073681
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIFactory1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIFactory1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::XeLpg
