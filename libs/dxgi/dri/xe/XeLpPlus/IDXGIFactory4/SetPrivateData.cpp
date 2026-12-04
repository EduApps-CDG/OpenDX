// OpenDX DRI stub generator SHA-256: ae7ff20ffbfea8c67362d9c53a2906859afbd9e736984771f8fa4c31be77ceff
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIFactory4::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::SetPrivateData(::IDXGIFactory4& receiver, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIFactory4Stub::SetPrivateData(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
