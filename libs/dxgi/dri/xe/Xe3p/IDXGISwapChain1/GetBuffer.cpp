// OpenDX DRI stub generator SHA-256: e20934f94e3657450bc4dbbd1b575e8130abcebc42ab96f108990a0b5b0a462f
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGISwapChain1::GetBuffer to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain1Stub::GetBuffer(::odx::dri::NativeCall<HRESULT> native, unsigned int index, REFIID iid, void ** output) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGISwapChain1Stub::GetBuffer(native, index, iid, output);
}

} // namespace odx::dri::dxgi::xe::Xe3p
