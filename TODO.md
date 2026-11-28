Je te proposerais de développer un gestionnaire de tâches et de sessions de travail en C, directement utilisable depuis le terminal Linux.

L'idée serait de créer un petit outil personnel qui t'aide à organiser trois choses :

- Ton travail sur le tronc commun de 42.
- Ta reprise de la lecture de livres techniques et de livres sur le TDAH.
- Tes sessions de travail quotidiennes, sans multiplier les objectifs ni surcharger ta journée.

Le projet est intéressant parce qu'il est suffisamment simple pour être terminé en 3 jours, mais assez riche pour travailler des notions importantes en C.

# Projet : Focus42

tui-tasker · PyPI

[pypi.org](<https://pypi.org/project/tui-tasker/?utm_source=chatgpt.com>)

3 joursCLinux FedoraTerminal

Objectif : un gestionnaire personnel en ligne de commande qui permet de planifier, suivre et visualiser ses tâches et ses habitudes.

## 1. Les fonctionnalités

Je te conseille de rester sur une interface CLI classique, sans interface graphique ni dépendances complexes.

| Commande | Fonction |
| --- | --- |
| `focus add` | Ajouter une tâche |
| `focus list` | Afficher les tâches |
| `focus done 3` | Terminer une tâche |
| `focus delete 3` | Supprimer une tâche |
| `focus today` | Afficher les objectifs du jour |
| `focus session` | Enregistrer une session de travail |
| `focus stats` | Afficher des statistiques |

### Trois catégories de tâches

- 42 : exercices, projets, notions à apprendre.
- Lecture technique : livres de programmation, documentation.
- Lecture personnelle : livres sur le TDAH et développement personnel.

Chaque tâche pourrait contenir :

- Un identifiant.
- Un titre.
- Une catégorie.
- Une priorité (basse, moyenne, haute).
- Une date limite facultative.
- Un statut (à faire, en cours, terminée).

### Une fonctionnalité intéressante : les sessions de travail

Tu pourrais enregistrer des sessions avec :

- Le nom de la tâche.
- La durée travaillée.
- La date.
- Une petite note facultative sur ce que tu as appris.

Par exemple :

text

```text
$ focus session

Session terminée !

Tâche : ft_printf
Durée : 45 minutes
Note : Compréhension des conversions de format.
```

Cela te permettrait de suivre ton investissement réel plutôt que simplement compter les tâches terminées.

## 2. Organisation du projet en trois jours

Voici un découpage réaliste, avec un objectif concret pour chaque journée.

1. Jour 1 — Structure et gestion des tâches
   Objectif : CRUD fonctionnel- Créer la structure du projet.
   - Définir les structures C (`struct task`).
   - Implémenter l'ajout, la suppression et l'affichage.
   - Ajouter la gestion des catégories et priorités.
   - Stocker les tâches dans un fichier.
   Notions travaillées : structures, pointeurs, allocation mémoire, chaînes de caractères, fichiers.
2. Jour 2 — Organisation et suivi
   Objectif : outil utilisable- Implémenter les commandes CLI.
   - Ajouter les dates limites.
   - Implémenter `focus today`.
   - Ajouter les sessions de travail.
   - Gérer les erreurs et les entrées utilisateur.
   Notions travaillées : parsing d'arguments (`argc`, `argv`), manipulation de dates, modularité, gestion des erreurs.
3. Jour 3 — Finition et qualité
   Objectif : version 1.0- Ajouter les statistiques.
   - Améliorer les messages du terminal.
   - Tester les cas limites.
   - Créer un Makefile.
   - Écrire un README.
   - Vérifier les fuites mémoire avec Valgrind.
   Notions travaillées : compilation, debugging, tests, organisation du code et documentation.

## 3. Architecture technique

Je te recommande cette organisation :

text

```text
focus42/
│
├── include/
│   ├── task.h
│   ├── storage.h
│   └── parser.h
│
├── src/
│   ├── main.c
│   ├── task.c
│   ├── storage.c
│   ├── parser.c
│   └── session.c
│
├── data/
│   └── tasks.db
│
├── tests/
│   └── test_task.c
│
├── Makefile
└── README.md
```

Quelques choix techniques :

- Langage : C (standard C99 ou C11).
- Compilation : GCC.
- Build : Makefile.
- Persistance : fichier texte ou format CSV.
- Debugging : GDB.
- Vérification mémoire : Valgrind.
- Environnement : Fedora Linux.

Je te déconseille SQLite pour cette première version : un simple fichier de sauvegarde suffit et te permettra de travailler directement sur les entrées/sorties en C.

## 4. Les règles de conception que je te conseille

Puisque l'objectif est aussi de construire un outil qui t'aide à t'organiser, je ferais quelques choix volontairement simples.

Ne pas transformer l'application en gestionnaire de projets complexe.

- Maximum 3 priorités.
- Pas de système de notifications.
- Pas de calendrier compliqué.
- Pas de synchronisation.
- Pas de gamification.
- Une commande pour savoir quoi faire aujourd'hui.

Une fonctionnalité que j'ajouterais particulièrement : `focus today` pourrait afficher au maximum trois tâches prioritaires.

Exemple :

text

```text
================================
          FOCUS42
================================

Aujourd'hui

[42]       Terminer ft_printf
[Lecture]  Lire 10 pages de K&R
[Lecture]  Lire 5 pages sur le TDAH

--------------------------------
Sessions cette semaine : 4
Temps de travail : 3h15

Bonne session !
================================
```

L'objectif est de réduire la friction au démarrage, pas de créer un nouvel outil qui demande lui-même beaucoup d'organisation.

## 5. Les notions de C que tu vas réviser

| Notion | Application dans le projet |
| --- | --- |
| `struct` | Modélisation des tâches |
| Pointeurs | Manipulation des tâches |
| `malloc` / `free` | Allocation dynamique |
| `open` / `read` / `write` | Persistance des données |
| `argc` / `argv` | Interface CLI |
| `Makefile` | Compilation |
| Gestion des erreurs | Robustesse |
| Modularité | Séparation des responsabilités |

Tu peux également essayer de respecter certaines contraintes du cursus 42 : fonctions courtes, responsabilités bien séparées, gestion rigoureuse de la mémoire et compilation sans warnings.

## 6. Quelques extensions si tu termines en avance

Ne les commence pas avant d'avoir terminé le cœur du projet.

🕒 Pomodoro CLI: Uma Ferramenta Simples e Eficiente para Aumentar sua Produtividade\! 🚀 - DEV Community

Pomodoro intégré

`focus timer 25`

Lancer un chronomètre de travail avec une durée personnalisable.

GitHub - dhth/hours: A no-frills time tracking toolkit for command line nerds

Statistiques hebdomadaires

Visualiser le temps passé sur 42, la lecture et les autres activités.

How I turned a GitHub repository into a published PDF book

Suivi de lecture

Enregistrer les livres, les pages lues et les notes personnelles.

## Mon conseil final

Je trouve que ce projet est un bon compromis entre apprentissage du C et utilité personnelle.

Mais je te propose une petite contrainte supplémentaire : développe-le pour qu'il soit utilisable dès le premier jour, même s'il est incomplet.

Cela signifie qu'à la fin du premier jour, tu dois déjà pouvoir ajouter une tâche et la retrouver après avoir fermé le programme.

Tu auras ainsi un outil qui évolue avec toi, plutôt qu'un projet de programmation qui reste inutilisable jusqu'à sa finalisation.

Une dernière question pour ajuster le projet : tu préfères développer une application entièrement en CLI (commandes comme `focus add`) ou une interface interactive dans le terminal (menus, navigation au clavier, tableaux) ?

Je recommande la première pour tenir les trois jours, mais la seconde serait un excellent exercice supplémentaire en C.
