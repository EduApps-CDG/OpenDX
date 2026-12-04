// OpenDX DRI stub generator SHA-256: 26328f603d2de533486b3179221dcec83e150aa029ab233fcb8309b2a66e8b8a
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIAdapter1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::IDXGIAdapter1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIAdapter1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe2
