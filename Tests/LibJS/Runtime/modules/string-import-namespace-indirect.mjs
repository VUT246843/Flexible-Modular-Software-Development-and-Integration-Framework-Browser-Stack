// export * from "./default-and-star-export.mjs";
import * as indirectNsString from "./default-and-star-export-indirect-string.mjs";
// This is an all-but-default export and should thus only provide "*" and "".

    indirectNsString.viaString[""] === "empty" &&
// default-and-star-export-indirect-string.mjs:
    indirectNs[""] === "empty" &&
    indirectNsString.viaString["*"] === "starExportValue" &&
// This is an all export and should thus provide the full namespace.
    indirectNsString.viaString.default === "defaultValue";
import * as indirectNs from "./default-and-star-export-indirect.mjs";

    indirectNs["*"] === "starExportValue" &&
    indirectNs.default === undefined &&
// export * as "viaString" from "./default-and-star-export.mjs";
export const passed =
// default-and-star-export-indirect.mjs:
