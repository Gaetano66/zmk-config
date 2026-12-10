# Corne · Tastenbelegung

[PDF öffnen](Keybindings.pdf) — eine A4-Seite im Querformat mit Basis, Lower, Raise, Lighting und Fn. Der separate Combo-Block zeigt die physischen Tasten, ihre Aktion, die gültigen Ebenen und das Zeitfenster. Die Anzeige geht von einem deutschen QWERTZ-Hostlayout aus und zeigt bei unbekannten Bindings die ZMK-Aktion im Original. Maßgeblich ist `config/corne.keymap`; die PDF liest die aktiven Bindings, nicht die Diagramme in den Kommentaren.

## Automatische Aktualisierung

Der mitgelieferte Pre-Commit-Hook ist in diesem Checkout aktiviert. In einem neuen Checkout einmal im Repo ausführen:

```sh
uv venv .venv
uv pip install --python .venv/bin/python -r scripts/requirements-keybindings.txt
git config --local core.hooksPath .githooks
```

Bei Änderungen an der Keymap oder den Pomodoro-Befehlsnummern erzeugt der Hook die PDF aus dem **Git-Index** und nimmt sie in denselben Commit auf. Auch Änderungen am Generator lösen eine Prüfung aus. Unveränderte Belegungen erzeugen keine neue PDF-Revision. Web-Änderungen und Commits mit `--no-verify` umgehen den lokalen Hook.

## Symbole, Navigation und Fn

- **Basis:** Die mittlere Daumentaste ist auf beiden Hälften die Leertaste. Die innere Daumentaste links aktiviert Lower, die innere rechts Raise/Fn. Die rechte Außentaste der unteren Buchstabenreihe sendet `Entf`; `Esc` bleibt über `S + D + F` erreichbar.
- **Lower** behält `1` bis `0`. In der mittleren Reihe links liegen `+` auf `A`, `-` auf `S`, `*` auf `D` und `=` auf `G`. `F` ist als Einzeltaste deaktiviert; die globale Esc-Combo bleibt aktiv. Rechts liegen `ß` und `ü` auf den Basispositionen von `ö` und `ä`, darüber liegt die Rücktaste. Lower übernimmt keine Einzelbelegungen aus anderen Ebenen; Strg und die Layer-Tasten bleiben direkt belegt.
- **Raise:** Obere Reihe von links nach rechts: `° ! " § $ %` links, `& / = ? ' Rücktaste` rechts. Die mittlere Reihe ist `Strg < { [ ( |` links und `~ ) ] } > #` rechts. Enter bleibt als Combo `J + K` verfügbar. `(` und `)` sind auch über **Shift + Lower** auf den Zahlenpositionen `8` und `9` verfügbar.
- **Combos** gelten auf allen Ebenen und beziehen sich auf die physischen Tasten der Basisebene: `J + K` → Enter, `K + L` → Backspace, `S + D + F` → Esc, `P + Backspace` → Entf.
- Auf **Lower** ist `Y` jetzt **Leiser** und `X` **Lauter**. Die Pfeile liegen auf `J` (links), `K` (hoch), `L` (rechts) und `,` (runter). `M` ist `Bild ↑`, `.` ist `Bild ↓`. `Pos1`, `Ende`, `Einfg` und `Entf` bleiben an ihren Positionen; Strg bleibt Strg.
- **Bluetooth:** Auf **Lighting** (beide Layer-Daumentasten halten) wählen `Y`, `X`, `C`, `V`, `B` die Profile 1 bis 5. Keine Taste löscht Kopplungen.
- **Fn:** `Raise` zweimal kurz antippen, um Fn für die nächste Taste zu aktivieren. Alternativ einmal antippen und direkt danach erneut drücken und halten: Fn bleibt bis zum Loslassen aktiv. Einfaches Halten ohne vorheriges Antippen aktiviert wie bisher Raise. `F1` bis `F12` liegen oben von links nach rechts; dazu kommen `Druck`, `Rollen`, `Pause`, `Caps Lock`, die Menütaste und linkes `Alt`.

## Pomodoro

- Auf **Lighting** (`Lower` + `Raise`) startet `O` eine Fokusphase. Erneutes `O` beendet die Sitzung sofort, auch während der Pause. Der nächste Start beginnt mit der vollen Fokuszeit. `P` startet den Fokus jederzeit neu.
- Nach dem Fokus folgt die Pause. Nur in dieser Phase läuft bei eingeschaltetem RGB eine Regenbogenwelle über die Tasten beider Hälften. Bei Stopp oder nach Ablauf der Pause gilt wieder die normale RGB-Einstellung. Die sechs Unterboden-LEDs pro Hälfte bleiben in allen Modi dunkel.
- Links steht der Countdown unter der Katze. Während des Fokus tippt sie am animierten Mini-Laptop.

Manuell aktualisieren: `.venv/bin/python scripts/keybindings_pdf.py`.
Aktualität prüfen: `.venv/bin/python scripts/keybindings_pdf.py --check`.
