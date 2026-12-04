#include "protocol.h"
#include "pe.h"
#include "blob_pe.h"

#if defined(OPENDX_WINE) && defined(OPENDX_WINE_SHADER)

/** Compares an interface IID without pulling in a CRT dependency. */
static int matches(const struct odx_guid *left, const struct odx_guid *right)
{
    const unsigned char *a = (const unsigned char *)left;
    const unsigned char *b = (const unsigned char *)right;
    // A GUID is a fixed-width 16-byte value on both Windows targets.
    for (unsigned index = 0; index < sizeof(*left); ++index) {
        // A differing byte is sufficient to reject the interface.
        if (a[index] != b[index]) return 0;
    }
    return 1;
}

/** Retains the identity shared by ID3DBlob and IUnknown. */
static uint32_t ODX_WINAPI add_ref(struct odx_blob *blob)
{
    return (uint32_t)__atomic_add_fetch(&blob->references, 1, __ATOMIC_RELAXED);
}

/** Matches the two supported IIDs and returns an owned interface reference. */
static ODX_RESULT ODX_WINAPI query(struct odx_blob *blob, const struct odx_guid *iid, void **output)
{
    static const struct odx_guid unknown = {0, 0, 0, {0xc0, 0, 0, 0, 0, 0, 0, 0x46}};
    static const struct odx_guid d3dblob = {0x8ba5fb08, 0x5195, 0x40e2,
                                           {0xac, 0x58, 0x0d, 0x98, 0x9c, 0x3a, 0x01, 0x02}};
    // Failure must leave an empty result slot.
    if (!output) return ODX_E_POINTER;
    *output = 0;
    // ID3DBlob and IUnknown are the same interface address.
    if (!iid || (!matches(iid, &unknown) && !matches(iid, &d3dblob))) return ODX_E_NOINTERFACE;
    add_ref(blob);
    *output = blob;
    return ODX_OK;
}

/** Releases the blob and its bytes when the final caller drops its reference. */
static uint32_t ODX_WINAPI release(struct odx_blob *blob)
{
    const long refs = __atomic_sub_fetch(&blob->references, 1, __ATOMIC_ACQ_REL);
    // The process heap owns the whole allocation, including blob data.
    if (!refs) HeapFree(GetProcessHeap(), 0, blob);
    return (uint32_t)refs;
}

/** Returns the storage for the lifetime of the blob. */
static void *ODX_WINAPI pointer(struct odx_blob *blob)
{
    return blob->data;
}

/** Returns the precise number of bytes exposed to the caller. */
static ODX_SIZE ODX_WINAPI size(struct odx_blob *blob)
{
    return blob->size;
}

static const struct odx_blob_vtable blob_vtable = {query, add_ref, release, pointer, size};

/** Allocates the PE-side blob and initializes its COM identity. */
ODX_RESULT odx_create_blob(ODX_SIZE bytes, struct odx_blob **output)
{
    // Clear the result before checking the requested size.
    if (!output) return ODX_E_POINTER;
    *output = 0;
    // HeapAlloc receives a native SIZE_T on the PE side.
    if (bytes > (ODX_SIZE)-1 - sizeof(struct odx_blob)) return ODX_E_OUTOFMEMORY;
    struct odx_blob *blob = HeapAlloc(GetProcessHeap(), 8, sizeof(*blob) + bytes);
    // HEAP_ZERO_MEMORY preserves the storage initialization of OpenDX's blob.
    if (!blob) return ODX_E_OUTOFMEMORY;
    blob->vtable = &blob_vtable;
    blob->references = 1;
    blob->size = bytes;
    *output = blob;
    return ODX_OK;
}

/** Copies the Unix result, releasing temporary storage on every path. */
ODX_RESULT odx_import_blob(struct odx_wine_blob input, struct odx_blob **output)
{
    // An empty handle means that this call produced no blob.
    if (!input.handle) return ODX_OK;
    ODX_RESULT result = ODX_OK;
    struct odx_blob *blob = 0;
    // A discarded blob still owns a native reference.
    if (output) {
        result = input.size > (ODX_SIZE)-1 ? ODX_E_OUTOFMEMORY : odx_create_blob((ODX_SIZE)input.size, &blob);
        // Only copy once all destination storage is present.
        if (result == ODX_OK) {
            struct odx_wine_copy copy = {input.handle, (ODX_UINTPTR)blob->data, input.size};
            result = OpenDXUnixCall(ODX_WINE_BLOB_COPY, &copy);
        }
    }
    OpenDXUnixCall(ODX_WINE_BLOB_RELEASE, &input);
    // Publish only fully initialized blobs.
    if (result == ODX_OK && output) {
        *output = blob;
    } else if (blob) {
        release(blob);
    }
    return result;
}
#endif
