# Portage progressif sans surface matérielle

## Base garantie

La base de chaque évolution est KICK Lab 0.2.4 : AudIO rend les seize lecteurs vers un bus stéréo, WinMM fournit la sortie Windows, et les commandes souris, clavier et MIDI déclenchent les pads. Le séquenceur, le chargement WAV, l'éditeur, la bibliothèque et le rack de quatre inserts constituent le test de non-régression.

Une évolution ne remplace plus simultanément le périphérique audio, le graphe, les modèles et l'interface.

## Ce que la publication Music Tribe ne fournit pas

- aucun fichier audio d'usine ni son de métronome ;
- aucun programme jouable prêt à sélectionner ;
- cinq démos et cinq modèles dont les fichiers `.kickPrj` ne contiennent que des structures minimales ;
- plusieurs dépendances de compilation, constantes et contrats de périphérique ;
- la surface de contrôle physique utilisée par certains écrans.

Une catégorie visible dans l'interface ne prouve donc pas qu'un instrument, un preset ou un effet utilisable est fourni derrière cette catégorie.

## Ordre d'intégration

1. **Commandes sans doublon** : clarifier projet, transport et audition sans modifier le moteur sonore.
2. **Bibliothèque de samples** : reprendre le dossier Sounds, le choix Factory/ordinateur et l'ajout d'assets. La bibliothèque personnelle démarre sans les sons d'usine retirés de la publication.
3. **Potentiomètres** : remplacer les longues barres par des commandes rotatives liées aux paramètres du moteur.
4. **Effets et inserts — en cours** : les quatre slots du modèle KICK sont portés avec sélection, paramètres et bypass à la souris. Une première banque de 14 effets couvre Filter, Saturation, Dynamics, Ambience, Reverb et Distortion ; le reste des 328 effets publiés sera intégré par lots testés.
5. **Enveloppes** : porter l'AHDSR d'amplitude, puis les enveloppes de filtre et de hauteur déjà présentes dans les voix KICK.
6. **Transport et longueur de séquence** : reprendre les modèles de temps KICK tout en conservant le rendu WinMM. Les pages et longueurs doivent être accessibles à la souris.
7. **Looper et export WAV** : reprendre l'enregistreur KICK déjà implémenté plutôt que créer un format audio parallèle.
8. **Programmes et mixage** : porter progressivement Keygroup, Clip, Audio, les mixeurs et le mode Song lorsque leurs dépendances sont validées.

## Critères obligatoires pour chaque étape

- le programme démarre sans contrôleur KICK, MIDI ou périphérique externe ;
- chaque nouvelle commande est utilisable à la souris ;
- pads, samples, séquenceur et effets déjà acquis continuent de produire du son ;
- le nouveau module possède un scénario audio vérifiable ;
- la manipulation de l'interface pendant la lecture ne coupe ni ne déforme le son ;
- la version portable est testée, pas seulement compilée.

Le port complet conservé sur `port/kick-original-windows` reste un inventaire utile : il montre quelles unités compilent et quels écrans existent. Il ne doit plus être distribué comme version jouable avant que les modules aient passé ces étapes séparément.

## 1.1.0 preview

| Fonction | Référence publiée | Portage Windows |
|---|---|---|
| Tempo de la séquence | [MTSequence et le tempo maître](../upstream/0700-AAM/Kick/modules/engine/audio_engine/engine/mt_audio_sequence.cpp) | BPM par séquence avec héritage du projet, enchaînement à la mesure et export Song à tempos mixtes. |
| Program Clip | [MTClipProgram](../upstream/0700-AAM/Kick/modules/engine/audio_program/source/mt_audio_clip_program.cpp) et [voix Clip](../upstream/0700-AAM/Kick/modules/engine/audio_program/synth/clipProgram.cpp) | Pads one-shot ou boucle à bascule, lancement immédiat ou quantifié. La grille de lancement appartient au Program. |
| Édition et Chop | [Requêtes de l’éditeur](../upstream/0700-AAM/Kick/modules/engine/audio_engine/engine/mt_sample_editor_interface.cpp) et [modes de découpe](../upstream/0700-AAM/Kick/modules/kick_ui/audio_components/sample_editor/kick_SampleEditorData.cpp) | Suppression, silence, normalisation et mono sur la région. Découpe égale, au BPM source ou au seuil. Les nouveaux WAV sont écrits dans `samples/Editions`. |
| Étirement | [Commande Time Stretch](../upstream/0700-AAM/Kick/modules/engine/audio_engine/engine/mt_sample_editor_interface.cpp) | Le traitement publié renvoie `false`. Le portage calcule une copie hors ligne par recouvrement corrélé des formes d’onde, à la durée du tempo actif. |

Les pistes Audio à régions, les Programs MIDI de sortie, les signatures et changements de tempo dans une même séquence, le décalage d’événements hors grille, le Warp en temps réel, l’affectation des tranches en une opération, le mapping général des Q-Links, la modulation des voix et les bus d’envoi restent à porter. Le catalogue utilisateur reste fixé à 100 effets.

## 1.2.0 preview

| Fonction | Référence publiée | Portage Windows |
|---|---|---|
| Régions Audio | [MTAudioProgram](../upstream/0700-AAM/Kick/modules/engine/audio_program/source/mt_audio_audio_program.cpp) | Jusqu’à 32 régions par séquence, placées en pas et liées aux WAV des pads du Program. Début source, durée, gain, chevauchement, mixage et export WAV. |
| Sortie MIDI | [MTMidiProgram](../upstream/0700-AAM/Kick/modules/engine/audio_program/source/mt_audio_midi_program.cpp) | Program pour un instrument externe, canal et note du premier pad configurables. Sortie WinMM choisie dans Settings, relâchement des notes au Stop. |
| Mesures et signatures | [MTTempoMgr](../upstream/0700-AAM/Kick/modules/engine/audio_engine/engine/mt_audio_transport.cpp) | Treize signatures et repères BPM à la mesure. Transport, Song, grille et export calculent la durée au tempo actif. |

Il reste le placement hors grille, le Warp en temps réel, l’affectation directe des tranches, le mapping général des Q-Links, la modulation et le routage des bus. Le modèle Windows affecte encore un Program actif par séquence.

## 1.3.0 preview

| Fonction | Référence publiée | Portage Windows |
|---|---|---|
| Découpe manuelle et affectation | [SampleEditorAssign](../upstream/0700-AAM/Kick/modules/kick_ui/audio_components/sample_editor/kick_SampleEditorAssign.cpp) et [SampleEditorData](../upstream/0700-AAM/Kick/modules/kick_ui/audio_components/sample_editor/kick_SampleEditorData.cpp) | Marqueurs à la souris. Création d’un Drum Program avec une tranche WAV par pad. Les tranches sont écrites dans `samples/Editions/Tranches`. |
| Q-Links personnalisables | [KnobEdit](../upstream/0700-AAM/Kick/modules/kick_ui/modes/knobedit/kick_KnobEdit.cpp) | Modes Écran et Custom, deux banques de huit cibles mémorisées dans le projet par Program. Master, mixage, paramètres de pad, ADSR et inserts. L’automation prend en charge les niveaux, panoramiques de piste et paramètres FX. |

Le placement hors grille, le Warp en temps réel, la modulation des voix et les bus d’envoi restent à porter.

## 1.4.0 preview

| Fonction | Référence dans KICK | Comportement dans le port Windows |
| --- | --- | --- |
| Placement hors grille | [List Edit](../upstream/0700-AAM/Kick/modules/kick_ui/modes/kick_ListEdit.cpp) | Dans Events, DÉCALAGE bascule le quatrième potentiomètre entre durée et décalage. Plage de −50 à +50 % d’un pas. Une avance sur le premier pas est ramenée à la frontière de boucle. |
| Warp | [Sample Editor Layer](../upstream/0700-AAM/Kick/modules/kick_ui/audio_components/sample_editor/kick_SampleEditorLayer.cpp) | Étirement pendant la lecture par recouvrement de grains stéréo alignés. Le BPM source reste réglable et les changements de tempo suivent la séquence. |
| Modulation des voix | [Drum Program LFO](../upstream/0700-AAM/Kick/modules/program_edit_ui/sources/drum/kick_DrumProgramLfoModulation.cpp) | LFO par voix avec fréquence, forme et modulation de l’accordage, du filtre, du niveau et du pan. Pages 6 et 7 de Pad Edit. |
| Sends et returns | [DawRouting](../upstream/0700-AAM/AudIO/AudIO/Daw/DawRouting.cpp) | Quatre envois stéréo post-fader par piste. Chaque retour a son propre effet et son niveau. |
| Program par piste | [MTTrack](../upstream/0700-AAM/Kick/modules/engine/audio_engine/engine/mt_audio_track.cpp) | Le pattern garde son Program par défaut. Une piste peut choisir un autre Program et un pad source. L’éditeur mélodique du port conserve une voie polyphonique par séquence, routable par la piste source. |
| Airwindows | [Catalogue original](../upstream/0700-AAM/AudIO/AudIO/airwindows/Airwindopedia.txt) | 200 processeurs, avec les anciens identifiants d’effets préservés. |

KICKLAB 27 mémorise les nouveaux réglages du projet. KICKKIT 7 conserve le Warp et le LFO du kit. Les formats précédents restent lisibles. Le port conserve la sortie stéréo WinMM et la surface Windows. Les réglages de routage se trouvent sur **Shift + Scene**.

## 1.5.0 preview

| Fonction | Référence dans KICK | Comportement dans le port Windows |
| --- | --- | --- |
| Notes par piste | [MTTrack](../upstream/0700-AAM/Kick/modules/engine/audio_engine/engine/mt_audio_track.cpp) | Dans **Shift + Scene**, choisis une piste sur A puis **Notes piste**. Keyboard, Chords, REC, Step et List Edit utilisent cette piste. Les autres mélodies continuent de jouer avec leurs Programs et leurs réglages de mixage. La copie de mesure emporte les notes de toutes les pistes. |
| Chaînes de retours | [DawInserts](../upstream/0700-AAM/AudIO/AudIO/Daw/DawInserts.h) | Quatre inserts en série sur chacun des quatre retours stéréo. L’écran B sélectionne le retour et le slot puis règle ses paramètres. Chaque effet a un bypass indépendant. |

Les projets **KICKLAB 28** mémorisent la piste mélodique en édition, les notes et les chaînes de retours. En ouvrant un projet de la 1.4.0, l’ancienne mélodie est accessible via **Notes pattern** et l’effet d’un retour se retrouve dans le slot 1. Le catalogue contient 200 effets Airwindows.

## 1.6.0 preview

| Fonction | Référence dans KICK | Comportement dans le port Windows |
| --- | --- | --- |
| Enveloppes de voix | [DrumVoice](../upstream/0700-AAM/Kick/modules/engine/audio_program/synth/drum_voice.cpp) | **MOD** ouvre les pages du pad. Maintien de l’amplitude, enveloppes de hauteur et de filtre AHDSR, coupure, résonance et choix du type de filtre. |
| Métronome | [MTAudioMetronome](../upstream/0700-AAM/Kick/modules/engine/audio_engine/engine/mt_audio_metronome.h) | **Shift + TAP** ou **Shift + REC** ouvre le mode Lecture, REC, les deux ou Arrêt, la subdivision, le niveau et le décompte de zéro à deux mesures. Le clic est synthétisé et réservé à l’écoute. |
| Bornes de boucle | [MTSequence](../upstream/0700-AAM/Kick/modules/engine/audio_engine/engine/mt_audio_sequence.cpp) | **Shift + PATTERN** règle les mesures de début et de fin. Les patterns en attente s’enchaînent aux bornes. L’export du pattern suit la boucle. Le Song utilise toutes les mesures. |
| Looper | [Constantes KICK](../upstream/0700-AAM/Kick/modules/common/source/kick_Constants.h) | Jusqu’à seize mesures par prise, historique des quatre dernières opérations dans la limite de la mémoire, annulation et rétablissement via Shift. Un overdub annulé conserve la prise précédente. |

**KICKLAB 29** et **KICKKIT 8** mémorisent les nouveaux réglages. Les anciens formats restent lisibles. Le port Windows conserve la limite de quatre mesures par pattern. La compatibilité avec les projets natifs `.kickPrj` et les séquences de 100 mesures reste à porter.

## 1.7.0 preview

Le port reprend la limite de 100 mesures déclarée par [KICK BAR::MAX](../upstream/0700-AAM/Kick/modules/common/source/kick_Constants.h). SÉQ et STEP éditent une mesure à la fois, avec saut direct et lecture indépendante. Les pistes rythmiques, mélodiques et d’automation, les tempos, le bouclage, la copie et le rendu WAV suivent cette longueur.

Le format **KICKLAB 30** stocke le nombre de mesures nécessaires pour chaque pattern. Réduire temporairement sa longueur conserve les données des mesures masquées. Les anciens projets restent lisibles, et les projets dont les données tiennent sur quatre mesures conservent les formats des versions précédentes. L’import des projets matériels `.kickPrj` reste à porter.

## 1.8.0 preview

L’import lit le XML **Music Tribe 0.1** et convertit les sections `PROGRAMS`, `SEQUENCES`, `FILEMANAGER`, `TEMPOS` et le premier `song`. Les notes sous `TRACK/NOTELIST/NOTE` sont placées sur la grille à partir des 96 ticks par noire de KICK. Plusieurs notes distinctes d’une piste Drum deviennent des pistes de pads distinctes. Les Programs Drum, Clip, Keygroup, Audio et MIDI utilisent leurs équivalents KICK Lab. [Chargement et assemblage du projet original](../upstream/0700-AAM/Kick/modules/engine/audio_engine/engine/mt_audio_manager.cpp)

L’import retrouve les WAV par leur chemin puis par leur nom dans le dossier du projet ou dans `samples`. Un fichier illisible, une référence ambiguë ou un dépassement de capacité interrompt la conversion avant de remplacer le projet courant. Le dossier et le fichier source restent intacts.

Le format de sauvegarde reste **.kicklab**. Les formats WAV, le nombre de pistes et de Programs, les longueurs de notes et les signatures disponibles suivent les capacités de KICK Lab. Les inserts et bus natifs, les Programs Plug-in et CV et les longueurs autonomes des pistes demandent une vérification. La publication Music Tribe fournit dix projets XML vides. Les tests de conversion musicale utilisent un projet construit d’après le code publié.
