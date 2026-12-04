import { readFileSync } from "node:fs";

export type PeExport = {
    ordinal: number;
    name?: string;
    kind: "code" | "data" | "forwarder";
    target?: string;
};

/** Reads the PE export directory without loading or executing the DLL. */
export default function readExports(file: string): PeExport[] {
    const bytes = readFileSync(file);

    /** Reads a little-endian PE WORD at the given file offset. */
    const word = (offset: number) => bytes.readUInt16LE(offset);
    /** Reads a little-endian PE DWORD at the given file offset. */
    const dword = (offset: number) => bytes.readUInt32LE(offset);

    // Validate the DOS and PE headers before reading the optional header.
    if (word(0) !== 0x5a4d) throw new Error("Missing DOS signature");
    const pe = dword(0x3c);
    // e_lfanew must point at the PE signature.
    if (dword(pe) !== 0x4550) throw new Error("Missing PE signature");
    const optional = pe + 24;
    const optionalSize = word(pe + 20);
    const magic = word(optional);
    const directory = magic === 0x20b ? 112 : 96;

    // Both PE32 and PE32+ place the export directory first.
    if (magic !== 0x10b && magic !== 0x20b) throw new Error("Unknown PE format");
    // The directory count precedes the directory entries.
    if (optionalSize < directory) throw new Error("Truncated PE optional header");
    // Zero directories means that the image has no export table.
    if (dword(optional + directory - 4) === 0) return [];
    // Every directory entry contains an RVA and a length.
    if (optionalSize < directory + 8) throw new Error("Missing PE export directory");
    const exportRva = dword(optional + directory);
    const exportSize = dword(optional + directory + 4);

    // A DLL with no export directory still has a valid PE image.
    if (exportRva === 0) return [];
    // The export directory header has ten four-byte fields, counting the version pair.
    if (exportSize < 40) throw new Error("Truncated PE export directory");
    const sections = Array.from({ length: word(pe + 6) }, (_, index) => {
        const offset = optional + optionalSize + index * 40;
        return {
            virtualSize: dword(offset + 8),
            rva: dword(offset + 12),
            size: dword(offset + 16),
            fileOffset: dword(offset + 20),
            executable: (dword(offset + 36) & 0x20000000) !== 0,
        };
    });

    /** Finds the section containing a loaded address, including zero-filled data. */
    function sectionAt(rva: number) {
        return sections.find(section =>
            rva >= section.rva && rva - section.rva < Math.max(section.size, section.virtualSize));
    }

    /** Maps a file-backed range and returns its readable extent for string validation. */
    function locate(rva: number, size: number) {
        const section = sectionAt(rva);
        const offset = section ? section.fileOffset + rva - section.rva : rva;
        const limit = section ? section.fileOffset + section.size : dword(optional + 60);

        // Reject ranges in zero-filled sections, outside headers, or past the file.
        if (offset + size > limit || offset + size > bytes.length) {
            throw new Error(`Invalid PE export address 0x${rva.toString(16)}`);
        }
        return { offset, limit: Math.min(limit, bytes.length) };
    }

    /** Reads a NUL-terminated name or forwarder within its file-backed range. */
    function readString(rva: number, endRva?: number): string {
        const { offset, limit } = locate(rva, 1);
        const end = bytes.indexOf(0, offset);
        const maximum = endRva === undefined ? limit : Math.min(limit, offset + endRva - rva);

        // A string must terminate before leaving its section or forwarder range.
        if (end < 0 || end >= maximum) throw new Error("Unterminated PE export string");
        return bytes.toString("ascii", offset, end);
    }

    const { offset: header } = locate(exportRva, 40);
    const ordinalBase = dword(header + 16);
    const functionCount = dword(header + 20);
    const nameCount = dword(header + 24);
    const addresses = locate(dword(header + 28), functionCount * 4).offset;
    const names = locate(dword(header + 32), nameCount * 4).offset;
    const ordinals = locate(dword(header + 36), nameCount * 2).offset;
    const namesByIndex = new Map<number, string[]>();

    // Multiple public names can point to the same ordinal.
    for (let index = 0; index < nameCount; index++) {
        const slot = word(ordinals + index * 2);
        // The name ordinal is an index into the function address table.
        if (slot >= functionCount) throw new Error("PE export ordinal is out of range");
        const list = namesByIndex.get(slot) ?? [];
        list.push(readString(dword(names + index * 4)));
        namesByIndex.set(slot, list);
    }

    const exports: PeExport[] = [];
    // A zero RVA is an unused ordinal, whereas a nonzero ordinal can be nameless.
    for (let index = 0; index < functionCount; index++) {
        const rva = dword(addresses + index * 4);
        // Skip empty slots even if the export address table has gaps.
        if (rva === 0) continue;
        const forwarder = rva >= exportRva && rva < exportRva + exportSize;
        const kind = forwarder ? "forwarder" : sectionAt(rva)?.executable ? "code" : "data";
        const target = forwarder ? readString(rva, exportRva + exportSize) : undefined;

        // Keep aliases and ordinal-only exports individually visible to the report.
        for (const name of namesByIndex.get(index) ?? [undefined]) {
            exports.push({ ordinal: ordinalBase + index, name, kind, target });
        }
    }
    return exports;
}
