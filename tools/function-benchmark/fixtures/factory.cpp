#include "measure.hpp"
#include <dxgi1_5.h>
#include <opendx.h>

/** Measures factory creation and its public capability queries without a window. */
int main(int argc, char** argv) {
    // The runner sends exactly one fully qualified API name.
    if (argc != 2) return 2;
    OpenDX runtime(argc, argv);
    return measure(argv[1], [](Timer& timer) {
        Com<IDXGIFactory5> factory;
        const auto created = timer.call("dxgi:CreateDXGIFactory1", [&] {
            return CreateDXGIFactory1(IID_PPV_ARGS(factory.put()));
        });
        // A missing factory makes all follow-up calls invalid.
        if (FAILED(created) || !factory.get()) return false;
        BOOL tearing = FALSE;
        const auto checked = timer.call("dxgi:IDXGIFactory5::CheckFeatureSupport", [&] {
            return factory->CheckFeatureSupport(DXGI_FEATURE_PRESENT_ALLOW_TEARING, &tearing, sizeof(tearing));
        });
        return SUCCEEDED(checked) && tearing && timer.call("dxgi:IDXGIFactory5::IsCurrent", [&] {
            return factory->IsCurrent() != FALSE;
        });
    });
}
