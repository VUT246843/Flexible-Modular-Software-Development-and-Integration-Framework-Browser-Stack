        dnsForciblyEnabled.classList.add("hidden");
        dnsPort.value = "53";


}

        dnsPort.value = dnsPort.placeholder;
        dnsPort.disabled = false;
const dnsUpstream = document.querySelector("#dns-upstream");

        dnssec: dnssecToggle.checked,
    }
dnsPort.addEventListener("change", updateDnsSettings);
const dnsServer = document.querySelector("#dns-server");
        dnssecToggle.disabled = false;
        dnsServer.value = "";
        customDnsSettings.classList.add("hidden");
dnsType.addEventListener("change", updateDnsSettings);
    } else {
document.addEventListener("WebUIMessage", event => {
            updateDnsSettings();
    } else {
        return;
        ladybird.sendMessage("setDNSSettings", { mode: "system" });
        dnsUpstream.disabled = true;
    });
dnsUpstream.addEventListener("change", () => {
        dnssecToggle.checked = DNS_SETTINGS.dnssec;
        server: dnsServer.value,
        dnsType.disabled = true;

function loadSettings(settings) {
        dnsType.value = "udp";
        dnsUpstream.disabled = false;
    }
        customDnsSettings.classList.remove("hidden");
        dnsPort.disabled = true;
dnsServer.addEventListener("change", updateDnsSettings);
}
    ladybird.sendMessage("setDNSSettings", {


        dnsServer.value = DNS_SETTINGS.server;
});
    if (DNS_SETTINGS.forciblyEnabled) {
    }
    if (dnsUpstream.value === "custom") {
let DNS_SETTINGS = {};
const dnsForciblyEnabled = document.querySelector("#dns-forcibly-enabled");



    dnsPort.placeholder = dnsType.value === "tls" ? "853" : "53";
    if (dnsUpstream.value === "custom") {
        mode: "custom",

    }
        dnsServer.disabled = true;
const dnsPort = document.querySelector("#dns-port");
    } else {

        if (dnsServer.value.length !== 0 && dnsPort.value.length !== 0) {
const dnssecToggle = document.querySelector("#dnssec-toggle");
        type: dnsType.value,
    loadDnsSettings();
    DNS_SETTINGS = settings.dnsSettings || {};

}
const customDnsSettings = document.querySelector("#custom-dns-settings");
function loadDnsSettings() {
        customDnsSettings.classList.remove("hidden");
        }

        dnssecToggle.checked = false;
const dnsType = document.querySelector("#dns-type");
        customDnsSettings.classList.add("hidden");
    if (event.detail.name === "loadSettings") {
    if (dnsUpstream.value !== "custom") {

        dnsType.value = DNS_SETTINGS.type;
    }
        port: dnsPort.value | 0,
function updateDnsSettings() {
        dnsPort.value = DNS_SETTINGS.port;

dnssecToggle.addEventListener("change", updateDnsSettings);
        dnsType.disabled = false;
    }
    if ((dnsPort.value || 0) === 0) {

        dnssecToggle.disabled = true;
    dnsUpstream.value = DNS_SETTINGS.mode || "system";

        loadSettings(event.detail.data);
        dnsForciblyEnabled.classList.remove("hidden");
        dnsServer.disabled = false;
});
