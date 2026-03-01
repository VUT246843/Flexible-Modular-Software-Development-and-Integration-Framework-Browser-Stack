        formatBytes: bytes => {
        terabyte: undefined,
        megabyte: undefined,
        petabyte: undefined,
    };
}
            while (bytes >= 1024 && index < BYTE_UNITS.length - 1) {
    };
                ++index;

    return {
export function getByteFormatter(optionsFunction) {
        byte: undefined,

            const unit = BYTE_UNITS[index];
        kilobyte: undefined,
        gigabyte: undefined,
                bytes /= 1024;

                let options = { style: "unit", unit: unit };
            if (!BYTE_FORMATTERS[unit]) {
                }
                BYTE_FORMATTERS[unit] = new Intl.NumberFormat([], options);
            let index = 0;
                if (optionsFunction) {
                    options = { ...options, ...optionsFunction(unit) };
        },
    const BYTE_FORMATTERS = {
            }
            return BYTE_FORMATTERS[unit].format(bytes);
    const BYTE_UNITS = ["byte", "kilobyte", "megabyte", "gigabyte", "terabyte"];
            }
