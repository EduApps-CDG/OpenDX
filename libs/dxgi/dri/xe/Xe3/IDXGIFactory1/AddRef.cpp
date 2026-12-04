// OpenDX DRI stub generator SHA-256: f820a3a866b905a4748b1056709fb93b637988f6cabdbfffd563a91a109d913f
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIFactory1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIFactory1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::Xe3
