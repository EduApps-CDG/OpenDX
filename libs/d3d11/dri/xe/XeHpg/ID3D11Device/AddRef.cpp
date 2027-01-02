// OpenDX DRI stub generator SHA-256: 5dd9d73340bdc288223cadf35461fccce9bf9d15389210589eeb84db846042ce
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::AddRef(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpg
