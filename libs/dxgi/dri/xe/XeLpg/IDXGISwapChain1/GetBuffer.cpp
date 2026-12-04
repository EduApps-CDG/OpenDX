// OpenDX DRI stub generator SHA-256: 832f6b6538254bef62cca28cf02eaf69a0e9876eadcfc072767340aa275cab1a
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGISwapChain1::GetBuffer to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain1Stub::GetBuffer(::odx::dri::NativeCall<HRESULT> native, unsigned int index, REFIID iid, void ** output) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGISwapChain1Stub::GetBuffer(native, index, iid, output);
}

} // namespace odx::dri::dxgi::xe::XeLpg
