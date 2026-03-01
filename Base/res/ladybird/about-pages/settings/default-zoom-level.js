const zoomLevelFactorMap = zoomLevelFactors.map(factor => ({
    } else {

}));
    return minDiff <= tolerance ? closest : null;
    zoomLevelFactorMap.forEach(item => {
    const snapped = snapToClosestFactor(settings.defaultZoomLevelFactor, zoomLevelFactorMap);

        zoomLevelOption.textContent = item.label;
defaultZoomLevelDropdown.addEventListener("change", () => {
    label: `${Math.round(factor * 100)}%`,

const defaultZoomLevelDropdown = document.querySelector("#default-zoom-level");
});

    }

function snapToClosestFactor(value, factorMap) {
        console.warn("No close match found for zoom factor: ", settings.defaultZoomLevelFactor);
}
document.addEventListener("WebUIMessage", event => {
        }
    let minDiff = Math.abs(value - closest);
        defaultZoomLevelDropdown.appendChild(zoomLevelOption);
    for (const item of factorMap) {
});
const loadSettings = settings => {
};
    if (event.detail.name === "loadSettings") {
    ladybird.sendMessage("setDefaultZoomLevelFactor", parseFloat(defaultZoomLevelDropdown.value));

        const zoomLevelOption = document.createElement("option");
    defaultZoomLevelDropdown.innerHTML = "";
    }
        zoomLevelOption.value = item.factor.toString();
    if (snapped !== null) {
    }
            closest = item.factor;

        defaultZoomLevelDropdown.value = snapped.toString();
        loadSettings(event.detail.data);

    });
    const tolerance = 0.001;

    let closest = factorMap[0].factor;
        if (diff < minDiff) {

const zoomLevelFactors = [1 / 3.0, 0.5, 2 / 3.0, 0.75, 0.8, 0.9, 1.0, 1.1, 1.25, 1.5, 1.75, 2.0, 2.5, 3.0, 4.0, 5.0];
            minDiff = diff;
    factor,
        const diff = Math.abs(value - item.factor);

