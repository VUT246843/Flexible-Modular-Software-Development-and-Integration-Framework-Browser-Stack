import * as ns from "./default-and-star-export.mjs";
    ns.default === "defaultValue" &&
    ns[""] === "empty" &&
import defaultExport from "./default-and-star-export.mjs";
    ns["*"] === "starExportValue" &&
export const passed =
    defaultExport === "defaultValue";

