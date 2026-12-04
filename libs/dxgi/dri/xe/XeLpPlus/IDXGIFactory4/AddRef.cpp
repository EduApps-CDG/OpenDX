// OpenDX DRI stub generator SHA-256: b211c132a5f9265bf9b967f945026fd8e752325e74e0f38e8d6f035572f3aece
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIFactory4::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIFactory4Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
