#include "item.hpp"

#include "logic.hpp"

#include "s_item.h"

void Item::InitTable_Songs(void) {
    using namespace Logic;

    // Songs
    Set(ZELDAS_LULLABY, ITEMTYPE_SONG, GI_ZELDA_LULLABY, ITEMCLASS_ADVANCEMENT, &ZeldasLullaby_item,
        Text({
            .english = "Zelda's Lullaby",
            .french  = "Berceuse de Zelda",
            .spanish = "Nana de Zelda",
            .italian = "Ninna nanna di Zelda",
            .german  = "Zeldas Wiegenlied",
        }));
    Set(EPONAS_SONG, ITEMTYPE_SONG, GI_EPONA_SONG, ITEMCLASS_ADVANCEMENT, &EponasSong_item,
        Text({
            .english = "Epona's Song",
            .french  = "Chant d'Épona",
            .spanish = "Canción de Epona",
            .italian = "Canzone di Epona",
            .german  = "Eponas Lied",
        }));
    Set(SARIAS_SONG, ITEMTYPE_SONG, GI_SARIA_SONG, ITEMCLASS_ADVANCEMENT, &SariasSong_item,
        Text({
            .english = "Saria's Song",
            .french  = "Chant de Saria",
            .spanish = "Canción de Saria",
            .italian = "Canzone di Saria",
            .german  = "Salias Lied",
        }));
    Set(SUNS_SONG, ITEMTYPE_SONG, GI_SUN_SONG, ITEMCLASS_ADVANCEMENT, &SunsSong_item,
        Text({
            .english = "Sun's Song",
            .french  = "Chant du soleil",
            .spanish = "Canción del Sol",
            .italian = "Canto del sole",
            .german  = "Hymne der Sonne",
        }));
    Set(SONG_OF_TIME, ITEMTYPE_SONG, GI_SONG_OF_TIME, ITEMCLASS_ADVANCEMENT, &SongOfTime_item,
        Text({
            .english = "Song of Time",
            .french  = "Chant du temps",
            .spanish = "Canción del tiempo",
            .italian = "Canzone del tempo",
            .german  = "Hymne der Zeit",
        }));
    Set(SONG_OF_STORMS, ITEMTYPE_SONG, GI_SONG_OF_STORMS, ITEMCLASS_ADVANCEMENT, &SongOfStorms_item,
        Text({
            .english = "Song of Storms",
            .french  = "Chant des tempêtes",
            .spanish = "Canción de la tormenta",
            .italian = "Canzone della tempesta",
            .german  = "Hymne des Sturms",
        }));
    Set(MINUET_OF_FOREST, ITEMTYPE_SONG, GI_MINUET, ITEMCLASS_ADVANCEMENT, &MinuetOfForest_item,
        Text({
            .english = "Minuet of Forest",
            .french  = "Menuet de la forêt",
            .spanish = "Minueto del bosque",
            .italian = "Minuetto della foresta",
            .german  = "Menuett des Waldes",
        }));
    Set(BOLERO_OF_FIRE, ITEMTYPE_SONG, GI_BOLERO, ITEMCLASS_ADVANCEMENT, &BoleroOfFire_item,
        Text({
            .english = "Bolero of Fire",
            .french  = "Boléro du feu",
            .spanish = "Bolero del fuego",
            .italian = "Bolero del fuoco",
            .german  = "Bolero des Feuers",
        }));
    Set(SERENADE_OF_WATER, ITEMTYPE_SONG, GI_SERENADE, ITEMCLASS_ADVANCEMENT, &SerenadeOfWater_item,
        Text({
            .english = "Serenade of Water",
            .french  = "Sérénade de l'eau",
            .spanish = "Serenata del agua",
            .italian = "Serenata dell'acqua",
            .german  = "Serenade des Wassers",
        }));
    Set(REQUIEM_OF_SPIRIT, ITEMTYPE_SONG, GI_REQUIEM, ITEMCLASS_ADVANCEMENT, &RequiemOfSpirit_item,
        Text({
            .english = "Requiem of Spirit",
            .french  = "Requiem des esprits",
            .spanish = "Réquiem del espíritu",
            .italian = "Requiem dello spirito",
            .german  = "Requiem der Geister",
        }));
    Set(NOCTURNE_OF_SHADOW, ITEMTYPE_SONG, GI_NOCTURNE, ITEMCLASS_ADVANCEMENT, &NocturneOfShadow_item,
        Text({
            .english = "Nocturne of Shadow",
            .french  = "Nocturne de l'ombre",
            .spanish = "Nocturno de la sombra",
            .italian = "Notturno delle ombre",
            .german  = "Nocturne des Schattens",
        }));
    Set(PRELUDE_OF_LIGHT, ITEMTYPE_SONG, GI_PRELUDE, ITEMCLASS_ADVANCEMENT, &PreludeOfLight_item,
        Text({
            .english = "Prelude of Light",
            .french  = "Prélude de la lumière",
            .spanish = "Preludio de la luz",
            .italian = "Preludio della luce",
            .german  = "Kantate des Lichts",
        }));

    // Ocarina Note Buttons
    Set(OCA_BUTTON_ITEM_L, ITEMTYPE_ITEM, GI_OCARINA_BUTTON_L, ITEMCLASS_ADVANCEMENT, &OcarinaButtonL,
        Text({
            .english = "Ocarina L Button",
            .french  = "Bouton L de l'ocarina",
            .spanish = "Botón L de la ocarina",
            .italian = "Pulsante L dell'ocarina",
            .german  = "Ocarina L-Knopf",
        }));
    Set(OCA_BUTTON_ITEM_R, ITEMTYPE_ITEM, GI_OCARINA_BUTTON_R, ITEMCLASS_ADVANCEMENT, &OcarinaButtonR,
        Text({
            .english = "Ocarina R Button",
            .french  = "Bouton R de l'ocarina",
            .spanish = "Botón R de la ocarina",
            .italian = "Pulsante R dell'ocarina",
            .german  = "Ocarina R-Knopf",
        }));
    Set(OCA_BUTTON_ITEM_X, ITEMTYPE_ITEM, GI_OCARINA_BUTTON_X, ITEMCLASS_ADVANCEMENT, &OcarinaButtonX,
        Text({
            .english = "Ocarina X Button",
            .french  = "Bouton X de l'ocarina",
            .spanish = "Botón X de la ocarina",
            .italian = "Pulsante X dell'ocarina",
            .german  = "Ocarina X-Knopf",
        }));
    Set(OCA_BUTTON_ITEM_Y, ITEMTYPE_ITEM, GI_OCARINA_BUTTON_Y, ITEMCLASS_ADVANCEMENT, &OcarinaButtonY,
        Text({
            .english = "Ocarina Y Button",
            .french  = "Bouton Y de l'ocarina",
            .spanish = "Botón Y de la ocarina",
            .italian = "Pulsante Y dell'ocarina",
            .german  = "Ocarina Y-Knopf",
        }));
    Set(OCA_BUTTON_ITEM_A, ITEMTYPE_ITEM, GI_OCARINA_BUTTON_A, ITEMCLASS_ADVANCEMENT, &OcarinaButtonA,
        Text({
            .english = "Ocarina A Button",
            .french  = "Bouton A de l'ocarina",
            .spanish = "Botón A de la ocarina",
            .italian = "Pulsante A dell'ocarina",
            .german  = "Ocarina A-Knopf",
        }));
}
