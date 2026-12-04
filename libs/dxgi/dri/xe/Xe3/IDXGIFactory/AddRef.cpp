// OpenDX DRI stub generator SHA-256: 977973a6dd8882cd97a70b1cb898906afb67e807b4e952b5a75539ec2344c705
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIFactory::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIFactoryStub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::Xe3
