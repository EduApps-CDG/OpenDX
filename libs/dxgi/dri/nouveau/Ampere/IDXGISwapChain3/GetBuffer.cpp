// OpenDX DRI stub generator SHA-256: c687d68a4638eaf10ab0c360b2f081e7a86ad590dd8bbd3512054ba9b184a7af
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGISwapChain3::GetBuffer to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain3Stub::GetBuffer(::odx::dri::NativeCall<HRESULT> native, unsigned int index, REFIID iid, void ** output) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGISwapChain3Stub::GetBuffer(native, index, iid, output);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
