#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes Context::RSSetState on the retained native object. */
void Context::nativeRSSetState(ID3D11RasterizerState* r) { if (bind(raster,r)) rasterValid=bool(r); }

}
