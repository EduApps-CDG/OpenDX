#include "protocol.h"
#include "pe.h"
#include "blob_pe.h"

#if defined(OPENDX_WINE) && defined(OPENDX_WINE_SHADER)

struct d3d_macro {
    const char *name;
    const char *definition;
};

struct d3d_include;
struct d3d_include_vtable {
    ODX_RESULT (ODX_WINAPI *open)(struct d3d_include*, uint32_t, const char*, const void*,
                                const void**, uint32_t*);
    ODX_RESULT (ODX_WINAPI *close)(struct d3d_include*, const void*);
};

struct d3d_include {
    const struct d3d_include_vtable *vtable;
};

ODX_IMPORT void *__cdecl memset(void *destination, int value, ODX_SIZE size);

/** Allocates a COM blob directly in the application's address range. */
ODX_RESULT ODX_WINAPI D3DCreateBlob(ODX_SIZE size, struct odx_blob **output)
{
    return odx_create_blob(size, output);
}

/** Invokes the include provider on the thread that called D3DCompile. */
static void answer_include(struct odx_wine_include *request, struct d3d_include *provider)
{
    // The close request carries the same pointer returned by the original Open call.
    if (request->action == ODX_WINE_INCLUDE_CLOSE) {
        request->result = provider->vtable->close(provider, (const void *)(ODX_UINTPTR)request->contents);
    } else {
        const void *contents = 0;
        request->result = provider->vtable->open(provider, request->type, request->name,
            (const void *)(ODX_UINTPTR)request->parent, &contents, &request->size);
        request->contents = (ODX_UINTPTR)contents;
    }
}

/** Converts HLSL to DXBC through the OpenDX compiler and returns PE-owned output. */
ODX_RESULT ODX_WINAPI D3DCompile(const void *source, ODX_SIZE bytes, const char *filename,
                               const struct d3d_macro *defines, struct d3d_include *includes,
                               const char *entry, const char *profile, uint32_t flags, uint32_t effect_flags,
                               struct odx_blob **code, struct odx_blob **diagnostics)
{
    // Clear caller outputs even when request validation fails early.
    if (code) *code = 0;
    // Diagnostic messages may be omitted by the caller.
    if (diagnostics) *diagnostics = 0;
    // Preserve the OpenDX compiler's required-argument checks.
    if (!code || !source || !bytes || !entry || !profile) return ODX_E_INVALIDARG;
    // The standalone compiler does not support the standard filesystem include sentinel.
    if ((ODX_UINTPTR)includes == 1) return ODX_E_NOTIMPL;

    uint32_t count = 0;
    // Convert each native pointer pair into the fixed-width wire representation.
    if (defines) {
        while (defines[count].name) {
            // Keep allocation and count arithmetic representable in both PE modes.
            if (count == 65535) return ODX_E_INVALIDARG;
            ++count;
        }
    }
    struct odx_wine_define *macros = count ? HeapAlloc(GetProcessHeap(), 0, count * sizeof(*macros)) : 0;
    // Zero macros require no allocation.
    if (count && !macros) return ODX_E_OUTOFMEMORY;
    // The source strings stay owned by the caller for the duration of compilation.
    for (uint32_t index = 0; index < count; ++index) {
        macros[index].name = (ODX_UINTPTR)defines[index].name;
        macros[index].definition = (ODX_UINTPTR)defines[index].definition;
    }

    struct odx_wine_compile request;
    memset(&request, 0, sizeof(request));
    request.source = (ODX_UINTPTR)source;
    request.size = bytes;
    request.filename = (ODX_UINTPTR)filename;
    request.entry = (ODX_UINTPTR)entry;
    request.profile = (ODX_UINTPTR)profile;
    request.defines = (ODX_UINTPTR)macros;
    request.count = count;
    request.flags = flags;
    request.effect_flags = effect_flags;
    request.want_diagnostics = diagnostics != 0;
    request.with_includes = includes != 0;
    ODX_RESULT result = OpenDXUnixCall(ODX_WINE_COMPILE, &request);
    // A pending job suspends only for callbacks into the application's include provider.
    while (result == ODX_OK && request.job) {
        answer_include(&request.include, includes);
        result = OpenDXUnixCall(ODX_WINE_COMPILE_CONTINUE, &request);
    }
    // Macro storage is borrowed until the compiler returns.
    if (macros) HeapFree(GetProcessHeap(), 0, macros);
    // Transport failure takes precedence over the compiler's output.
    if (result != ODX_OK) return result;

    result = odx_import_blob(request.diagnostics, diagnostics);
    const ODX_RESULT code_result = odx_import_blob(request.code, result == ODX_OK ? code : 0);
    return result != ODX_OK ? result : code_result != ODX_OK ? code_result : request.result;
}

#endif
