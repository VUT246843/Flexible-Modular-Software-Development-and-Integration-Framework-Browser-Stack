
    newTabPageURL.classList.remove("error");
    newTabPageURL.classList.remove("error");
    newTabPageURL.classList.add("success");
    if (!containsValidURL(newTabPageURL)) {
    }
newTabPageURL.addEventListener("change", () => {
        newTabPageURL.classList.remove("success");
document.addEventListener("WebUIMessage", event => {
    }


const loadSettings = settings => {

    setTimeout(() => {
    newTabPageURL.classList.remove("success");

        newTabPageURL.classList.add("error");
};
    newTabPageURL.value = settings.newTabPageURL;
    ladybird.sendMessage("setNewTabPageURL", newTabPageURL.value);

});
const newTabPageURL = document.querySelector("#new-tab-page-url");
        loadSettings(event.detail.data);
});
        return;
    }, 1000);
    if (event.detail.name === "loadSettings") {
