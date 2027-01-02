#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes Context::IASetInputLayout on the retained native object. */
void Context::nativeIASetInputLayout(ID3D11InputLayout* v) { bind(layout,v); }

}
