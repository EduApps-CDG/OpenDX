// OpenDX DRI stub generator SHA-256: 094b9b65e5641585fd02ce983e0c422a73119b1cfdf2a583730aee974fc48635
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIFactory5::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIFactory5Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::XeHpg
