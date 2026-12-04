#include "measure.hpp"
#include <d3d9.h>

/** Measures the D3D9 factory and its reference operations without opening a device. */
int main(int argc, char** argv) {
    // The runner sends exactly one fully qualified API name.
    if (argc != 2) return 2;
    return measure(argv[1], [](Timer& timer) {
        Com<IDirect3D9> factory;
        *factory.put() = timer.call("d3d9:Direct3DCreate9", [] { return Direct3DCreate9(D3D_SDK_VERSION); });
        // A failed factory creation cannot be used for the reference-count cases.
        if (!factory.get()) return false;
        const auto retained = timer.call("d3d9:IDirect3D9::AddRef", [&] { return factory->AddRef(); });
        const auto remaining = timer.call("d3d9:IDirect3D9::Release", [&] { return factory->Release(); });
        return retained != 0 && remaining != 0;
    });
}
