#pragma once

#if defined(OPENDX_WINE) && defined(OPENDX_WINE_SHADER)

struct odx_guid {
    uint32_t first;
    uint16_t second;
    uint16_t third;
    uint8_t tail[8];
};

struct odx_blob;
struct odx_blob_vtable {
    ODX_RESULT (ODX_WINAPI *query)(struct odx_blob*, const struct odx_guid*, void**);
    uint32_t (ODX_WINAPI *add_ref)(struct odx_blob*);
    uint32_t (ODX_WINAPI *release)(struct odx_blob*);
    void *(ODX_WINAPI *pointer)(struct odx_blob*);
    ODX_SIZE (ODX_WINAPI *size)(struct odx_blob*);
};

struct odx_blob {
    const struct odx_blob_vtable *vtable;
    volatile long references;
    ODX_SIZE size;
    unsigned char data[];
};

/** Allocates a Windows ID3DBlob with storage addressable by the caller. */
ODX_RESULT odx_create_blob(ODX_SIZE size, struct odx_blob **output);

/** Takes ownership of a Unix blob and creates the corresponding Windows object. */
ODX_RESULT odx_import_blob(struct odx_wine_blob input, struct odx_blob **output);

#endif
