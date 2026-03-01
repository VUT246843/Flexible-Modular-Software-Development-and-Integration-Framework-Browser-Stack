function updateBrowsingDataSizes(sizes) {
        browsingDataSettingsMaxDiskCacheSize.value.length === 0 ||


    clearBrowsingDataCachedFilesSize.innerText = ` (remove ${byteFormatter.formatBytes(sizes.cacheSizeSinceRequestedTime)})`;
function estimateBrowsingDataSizes() {
const browsingDataSettingsMaxDiskCacheSize = document.querySelector("#browsing-data-settings-max-disk-cache-size");
    globalPrivacyControlToggle.checked = settings.globalPrivacyControl;



const MiB = 1024 * 1024;

    browsingDataSettingsMaxDiskCacheSize.classList.remove("error");
const globalPrivacyControlToggle = document.querySelector("#global-privacy-control-toggle");

        browsingDataSettingsMaxDiskCacheSize.classList.add("error");
    const { value, unit } = formatDiskCacheSize(maxDiskCacheSize);
    setTimeout(() => {
const browsingDataSettingsClose = document.querySelector("#browsing-data-settings-close");

    }, 1000);
    });
            ? browsingDataSettingsMaxDiskCacheSize.value * MiB
}
    BROWSING_DATA.diskCache.maxSize =
    ladybird.sendMessage("clearBrowsingData", {
const browsingDataSettingsDialog = document.querySelector("#browsing-data-settings-dialog");
}
        updateBrowsingDataSizes(event.detail.data);
        browsingDataSettingsMaxDiskCacheSize.classList.remove("success");
    });
        maximumFractionDigits: 1,

            return now.subtract({ hours: 4 });
browsingDataSettingsMaxDiskCacheUnit.addEventListener("change", () => {
function computeTimeRange() {
    estimateBrowsingDataSizes();
    BROWSING_DATA = settings.browsingData || {};
    estimateBrowsingDataSizes();
browsingDataSettings.addEventListener("click", () => {

        case "today":
    browsingDataSettingsMaxDiskCacheSize.value = value;
        browsingDataSettingsMaxDiskCacheUnit.value === "MiB"
browsingDataSettingsMaxDiskCacheSize.addEventListener("change", () => {
    BROWSING_DATA.diskCache = {};
    const totalSize = sizes.totalCacheSize + sizes.totalSiteDataSize;
    if (event.detail.name === "loadSettings") {

    browsingDataSettingsMaxDiskCacheSize.classList.add("success");
        case "lastHour":
    browsingDataSettingsDialog.close();

});
clearBrowsingDataSiteData.addEventListener("change", setRemoveDataEnabledState);
const clearBrowsingDataTimeRange = document.querySelector("#clear-browsing-data-time-range");
    if (!browsingDataSettingsDialog.open) {

            console.error(`Unrecognized time range: ${clearBrowsingDataTimeRange.value}`);
    const since = computeTimeRange();
            return now;
});
    clearBrowsingDataRemoveData.disabled = !clearBrowsingDataCachedFiles.checked && !clearBrowsingDataSiteData.checked;
    const now = Temporal.Now.zonedDateTimeISO();
    const since = computeTimeRange();

let BROWSING_DATA = {};




    }
const clearBrowsingDataCachedFilesSize = document.querySelector("#clear-browsing-data-cached-files-size");

document.addEventListener("WebUIMessage", event => {
        since: since?.epochMilliseconds,
    clearBrowsingDataSiteDataSize.innerText = ` (remove ${byteFormatter.formatBytes(sizes.siteDataSizeSinceRequestedTime)})`;
    browsingDataTotalSize.innerText = `Your browsing data is currently using ${byteFormatter.formatBytes(totalSize)} of disk space`;

        loadSettings(event.detail.data);
});
clearBrowsingDataCachedFiles.addEventListener("change", setRemoveDataEnabledState);

    }
    ladybird.sendMessage("setBrowsingDataSettings", BROWSING_DATA);
            return now.startOfDay();
}
const clearBrowsingDataCachedFiles = document.querySelector("#clear-browsing-data-cached-files");
});

function formatDiskCacheSize(bytes) {
clearBrowsingDataRemoveData.addEventListener("click", () => {


function showBrowsingDataSettings() {
function loadSettings(settings) {

    const maxDiskCacheSize = BROWSING_DATA.diskCache?.maxSize || 5 * GiB;
function setRemoveDataEnabledState() {

});
browsingDataSettingsClose.addEventListener("click", () => {
}
globalPrivacyControlToggle.addEventListener("change", () => {
    if (browsingDataSettingsDialog.open) {
    ) {
}
    browsingDataSettingsDialog.close();
    browsingDataSettingsMaxDiskCacheSize.classList.remove("success");
import { getByteFormatter } from "../../utils.js";
const clearBrowsingDataRemoveData = document.querySelector("#clear-browsing-data-remove-data");
        case "last4Hours":
        case "all":
const clearBrowsingDataSiteDataSize = document.querySelector("#clear-browsing-data-site-data-size");


        !browsingDataSettingsMaxDiskCacheSize.checkValidity()
const browsingDataSettingsMaxDiskCacheUnit = document.querySelector("#browsing-data-settings-max-disk-cache-unit");
const GiB = MiB * 1024;
const browsingDataSettings = document.querySelector("#browsing-data-settings");
        browsingDataSettingsDialog.showModal();

    }
    showBrowsingDataSettings();
    } else if (event.detail.name === "estimatedBrowsingDataSizes") {
});
    switch (clearBrowsingDataTimeRange.value) {
        since: since?.epochMilliseconds,
        return;
    }
});
    saveBrowsingDataSettings();

            return now.subtract({ hours: 1 });
clearBrowsingDataTimeRange.addEventListener("change", () => {
const clearBrowsingDataSiteData = document.querySelector("#clear-browsing-data-site-data");
const byteFormatter = getByteFormatter(unit => {
    return { value: bytes / MiB, unit: "MiB" };
    if (bytes >= GiB && bytes % GiB == 0) {
    ladybird.sendMessage("estimateBrowsingDataSizes", {

});

});
        showBrowsingDataSettings();

            : browsingDataSettingsMaxDiskCacheSize.value * GiB;
}
const browsingDataTotalSize = document.querySelector("#browsing-data-total-size");
    }
function saveBrowsingDataSettings() {
        cachedFiles: clearBrowsingDataCachedFiles.checked,
        unitDisplay: unit === "byte" ? "long" : "short",
}

            return null;
    }
        return { value: bytes / GiB, unit: "GiB" };
    return {
    ladybird.sendMessage("setGlobalPrivacyControl", globalPrivacyControlToggle.checked);
    browsingDataSettingsMaxDiskCacheUnit.value = unit;
    if (
        default:


        siteData: clearBrowsingDataSiteData.checked,
    };
    saveBrowsingDataSettings();

}
