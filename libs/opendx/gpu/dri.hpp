#pragma once

#include <cstddef>
#include <memory>
#include <string_view>
#include <type_traits>
#include <utility>

#pragma GCC visibility push(hidden)
namespace odx::dri {

struct Generation {
    std::string_view driver;
    std::string_view architecture;
    friend constexpr bool operator==(Generation, Generation) = default;
};

/** Maps the kernel's Intel graphics IP to the configured DRI generation. */
inline constexpr Generation intelGeneration(std::string_view driver, unsigned ip) {
    // IPs beyond the i915 chain still use its shared operations and existing encoder checks.
    if (driver == "i915") {
        switch (ip) {
            case 600: return {driver, "SandyBridge"};
            case 700: return {driver, "IvyBridge"};
            case 750: return {driver, "Haswell"};
            case 800: return {driver, "Broadwell"};
            case 900: return {driver, "Skylake"};
            case 1000: return {driver, "CannonLake"};
            case 1100: return {driver, "IceLake"};
            case 0: return {driver, "SandyBridge"};
            default: return {driver, "Gen12"};
        }
    }
    // The Xe kernel exposes both legacy and newer Xe graphics IP versions.
    if (driver == "xe") {
        switch (ip) {
            case 1210: return {driver, "XeLpPlus"};
            case 1255: return {driver, "XeHpg"};
            case 1260: return {driver, "XeHpc"};
            case 1270:
            case 1271:
            case 1274: return {driver, "XeLpg"};
            case 2000:
            case 2001:
            case 2002:
            case 2004: return {driver, "Xe2"};
            case 3000:
            case 3001:
            case 3003:
            case 3004:
            case 3005: return {driver, "Xe3"};
            case 3510:
            case 3511: return {driver, "Xe3p"};
            default: return {driver, "Gen12"};
        }
    }
    return {};
}

/** Borrows a native operation and its receiver for the duration of a synchronous DRI call. */
template<class Result>
class NativeCall {
    public:const void* context = nullptr;
    public:Result (*call)(const void*) = nullptr;

    /** Checks whether a native receiver was supplied. */
    public:explicit operator bool() const noexcept { return call != nullptr; }

    /** Executes the already validated native binding. */
    public:Result operator()() const { return call(context); }
};

/** Binds a temporary callable for use within the same full expression, without allocating. */
template<class Function>
auto bindNative(Function&& fn) {
    using Callable = std::remove_reference_t<Function>;
    using Result = std::invoke_result_t<const Callable&>;
    return NativeCall<Result>{
        std::addressof(fn),
        [](const void* context) -> Result { return (*static_cast<const Callable*>(context))(); },
    };
}

/** Returns the stateless instance shared by all devices of this generation. */
template<class Implementation>
Implementation& instance() {
    static Implementation operations;
    return operations;
}

template<class Contract>
struct Route {
    Generation generation;
    Contract& (*operations)();
};

/** Casts a generation-specific operation table to the internal interface contract. */
template<class Contract, class Implementation>
Contract& operations() {
    return instance<Implementation>();
}

/** Selects once at object creation, using the common root for unknown adapters. */
template<class Contract, std::size_t Size>
Contract& select(Generation generation, const Route<Contract> (&routes)[Size]) {
    // Factories without an adapter use the common operations immediately.
    if (generation.driver.empty()) return routes[0].operations();
    // Only known architecture names select a descendant. Unknown names use the common root.
    for (const auto& route : routes) {
        if (route.generation == generation) return route.operations();
    }
    return routes[0].operations();
}

} // namespace odx::dri
#pragma GCC visibility pop

// The Wine build retains its direct native calls and does not link the DRI tables.
#ifdef OPENDX_NATIVE_DRI
#define ODX_DRI_CALL(operations, method, ...) \
    (operations).method(::odx::dri::bindNative([&] { return native##method(__VA_ARGS__); }) \
                        __VA_OPT__(,) __VA_ARGS__)
#define ODX_DRI_EXPORT(module, method, ...) \
    ::odx::dri::module::defaultExports::method( \
        ::odx::dri::bindNative([&] { return native##method(__VA_ARGS__); }) __VA_OPT__(,) __VA_ARGS__)
#else
#define ODX_DRI_CALL(operations, method, ...) native##method(__VA_ARGS__)
#define ODX_DRI_EXPORT(module, method, ...) native##method(__VA_ARGS__)
#endif
