# KICK

**Boîte à rythmes, sampler et séquenceur pour Windows · ANKS Labs**

Portage communautaire indépendant à partir du code source de Behringer KICK (Music Tribe). La version portable propose seize pads, deux écrans contextuels et huit potentiomètres. La souris et le clavier donnent accès à la surface, avec prise en charge de Maschine+, de l’Akai LPD8 et d’un clavier MIDI.

**Windows 10/11 x64 · Version 1.0.0 · Sans installation**

[**Télécharger KICK pour Windows**](https://github.com/olivershadd-star/Berhinger-Kick/releases/download/v1.0.0/KickLab-Windows-x64-1.0.0.zip) · [**Télécharger le mode d’emploi (PDF)**](https://github.com/olivershadd-star/Berhinger-Kick/raw/refs/heads/main/docs/KICK-1.0.0-Mode-emploi-FR.pdf) · [Notes de version](https://github.com/olivershadd-star/Berhinger-Kick/releases/tag/v1.0.0) · [Toutes les versions](https://github.com/olivershadd-star/Berhinger-Kick/releases)

La **1.9.0 preview** propose KICK Lab en **instrument VST3 Windows x64**. Place le dossier `KICK Lab.vst3` dans le dossier VST3 d’Ableton Live et charge-le sur une piste MIDI. Le plug-in reprend la surface de KICK, le séquenceur et les effets. Le host fournit le MIDI et peut piloter le transport. [Télécharger le VST3 et son guide PDF](https://github.com/olivershadd-star/Berhinger-Kick/releases/tag/v1.9.0-vst3-preview)

La **1.8.0 preview** ajoute l’import des projets Music Tribe **.kickPrj** depuis **FILE**. Le résultat s’enregistre dans un fichier **.kicklab** distinct. [Windows portable et guide PDF](https://github.com/olivershadd-star/Berhinger-Kick/releases/tag/v1.8.0-preview)

La **1.7.0 preview** porte les patterns de 1 à 100 mesures. **SÉQ → LONG.** règle la longueur et le compteur de mesure ouvre l’accès direct. [Windows portable et guide PDF](https://github.com/olivershadd-star/Berhinger-Kick/releases/tag/v1.7.0-preview)

La **1.6.0 preview** reprend les enveloppes de voix KICK, ajoute le métronome avec décompte et les bornes de boucle par pattern, et étend le Looper à seize mesures avec annulation et rétablissement des prises. [Windows portable et guide PDF](https://github.com/olivershadd-star/Berhinger-Kick/releases/tag/v1.6.0-preview)

La **1.5.0 preview** ajoute les pistes mélodiques indépendantes pour jouer plusieurs instruments dans un pattern, ainsi que quatre inserts par retour d’effets. [Windows portable et guide PDF](https://github.com/olivershadd-star/Berhinger-Kick/releases/tag/v1.5.0-preview)

La **1.4.0 preview** porte le décalage d’événements, le Warp pendant la lecture, le LFO de voix et le routage par piste avec quatre retours FX. Le catalogue contient 200 effets Airwindows. [Windows portable et guide PDF](https://github.com/olivershadd-star/Berhinger-Kick/releases/tag/v1.4.0-preview)

La **1.3.0 preview** ajoute les marqueurs de découpe manuelle, l’affectation des tranches à un nouveau Program et les Q-Links personnalisables. [Windows portable et guide PDF](https://github.com/olivershadd-star/Berhinger-Kick/releases/tag/v1.3.0-preview)

La **1.2.0 preview** ajoute les Programs Audio et MIDI, les signatures rythmiques et les repères de tempo à la mesure. [Windows portable et guide PDF](https://github.com/olivershadd-star/Berhinger-Kick/releases/tag/v1.2.0-preview)

La **1.1.0 preview** ajoute le Program Clip, le tempo par séquence, la découpe au tempo et par attaques, et l’étirement hors ligne à hauteur préservée. [Windows portable et guide PDF](https://github.com/olivershadd-star/Berhinger-Kick/releases/tag/v1.1.0-preview)

## Sommaire

- [Démarrage rapide](#démarrage-rapide)
- [Commandes de la surface](#commandes-de-la-surface)
- [Gérer la bibliothèque de sons](#gérer-la-bibliothèque-de-sons)
- [Séquençage et enregistrement](#séquençage-et-enregistrement)
- [Patterns, kits et arrangement](#patterns-kits-et-arrangement)
- [Édition du son, effets et mixage](#édition-du-son-effets-et-mixage)
- [Sauvegarde et export WAV](#sauvegarde-et-export-wav)
- [Configuration MIDI](#configuration-midi)
- [Dépannage](#dépannage)
- [État du portage et compilation](#état-du-portage)
- [English quick start](#english-quick-start)

## Démarrage rapide

1. **Extrais tout le ZIP** dans un dossier où tu peux enregistrer des fichiers. Garde `demo-kit` à côté de `KickLab.exe`.
2. **Lance `KickLab.exe`**, sélectionne **A**, puis clique sur le premier pad en **PAD MODE** pour écouter le kick de démonstration. Si tu as déjà ta banque, place ton dossier `samples` à côté de l’exécutable et ouvre **BROWSER**.
3. **Ouvre SÉQ**. Sur la première ligne, clique sur les pas **1, 5, 9 et 13** pour programmer quatre kicks. Sur la deuxième ligne, ajoute deux pas **5 et 13** pour la caisse claire du kit de démonstration.
4. **Appuie sur PLAY** ou sur la barre d’espace. Tu peux modifier les pas pendant la lecture. **STOP** arrête le transport et coupe les voix.
5. **Enregistre ton travail** avec **FILE → Enregistrer**. Pour obtenir une boucle audio prête à glisser dans Ableton, utilise **FILE → Exporter le pattern actif en WAV…**.

## Commandes de la surface

![Interface de KICK 1.0.0 avec deux écrans, huit potentiomètres, seize pads et la colonne ANKS Labs](experiments/kicklab/APERCU-MASCHINE-PLUS.png)

*Capture du build Windows de KICK 1.0.0.*

| Commande | Fonction |
| --- | --- |
| **MIDI CONTROL** | Ouvre les entrées et l’apprentissage MIDI. Sur Maschine+, le bouton physique correspondant est **Channel / MIDI**. |
| **PROGRAM MANAGER / SONG EDITOR** | Ouvrent les Programs et l’arrangement. Sur Maschine+, les boutons correspondants sont **Plug-in / Instance** et **Ideas / Song**. |
| **MACROS / AUTO** | Assigne et pilote M1–M8. Utilise AUTO pendant la lecture pour écrire les mouvements sur le pattern actif. |
| **MENU** | Ramène les deux écrans au menu principal. |
| **Écrans A et B** | Clique sur un écran pour le cibler. Les touches **1–8** au-dessus des écrans exécutent les actions de la page affichée. |
| **P1–P4 / P5–P8** | Règlent les paramètres affichés sur A et B. Glisse verticalement sur un potentiomètre ou utilise la molette au-dessus. |
| **KICK / SÉQ** | Alterne entre la matrice de seize pads et la grille de séquençage. |
| **PAD MODE / KEYBOARD / CHORDS / STEP** | Joue les samples, les hauteurs ou les accords, ou édite les seize pas d’une piste. |
| **A–H** | Sélectionne les huit premiers patterns depuis la surface. Les seize séquences sont accessibles depuis **Sequences**. |
| **Flèches / Entrée / Échap** | Navigue dans la page active, valide l’action et reviens en arrière. **Tab** change l’écran actif. |
| **Clavier AZERTY** | Déclenche les pads avec **A Z E R / Q S D F / W X C V / 1 2 3 4**. |

Pour personnaliser les couleurs et charger une image, ouvre **SETTINGS → Apparence et fond d’écran…**. Les réglages sont conservés dans le dossier portable `appearance`.

## Gérer la bibliothèque de sons

KICK lit le dossier `samples` situé à côté de l’exécutable. **BROWSER → SOURCE → Choisir un dossier sur ce PC…** ouvre aussi un dossier externe pour parcourir, préécouter et charger ses WAV depuis leur emplacement. **SOURCE → Bibliothèque KICK (samples)** revient à ta banque portable. Tu peux reprendre ton dossier d’une version à l’autre, y compris les catégories, les packs et leurs sous-dossiers. KICK crée le dossier racine au besoin. Le kit de démo se trouve dans `demo-kit`.

### Parcourir, écouter et charger

1. Sélectionne le **pad de destination**, puis ouvre **BROWSER**.
2. Double-clique sur un dossier pour l’ouvrir, puis sur un WAV pour le charger dans le pad. Au clavier, utilise **Haut/Bas** pour parcourir, **Entrée** pour ouvrir ou charger et **Gauche** pour remonter d’un dossier.
3. Choisis **AUD AUTO** pour préécouter les WAV au fil de la navigation ou **AUD MAN** pour déclencher l’écoute à la demande. La préécoute laisse le sample assigné au pad en place.

### Importer, ranger, renommer ou retirer un WAV

Ouvre **Gérer** dans le Browser ou fais un clic droit sur une ligne.

| Action | Résultat |
| --- | --- |
| **Importer un dossier et ses sous-dossiers…** | Copie les WAV d’une banque ou d’un pack dans le dossier affiché et conserve leur arborescence. |
| **Importer des WAV ici…** | Copie les fichiers sélectionnés dans le dossier affiché. |
| **Importer et classer par nom…** | Trie selon des mots comme `kick`, `snare`, `lead` ou `bass`. Les fichiers identifiés comme boucles sont rangés dans `XloopsX`, les autres fichiers sans catégorie dans `Autres`. |
| **Copier le WAV du pad ici** | Ajoute une copie du WAV du pad sélectionné et relie le pad à cette copie. Un suffixe distingue les fichiers de même nom. |
| **Nouveau dossier… / Renommer… / Déplacer…** | Organise la banque manuellement depuis KICK. |
| **Mettre le WAV à la corbeille… / Restaurer le dernier WAV retiré** | Retire le WAV du Browser après confirmation et permet de restaurer le dernier fichier retiré. |

**Pour transférer la banque**, copie le dossier `samples` au complet. Il contient aussi `.kick-library-moves`, qui conserve la trace des déplacements et renommages, et `.kick-trash`, qui contient les WAV retirés. KICK utilise ces informations pour retrouver les sons référencés par les projets et les kits.

## Séquençage et enregistrement

### Éditer une mesure

- **SÉQ** affiche une mesure de seize pas sur seize lignes. En mode Drum, chaque ligne correspond à un pad. Clique sur une cellule pour ajouter ou retirer un événement. Les boutons **1–4** règlent les longueurs courtes et **LONG.** accepte jusqu’à 100 mesures. Clique sur le compteur pour ouvrir directement une mesure, ou utilise les flèches.
- En **STEP**, clique sur un pas actif de l’écran B. **P5–P8** règlent vélocité, probabilité, ratchet et durée. Clic droit ou **Entrée** bascule le pas sélectionné. Fais **SELECT + pad** pour changer de piste. **P2** sur A choisit la mesure et **P3** la longueur. Dès cinq mesures, les touches au-dessus de A donnent accès à **BAR −**, **BAR +**, **ALLER À** et **LONGUEUR**. Pour garder la mesure d’édition fixe pendant la lecture, laisse **FOLLOW** désactivé.
- Pour recopier une mesure, sélectionne-la et appuie sur **COPY BAR**. Choisis la mesure de destination, puis appuie sur **PASTE BAR**. **DUP NEXT** la duplique sur la mesure suivante.

### Jouer et enregistrer

1. En **PAD MODE**, joue les sons de ton kit. Pour une mélodie, sélectionne le pad source, puis passe en **KEYBOARD**. Pour les accords, ouvre **CHORDS** et choisis **LIBRE**, **DEGRÉS** ou **PROGRESSIONS**.
2. Choisis la quantification avec **FOLLOW / Grid**. Les résolutions d’enregistrement sont **1/4**, **1/8** et **1/16**.
3. Arme **REC**, lance **PLAY**, puis joue à la souris, sur les pads, au clavier de l’ordinateur ou au clavier MIDI. L’enregistrement capte la vélocité MIDI et la durée des notes mélodiques. Coupe **NOTE REPEAT / Arp** si tu veux enregistrer les accords joués ensemble. Sa page permet de choisir **1/4**, **1/8**, **1/16** ou **1/32** indépendamment de la grille REC.
4. Affine une note avec **EVENTS** pour régler vélocité, durée, probabilité ou répétitions (*ratchet*). **Shift + EVENTS** ouvre **List Edit**, où chaque note peut être éditée séparément.

## Patterns, kits et arrangement

- **Un pattern** contient les événements, la longueur et l’automation de la séquence. **Un Program** contient les samples et réglages des pads. Chaque pattern a son Program assigné et plusieurs patterns peuvent utiliser le même Program.
- Pour créer une variation, sélectionne le pattern source, appuie sur **DUPLICATE**, puis choisis la destination **A–H**. Le Program déjà assigné à la destination est conservé. Pour dupliquer ou assigner un Program, ouvre **PROGRAM MANAGER**.
- Pour créer une variation de batterie, ouvre **VARIATION**, choisis une destination, une piste et un nombre de coups supplémentaires, puis génère la copie. Le pattern source est préservé. **SWING** règle le décalage sur le pattern.
- Pour changer de pattern en rythme, utilise **Next Sequence**. Pendant la lecture, le choix est mis en attente jusqu’à la fin de la boucle en cours.
- Pour construire un morceau, ouvre **Song Editor** via **SONG EDITOR**. Attribue une séquence et un nombre de répétitions à chaque ligne, puis lance **Lire**. Un arrangement peut contenir jusqu’à 32 lignes.

## Édition du son, effets et mixage

| Je veux… | J’ouvre… |
| --- | --- |
| Enregistrer une entrée audio | **MENU → Sampler**. Choisis l’entrée Windows, appuie sur **REC / STOP**, puis **SAUVER WAV** ou **CHARGER PAD**. |
| Capturer un passage de KICK | **MENU → Looper**. Choisis de une à seize mesures avec le premier potentiomètre de l’écran. **REC** capture le mix au prochain début de mesure et **OVERDUB** ajoute une prise. |
| Ajuster le pitch, le volume, l’ADSR, le mode de lecture ou les couches de vélocité | **PITCH / PAD EDIT**. Les quatre couches peuvent recevoir des WAV distincts. |
| Synchroniser une boucle au tempo du pattern | **PITCH / PAD EDIT → Loop Sync**. Vérifie le BPM du sample. La synchronisation agit sur la vitesse de lecture et donc sur la hauteur. |
| Découper un WAV, l’inverser ou appliquer un fondu sur une région | **SAMPLING**. Les éditions audio créent une version dans `samples/Editions`. **Découper en tranches** répartit la région entre 4, 8 ou 16 WAV dans `samples/Editions/Tranches`. |
| Construire un instrument multisample | **PLUG-IN / Instance → NOUV. KEYGROUP**. Règle la note d’origine et la plage de chaque zone, puis charge ses WAV. |
| Charger un effet ou régler ses paramètres | **PERFORM / FX**. Choisis un des quatre inserts du pad. Les deux écrans peuvent montrer deux inserts ou deux pages d’un effet. KICK inclut 200 effets Airwindows dans cette version. |
| Régler le niveau et le panoramique des pistes | **MIXER** pour les pistes du pattern, **Shift + MIXER** pour les pads du Program. Dans Track Mixer, **LEVEL** donne la valeur en pourcentage et **PK** affiche la crête mesurée. |
| Enregistrer des changements de niveau, de panoramique ou d’effets | Active **AUTO** pendant la lecture et manipule les paramètres de la page Mixer ou FX. Les mouvements sont écrits dans le pattern. |

Sur le **Master**, **MIX** indique le niveau de la somme des pistes avant le volume général. **PRE** indique le niveau avant le limiteur, **OUT** celui de la sortie et **LIMIT GR** la réduction de gain. Si **MIX** dépasse régulièrement 0 dBFS, baisse les pistes qui contribuent le plus au niveau et surveille **OUT**.

## Sauvegarde et export WAV

Pour importer un original, ouvre **FILE → Ouvrir un projet KICK…** et sélectionne le fichier **.kickPrj** avec ses WAV accessibles. KICK Lab recherche les WAV référencés dans le dossier du projet et dans la bibliothèque `samples`. **Enregistrer** propose une copie **.kicklab**. Le guide indique les limites de conversion et les réglages natifs qui demandent une vérification.

| Fichier | Commande dans FILE | Contenu |
| --- | --- | --- |
| **Projet `.kicklab`** | **Enregistrer** ou **Enregistrer sous…** | Patterns, Programs, arrangement, tempo, mixage et références aux WAV. |
| **Kit `.kickkit`** | **Sauvegarder le Program actif comme kit…** | Samples référencés et réglages du Program actif. Utilise **Charger un kit dans le Program actif…** pour le réutiliser. |
| **Pattern `.wav`** | **Exporter le pattern actif en WAV…** | Un passage de la boucle du pattern actif avec son mixage et ses inserts, jusqu’à 100 mesures. Stéréo PCM 24 bits à 48 kHz. |
| **Song `.wav`** | **Exporter l’arrangement Song en WAV…** | Toutes les séquences et répétitions de l’arrangement, au format stéréo PCM 24 bits à 48 kHz. |

Les projets et kits référencent les WAV sur le disque. Garde les fichiers audio accessibles quand tu rouvres un projet. Pour un kit portable, conserve ses WAV dans `samples` et emporte ce dossier avec le kit. Le dossier `kits/User` est prévu pour tes kits personnels.

## Configuration MIDI

1. **Maschine+** — Branche le contrôleur au PC et active le mode MIDI avec **Shift + Channel/MIDI**. Dans **SETTINGS → Entrées MIDI / contrôleurs…**, choisis **Maschine Plus Virtual** si Windows affiche les ports **MIDI** et **Virtual**.
2. **Assigner des commandes** — Ouvre directement **MIDI CONTROL**. Clique sur la commande à apprendre, puis actionne le bouton, le potentiomètre ou le pad matériel. Les deux pages de potentiomètres et les huit pages de pads peuvent être apprises. Sur Maschine+, les boutons A–H changent la page de notes du contrôleur. Pour choisir les patterns KICK, utilise les boutons de l’interface ou une commande MIDI apprise.
3. **LPD8** — Branche-le au PC ou à un hub relié au PC. Apprends les huit pads depuis les boutons **A–H** de la colonne droite par clic droit. Règle d’abord le paramètre FX voulu. Dans **MACROS**, sélectionne **M1–M8** puis **LIER FX**. Utilise **MIDI LEARN** pour lier un potentiomètre physique. Pour écrire les mouvements, lance la lecture, active **AUTO** et tourne la macro.
4. **Clavier MIDI** — Branche le MPK Mini au PC ou au hub. Sélectionne un pad source en **KEYBOARD** ou un Program **Keygroup** pour jouer les notes reçues.
5. **Conserver les assignations** — Dans **SETTINGS**, utilise **Sauvegarder les profils MIDI maintenant**. Emporte le dossier `profiles` avec ta version portable. Il contient `MaschinePlus.kickmidi` et `LPD8.kickmidi`.

## Dépannage

| Symptôme | Vérification |
| --- | --- |
| Aucun son | Ouvre **SETTINGS → Sortie audio Windows…**, choisis ton périphérique, puis teste le premier pad du kit de démo. Vérifie **Master** et les mutes. |
| Banque vide après une mise à jour | Vérifie que le dossier `samples` contenant tes WAV est au même niveau que le **nouveau** `KickLab.exe`. |
| Maschine+ est visible mais les pads sont muets | Vérifie le mode **Shift + Channel/MIDI** et le port **Maschine Plus Virtual**. Dans **MIDI Control**, vérifie qu’un message apparaît quand tu appuies sur un pad. |
| Un son est absent dans un projet ou dans un kit | Vérifie l’emplacement du WAV. Si tu as transféré ta bibliothèque, récupère tout le dossier `samples`, y compris les dossiers et fichiers de suivi. |

Pour les commandes avancées, les formats WAV pris en charge et les détails de fonctionnement, consulte le [guide détaillé de KICK](experiments/kicklab/README.md).

## État du portage

La **1.0** est la première version stable de KICK pour Windows. Elle couvre le Browser, l’enregistrement d’entrée, le Looper interne, l’édition WAV, les Programs Drum et Keygroup, le séquenceur, Song, le mixage, l’automation et l’export stéréo. Les Programs Clip, Audio et MIDI, le Warp, la modulation avancée et le routage étendu restent des chantiers de portage. [Sources publiées par Music Tribe](https://github.com/MusicTribeOpenSource/0700-AAM)

## Compilation

Utilise **Visual Studio 2022** avec la charge de travail **Développement Desktop en C++** et **CMake**. Exécute ces commandes depuis la racine du dépôt.

```powershell
cmake -S . -B build -A x64
cmake --build build --config Release
ctest --test-dir build -C Release --output-on-failure
```

L’exécutable de la build Release se trouve dans `build/incremental-port/Release/KickLab.exe`.

| Dossier | Contenu |
| --- | --- |
| [`experiments/kicklab/`](experiments/kicklab/) | Portage Windows, interface, moteur, tests et guide détaillé |
| [`upstream/0700-AAM/`](upstream/0700-AAM/) | Sources de référence de KICK |
| [`port/`](port/) | Travail de portage incrémental |
| [`docs/`](docs/) | Documentation de développement |
| [`.github/workflows/`](.github/workflows/) | Builds et publication GitHub Actions |

## English quick start

KICK is a portable Windows x64 drum sampler and sequencer based on the published Behringer KICK source. It supports mouse, keyboard and MIDI control. [Download KICK for Windows](https://github.com/olivershadd-star/Berhinger-Kick/releases/tag/v1.0.0).

1. Extract the ZIP and open **KickLab.exe**. Keep **demo-kit** beside the executable.
2. Select **A**, open **SÉQ** and click steps **1, 5, 9 and 13** on the first row. Press **PLAY** to hear the pattern.
3. Keep your WAV library in **samples** beside the executable. Select a destination pad and double-click a WAV in **BROWSER** to load it. Use **Source** to browse a folder on your PC and **Gérer** to manage the portable library.
4. Open **FILE → Enregistrer** to save a project, or **FILE → Exporter le pattern actif en WAV…** to render one loop of the active pattern.
5. For Maschine+, enter MIDI mode with **Shift + Channel/MIDI** and choose **Maschine Plus Virtual** under **SETTINGS → Entrées MIDI / contrôleurs…**. Keep the **profiles** folder with your portable setup.

## Licence

Le portage KICK est distribué sous **AGPL-3.0-or-later**. Les composants tiers Airwindows et AudioFile conservent leurs licences MIT. [Texte de la licence](experiments/kicklab/source/LICENSE) · [Mentions tierces](experiments/kicklab/NOTICES.txt)

Projet communautaire indépendant maintenu par [ANKS Labs](https://github.com/olivershadd-star). Behringer, Music Tribe, Native Instruments, Maschine, Akai et Ableton sont les marques de leurs détenteurs respectifs.

## Attribution / Paternité

**Aniki Shad / ANKS Labs — Berhinger-Kick.** Si vous réutilisez les contributions originales d'ANKS Labs lorsque la licence le permet, merci de citer leur auteur et [le projet source](https://github.com/olivershadd-star/Berhinger-Kick). Respectez les licences et crédits des tiers. Cette mention ne change pas la licence du dépôt.

If you reuse original ANKS Labs contributions where permitted, please credit **Aniki Shad / ANKS Labs** and link to the original project. Preserve third-party notices and applicable licences. This notice does not grant additional rights or change the project's licence.
