// OpenDX DRI stub generator SHA-256: d32da6a89572ae3cd008633cc522ce9aabed38ff9bacae8edebffa114c472d0f
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIAdapter1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIAdapter1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::XeLpg
