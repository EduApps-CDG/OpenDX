// OpenDX DRI stub generator SHA-256: 78940595df41b19b382b7b2646451b54d3af875fbd0bf05695e7623c1c543ae6
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11DeviceChild::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceChildStub::AddRef(::ID3D11DeviceChild& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11DeviceChildStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
