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
