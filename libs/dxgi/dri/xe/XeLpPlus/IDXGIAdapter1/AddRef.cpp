// OpenDX DRI stub generator SHA-256: 4b3c45407547f8028d9c152742bfbdc93111c9d32dfd9fdc1bad0121169329fd
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIAdapter1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::IDXGIAdapter1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIAdapter1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
