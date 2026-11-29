# Corne · Tastenbelegung

[PDF öffnen](Keybindings.pdf) — eine A4-Seite mit Basis, Lower, Raise, Lighting und Combos. Die Anzeige geht von einem deutschen QWERTZ-Hostlayout aus und zeigt bei unbekannten Bindings die ZMK-Aktion im Original. Maßgeblich ist `config/corne.keymap`; die PDF liest die aktiven Bindings, nicht die Diagramme in den Kommentaren.

## Automatische Aktualisierung

Der mitgelieferte Pre-Commit-Hook ist in diesem Checkout aktiviert. In einem neuen Checkout einmal im Repo ausführen:

```sh
uv venv .venv
uv pip install --python .venv/bin/python -r scripts/requirements-keybindings.txt
git config --local core.hooksPath .githooks
```

Bei Änderungen an der Keymap oder den Pomodoro-Befehlsnummern erzeugt der Hook die PDF aus dem **Git-Index** und nimmt sie in denselben Commit auf. Auch Änderungen am Generator lösen eine Prüfung aus. Unveränderte Belegungen erzeugen keine neue PDF-Revision. Web-Änderungen und Commits mit `--no-verify` umgehen den lokalen Hook.

## Symbole, Navigation und Fn

- **Lower** behält `1` bis `0`. Auf denselben Positionen liegen mit **Raise** `! ? § $ % & / ( ) =`. `?` liegt wie gewünscht auf der `2`; das normale deutsche `"` erreichst du weiterhin über **Shift + Lower + 2-Position**.
- **Raise** bündelt außerdem `ß`, `@`, `€`, die eckigen und geschweiften Klammern sowie `<`, `|`, `>`, `\`, `#`, `;` und `:`. `Raise + J` ist direktes Enter; die Enter-Combo bleibt erhalten.
- **Entf:** `Raise` kurz antippen, loslassen und direkt danach erneut drücken und halten. Einfaches Halten aktiviert wie bisher `Raise`, zwei kurze Tipper löschen nichts. Die alte `Lower`-Position ist wieder `Esc`; die Combo `P` + `Backspace` bleibt erhalten.
- Auf **Lower** liegen rund um die Pfeile `Pos1`, `Ende`, `Bild ↑/↓` und `Einfg`. Strg bleibt Strg; die fünf Bluetooth-Profile sind auswählbar, aber keine Taste löscht Kopplungen.
- **Raise + V** halten für **Fn**: `F1` bis `F12` liegen in der ganzen oberen Reihe von links nach rechts. Dazu kommen `Druck`, `Rollen`, `Pause`, `Caps Lock`, die Menütaste und linkes `Alt`.

## Pomodoro

- Auf **Lighting** (`Lower` + `Raise`) startet `O` eine Fokusphase. Erneutes `O` beendet die Sitzung sofort, auch während der Pause. Der nächste Start beginnt mit der vollen Fokuszeit. `P` startet den Fokus jederzeit neu.
- Nach dem Fokus folgt die Pause. Nur in dieser Phase läuft bei eingeschaltetem RGB eine Regenbogenwelle über die Tasten beider Hälften. Bei Stopp oder nach Ablauf der Pause gilt wieder die normale RGB-Einstellung. Die sechs Unterboden-LEDs pro Hälfte bleiben in allen Modi dunkel.
- Links steht der Countdown unter der Katze. Während des Fokus tippt sie am animierten Mini-Laptop.

Manuell aktualisieren: `.venv/bin/python scripts/keybindings_pdf.py`.
Aktualität prüfen: `.venv/bin/python scripts/keybindings_pdf.py --check`.
