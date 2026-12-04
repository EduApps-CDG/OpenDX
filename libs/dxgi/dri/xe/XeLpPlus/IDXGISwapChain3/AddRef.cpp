// OpenDX DRI stub generator SHA-256: 947ec71e56846af7cd684e0557d537dad0705009ecd91eaf3e6e30a7699b5879
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGISwapChain3::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGISwapChain3Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
