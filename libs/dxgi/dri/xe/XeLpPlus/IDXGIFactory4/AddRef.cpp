// OpenDX DRI stub generator SHA-256: 98f6dfda35870fe605ab334522c5ed3f395742299128774184ca4b8f40dad9c3
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIFactory4::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIFactory4Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
