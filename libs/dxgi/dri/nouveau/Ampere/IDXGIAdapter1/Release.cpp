// OpenDX DRI stub generator SHA-256: 34a03e678c7ebb6dd178384b165ac792de544b8f03dbb5e16358e65743de58bf
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIAdapter1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIAdapter1Stub::Release(native);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
