// OpenDX DRI stub generator SHA-256: 505366b1ee16ef111be46a9b22c6335d46f6bac9f9e329a4c9a395c92b5fca12
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIFactory5::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::GetParent(::IDXGIFactory5& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIFactory5Stub::GetParent(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Xe2
