// OpenDX DRI stub generator SHA-256: 080d7a660950a363f88d649d1863bdc3af39142fe9731a2d39fdd865ea2eb729
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIFactory4::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIFactory4Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
