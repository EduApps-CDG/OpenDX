#include "protocol.h"
#include "pe.h"
#include "blob_pe.h"

#if defined(OPENDX_WINE) && defined(OPENDX_WINE_SHADER)

struct odx_win_root_parameter {
    uint32_t type;
    union {
        struct {
            uint32_t count;
            const struct odx_wine_range *ranges;
        } table;
        struct {
            uint32_t shader_register, register_space, count;
        } constants;
    } data;
    uint32_t visibility;
};

struct odx_win_root_description {
    uint32_t parameter_count;
    const struct odx_win_root_parameter *parameters;
    uint32_t sampler_count;
    const struct odx_wine_sampler *samplers;
    uint32_t flags;
};

_Static_assert(sizeof(struct odx_win_root_parameter) == (sizeof(void*) == 8 ? 32 : 20), "Windows parameter layout");
_Static_assert(sizeof(struct odx_win_root_description) == (sizeof(void*) == 8 ? 40 : 20), "Windows description layout");

ODX_IMPORT void *__cdecl memset(void *destination, int value, ODX_SIZE size);
ODX_IMPORT void *__cdecl memcpy(void *destination, const void *source, ODX_SIZE size);

/** Rewrites pointer-bearing root parameters into the common x64/WoW64 wire layout. */
static void encode_parameters(const struct odx_win_root_description *description,
                              struct odx_wine_root_parameter *parameters)
{
    // Parameter order determines the indices used by command lists.
    for (uint32_t index = 0; index < description->parameter_count; ++index) {
        const struct odx_win_root_parameter *source = &description->parameters[index];
        struct odx_wine_root_parameter *target = &parameters[index];
        target->type = source->type;
        target->visibility = source->visibility;
        // Descriptor tables carry an architecture-sized pointer. Constants and root descriptors use DWORDs.
        if (source->type == 0) {
            target->ranges = (ODX_UINTPTR)source->data.table.ranges;
            target->count = source->data.table.count;
        } else {
            target->shader_register = source->data.constants.shader_register;
            target->register_space = source->data.constants.register_space;
            target->count = source->type == 1 ? source->data.constants.count : 0;
        }
    }
}

/** Serializes a version 1.0 root signature using the OpenDX Unix serializer. */
ODX_RESULT ODX_WINAPI D3D12SerializeRootSignature(const struct odx_win_root_description *description,
                                                  uint32_t version, struct odx_blob **output,
                                                  struct odx_blob **diagnostics)
{
    // Match the native output-reset and validation order.
    if (output) *output = 0;
    // Diagnostics are independently optional.
    if (diagnostics) *diagnostics = 0;
    // The native serializer caps the root parameter count at 64.
    if (!output || !description || description->parameter_count > 64 ||
        (description->parameter_count && !description->parameters) ||
        (description->sampler_count && !description->samplers)) return ODX_E_INVALIDARG;
    // Version 1.0 is the only root signature version supported by OpenDX.
    if (version != 1) return ODX_E_NOTIMPL;

    struct odx_wine_root_parameter parameters[64];
    memset(parameters, 0, sizeof(parameters));
    encode_parameters(description, parameters);
    struct odx_wine_root_signature request;
    memset(&request, 0, sizeof(request));
    request.parameters = (ODX_UINTPTR)parameters;
    request.samplers = (ODX_UINTPTR)description->samplers;
    request.parameter_count = description->parameter_count;
    request.sampler_count = description->sampler_count;
    request.flags = description->flags;
    request.version = version;
    request.want_diagnostics = diagnostics != 0;

    ODX_RESULT result = OpenDXUnixCall(ODX_WINE_ROOT_SIGNATURE, &request);
    // Skip blob conversion when the transport itself failed.
    if (result != ODX_OK) return result;
    result = odx_import_blob(request.diagnostics, diagnostics);
    const ODX_RESULT signature_result = odx_import_blob(request.signature, result == ODX_OK ? output : 0);
    return result != ODX_OK ? result : signature_result != ODX_OK ? signature_result : request.result;
}

#endif
