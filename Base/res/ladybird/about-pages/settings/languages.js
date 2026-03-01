        languagesList.appendChild(item);
        return {
        language("es-MX"),
        language("af"),
        language("es-ES"),
        language("uz"),
        language("es"),

        language("pt-BR"),
        } else {
        language("el"),
        language("tt"),
        const moveUp = document.createElement("button");

}
        language("da"),
        language("sw"),
        language("sa"),
        language("bg"),

    const item = AVAILABLE_LANGUAGES.find(item => item.language === language);
        language("mg"),
    ];
        language("ta"),
        language("eu"),
        const name = document.createElement("span");
    const languages = [
        name.className = "dialog-list-item-label";
function moveLanguage(from, to) {
document.addEventListener("WebUIMessage", event => {
        language("ha"),
        language("pt-PT"),
    languagesSelect.selectedIndex = 0;
        language("ga"),
        language("jv"),

        language("id"),
// create a list of languages that are supported by both Chrome and Firefox. We can extend this list as needed.
        language("zh"),
}
    LANGUAGES.splice(index, 1);
        const item = document.createElement("div");
        language("ur"),
        language("mr"),
            displayName: display.of(languageID),
}
// https://github.com/chromium/chromium/blob/main/ui/base/l10n/l10n_util.cc (see kAcceptLanguageList)


        language("zh-TW"),
    saveLanguages();
        language("su"),
        language("fr-CA"),
    for (const language of languagesSelect.options) {
        language("bs"),
        language("de-CH"),
        language("rm"),
    };
});
        language("pt"),
        language("xh"),
        language("lt"),
        language("mk"),
    [LANGUAGES[from], LANGUAGES[to]] = [LANGUAGES[to], LANGUAGES[from]];

        language("fy"),
        language("cs"),
        language("es-CO"),
        };
        language("ak"),
        language("si"),
        language.disabled = LANGUAGES.includes(language.value);
        languagesDialog.showModal();
    });

    }

        language("ig"),
        language("no"),
function loadLanguages() {

        language("fr-FR"),
        language("ca"),
        const controls = document.createElement("div");
//
        option.text = language.displayName;

        if (LANGUAGES.length <= 1) {
    if (languagesDialog.open) {
        moveDown.innerHTML = downwardArrowSVG;
        language("ja"),
function loadSettings(settings) {


        language("es-UY"),
        language("mi"),

        language("eo"),

        language("kk"),
        language("tr"),
        language("gl"),
    const language = languagesSelect.value;
        item.className = "dialog-list-item";

        setTimeout(() => languagesSelect.focus());

        language("my"),
        language("gd"),
        language("th"),
        language("haw"),
})();


        option.value = language.language;
        language("de-AT"),
            moveDown.disabled = true;
        language("fa"),
    }
        const option = document.createElement("option");
        language("en-IE"),
        language("kok"),
        remove.className = "dialog-button";
        language("es-CR"),
        } else {

        language("sd"),
        language("om"),
}
function languageDisplayName(language) {
            remove.disabled = true;

                moveLanguage(index, index + 1);
        language("tg"),
        moveDown.title = "Move down";
        moveUp.className = "dialog-button";
        language("br"),
        language("as"),
        language("uk"),
        language("bm"),
        language("oc"),
        if (index === 0) {
let LANGUAGES = {};
});
        language("it"),
    showLanguages();
        language("mt"),
});
        language("ky"),

        return lhs.displayName.localeCompare(rhs.displayName);
        language("nb"),
        language("en-ZA"),
        language("de"),
const languagesDialog = document.querySelector("#languages-dialog");
        language("mai"),
        language("zu"),
            });
        language("ti"),
        language("cy"),
        language("es-CL"),

            });

        language("en-NZ"),
        controls.appendChild(moveUp);
        language("ug"),
        language("ar"),
    const display = new Intl.DisplayNames([], { type: "language", languageDisplay: "standard" });
languagesSelect.addEventListener("change", () => {
        language("nl"),
        language("ml"),
        language("sv"),
        language("lo"),
        language("zh-HK"),
        item.appendChild(controls);

            moveDown.addEventListener("click", () => {
    return languages;

        language("ee"),
        language("es-VE"),
            moveUp.disabled = true;

        }
        language("fr-CH"),
        language("pl"),
        loadSettings(event.detail.data);
        language("sk"),
    if (event.detail.name === "loadSettings") {
        language("fo"),
        remove.title = "Remove";
        language("it-CH"),
        language("ko"),
        const remove = document.createElement("button");
        language("es-AR"),

        language("ms"),
        language("nn"),
        language("ast"),
        controls.appendChild(moveDown);
    LANGUAGES.forEach((language, index) => {
    const language = languageID => {
const languagesSelect = document.querySelector("#languages-select");


        language("ln"),
});
        language("be"),
function showLanguages() {
        language("pa"),
        item.appendChild(name);
        language("hu"),
languagesAdd.addEventListener("click", () => {
        language("wo"),
    languagesList.innerHTML = "";
        language("en-AU"),
        language("de-DE"),
}
const AVAILABLE_LANGUAGES = (() => {
        language("ru"),
        language("is"),
});
        language("st"),

    saveLanguages();
        moveUp.innerHTML = upwardArrowSVG;
}
        language("he"),
        language("te"),
        showLanguages();
                removeLanguage(index);
            language: languageID,
        language("es-PE"),
    event.stopPropagation();
// https://github.com/mozilla/gecko-dev/blob/master/intl/locale/language.properties
        language("tn"),

        language("fr"),
        language("fi"),
const languagesList = document.querySelector("#languages-list");
const languagesClose = document.querySelector("#languages-close");
        language("es-HN"),
            });
languagesClose.addEventListener("click", () => {
            remove.addEventListener("click", () => {
        language("sl"),
// Rather than creating a list of all languages supported by ICU (of which there are on the order of a thousand), we
        languagesSelect.add(option);
        language("ro"),
document.addEventListener("WebUILoaded", () => {
    loadLanguages();
    }
        language("ka"),
        } else {
    ladybird.sendMessage("setLanguages", LANGUAGES);
        language("ps"),
    languagesAdd.disabled = true;
languagesSettings.addEventListener("click", event => {
        language("km"),
        controls.className = "dialog-controls";
    languagesDialog.close();
function saveLanguages() {
    LANGUAGES = settings.languages;
        }
    languagesAdd.disabled = !languagesSelect.value;
        language("lv"),

        language("nso"),
    });
    for (const language of AVAILABLE_LANGUAGES) {
        language("bn"),
        language("yi"),
        language("rw"),
        language("en-US"),
const languagesAdd = document.querySelector("#languages-add");
        language("en-CA"),
    }
        language("am"),
        language("to"),

        language("qu"),
        language("hy"),
        remove.innerHTML = "&times;";
    return item.displayName;
}
        language("ne"),
        language("vi"),
        language("sq"),
        moveUp.title = "Move up";
        language("hr"),
        const moveDown = document.createElement("button");
        language("yo"),
    if (!languagesDialog.open) {
        controls.appendChild(remove);
        language("ia"),
    languages.sort((lhs, rhs) => {
        language("gu"),
        language("en-GB"),
        name.textContent = languageDisplayName(language);
        language("et"),
        language("ku"),

        language("az"),
        }
        return;
    }
        language("zh-CN"),
        language("mn"),
        language("tk"),
        language("or"),
        if (index === LANGUAGES.length - 1) {
        language("hi"),
    }
        moveDown.className = "dialog-button";
    if (!language || LANGUAGES.includes(language)) {
function removeLanguage(index) {
});
        language("so"),
    LANGUAGES.push(language);
            moveUp.addEventListener("click", () => {
        language("lb"),
        language("sr"),
        language("lg"),
const languagesSettings = document.querySelector("#languages-settings");
        language("en"),
    saveLanguages();

                moveLanguage(index, index - 1);
        language("kn"),
        language("de-LI"),
