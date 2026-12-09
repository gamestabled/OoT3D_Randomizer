#include "item.hpp"

#include "logic.hpp"

#include "s_item.h"

using namespace Logic;

void Item::InitTable_Junk(void) {
    // Generic Items
    Set(RECOVERY_HEART, ITEMTYPE_ITEM, GI_HEART, ITEMCLASS_JUNK, &noVariable,
        Text({
            .english = "Recovery Heart",
            .french  = "Cœur d'énergie",
            .spanish = "Corazón",
            .italian = "Cuore",
            .german  = "Herz",
        }));
    Set(GREEN_RUPEE, ITEMTYPE_ITEM, GI_RUPEE_GREEN, ITEMCLASS_JUNK, &noVariable,
        Text({
            .english = "Green Rupee",
            .french  = "Rubis vert",
            .spanish = "Rupia verde",
            .italian = "Rupia verde",
            .german  = "Rubin",
        }));
    Set(BLUE_RUPEE, ITEMTYPE_ITEM, GI_RUPEE_BLUE, ITEMCLASS_JUNK, &noVariable,
        Text({
            .english = "Blue Rupee",
            .french  = "Rubis bleu",
            .spanish = "Rupia azul",
            .italian = "Rupia blu",
            .german  = "5 Rubine",
        }));
    Set(RED_RUPEE, ITEMTYPE_ITEM, GI_RUPEE_RED, ITEMCLASS_JUNK, &noVariable,
        Text({
            .english = "Red Rupee",
            .french  = "Rubis rouge",
            .spanish = "Rupia roja",
            .italian = "Rupia rossa",
            .german  = "20 Rubine",
        }));
    Set(PURPLE_RUPEE, ITEMTYPE_ITEM, GI_RUPEE_PURPLE, ITEMCLASS_JUNK, &noVariable,
        Text({
            .english = "Purple Rupee",
            .french{
                .NA  = "Rubis mauve",
                .EUR = "Rubis pourpre",
            },
            .spanish = "Rupia morada",
            .italian = "Rupia viola",
            .german  = "50 Rubine",
        }));
    Set(HUGE_RUPEE, ITEMTYPE_ITEM, GI_RUPEE_GOLD, ITEMCLASS_JUNK, &noVariable,
        Text({
            .english = "Huge Rupee",
            .french  = "Énorme rubis",
            .spanish = "Rupia gigante",
            .italian = "Rupia gigante",
            .german  = "200 Rubine",
        }));

    // Refills
    Set(BOMBS_5, ITEMTYPE_REFILL, GI_BOMBS_5, ITEMCLASS_JUNK, &noVariable,
        Text({
            .english = "Bombs (5)",
            .french  = "Bombes (5)",
            .spanish = "Bombas (5)",
            .italian = "5 bombe",
            .german  = "Bomben (5 Stück)",
        }));
    Set(BOMBS_10, ITEMTYPE_REFILL, GI_BOMBS_10, ITEMCLASS_JUNK, &noVariable,
        Text({
            .english = "Bombs (10)",
            .french  = "Bombes (10)",
            .spanish = "Bombas (10)",
            .italian = "10 bombe",
            .german  = "Bomben (10 Stück)",
        }));
    Set(BOMBS_20, ITEMTYPE_REFILL, GI_BOMBS_20, ITEMCLASS_JUNK, &noVariable,
        Text({
            .english = "Bombs (20)",
            .french  = "Bombes (20)",
            .spanish = "Bombas (20)",
            .italian = "20 bombe",
            .german  = "Bomben (20 Stück)",
        }));
    Set(BOMBCHU_5, ITEMTYPE_REFILL, GI_BOMBCHUS_5, ITEMCLASS_ADVANCEMENT, &Bombchus5,
        Text({
            .english = "Bombchus (5)",
            .french{
                .NA  = "Bombchus (5)",
                .EUR = "Missiles teigneux (5)",
            },
            .spanish = "Bombchus (5)",
            .italian = "5 radiomine",
            .german  = "Krabbelminen (5 Stück)",
        }));
    Set(BOMBCHU_10, ITEMTYPE_REFILL, GI_BOMBCHUS_10, ITEMCLASS_ADVANCEMENT, &Bombchus10,
        Text({
            .english = "Bombchus (10)",
            .french{
                .NA  = "Bombchus (10)",
                .EUR = "Missiles teigneux (10)",
            },
            .spanish = "Bombchus (10)",
            .italian = "10 radiomine",
            .german  = "Krabbelminen (10 Stück)",
        }));
    Set(BOMBCHU_20, ITEMTYPE_REFILL, GI_BOMBCHUS_20, ITEMCLASS_ADVANCEMENT, &Bombchus20,
        Text({
            .english = "Bombchus (20)",
            .french{
                .NA  = "Bombchus (20)",
                .EUR = "Missiles teigneux (20)",
            },
            .spanish = "Bombchus (20)",
            .italian = "20 radiomine",
            .german  = "Krabbelminen (20 Stück)",
        }));
    Set(BOMBCHU_DROP, ITEMTYPE_DROP, GI_BOMBCHUS_10, ITEMCLASS_ADVANCEMENT, &BombchuDrop,
        Text({
            .english = "Bombchu Drop",
            .french{
                .NA  = "Bombchus",
                .EUR = "Missiles teigneux",
            },
            .spanish = "Bombchus",
            .italian = "Drop di radiomine",
            .german  = "Krabbelminen",
        }));
    Set(ARROWS_5, ITEMTYPE_REFILL, GI_ARROWS_SMALL, ITEMCLASS_JUNK, &noVariable,
        Text({
            .english = "Arrows (5)",
            .french  = "Flèches (5)",
            .spanish = "Flechas (5)",
            .italian = "5 frecce",
            .german  = "Pfeile (5 Stück)",
        }));
    Set(ARROWS_10, ITEMTYPE_REFILL, GI_ARROWS_MEDIUM, ITEMCLASS_JUNK, &noVariable,
        Text({
            .english = "Arrows (10)",
            .french  = "Flèches (10)",
            .spanish = "Flechas (10)",
            .italian = "10 frecce",
            .german  = "Pfeile (10 Stück)",
        }));
    Set(ARROWS_30, ITEMTYPE_REFILL, GI_ARROWS_LARGE, ITEMCLASS_JUNK, &noVariable,
        Text({
            .english = "Arrows (30)",
            .french  = "Flèches (30)",
            .spanish = "Flechas (30)",
            .italian = "30 frecce",
            .german  = "Pfeile (30 Stück)",
        }));
    Set(DEKU_NUTS_5, ITEMTYPE_REFILL, GI_NUTS_5, ITEMCLASS_JUNK, &noVariable,
        Text({
            .english = "Deku Nuts (5)",
            .french  = "Noix Mojo (5)",
            .spanish = "Nueces deku (5)",
            .italian = "5 noci Deku",
            .german  = "Deku-Nüsse (5 Stück)",
        }));
    Set(DEKU_NUTS_10, ITEMTYPE_REFILL, GI_NUTS_10, ITEMCLASS_JUNK, &noVariable,
        Text({
            .english = "Deku Nuts (10)",
            .french  = "Noix Mojo (10)",
            .spanish = "Nueces deku (10)",
            .italian = "10 noci Deku",
            .german  = "Deku-Nüsse (10 Stück)",
        }));
    Set(DEKU_SEEDS_30, ITEMTYPE_REFILL, GI_SEEDS_30, ITEMCLASS_JUNK, &noVariable,
        Text({
            .english = "Deku Seeds (30)",
            .french  = "Graines Mojo (30)",
            .spanish = "Semillas deku (30)",
            .italian = "30 semi Deku",
            .german  = "Deku-Kerne (30 Stück)",
        }));
    Set(DEKU_STICK_1, ITEMTYPE_REFILL, GI_STICKS_1, ITEMCLASS_JUNK, &noVariable,
        Text({
            .english = "Deku Stick (1)",
            .french  = "Bâton Mojo (1)",
            .spanish = "Palo deku (1)",
            .italian = "1 ramo Deku",
            .german  = "Deku-Stab (1 Stück)",
        }));
    Set(RED_POTION_REFILL, ITEMTYPE_REFILL, GI_POTION_RED, ITEMCLASS_JUNK, &noVariable,
        Text({
            .english = "Red Potion Refill",
            .french  = "Potion rouge",
            .spanish = "Recarga de poción roja",
            .italian = "Dose di pozione vita",
            .german  = "Rotes Elixier",
        }));
    Set(GREEN_POTION_REFILL, ITEMTYPE_REFILL, GI_POTION_GREEN, ITEMCLASS_JUNK, &noVariable,
        Text({
            .english = "Green Potion Refill",
            .french  = "Potion verte",
            .spanish = "Recarga de poción verde",
            .italian = "Dose di pozione magica",
            .german  = "Grünes Elixier",
        }));
    Set(BLUE_POTION_REFILL, ITEMTYPE_REFILL, GI_POTION_BLUE, ITEMCLASS_JUNK, &noVariable,
        Text({
            .english = "Blue Potion Refill",
            .french  = "Potion bleue",
            .spanish = "Recarga de poción azul",
            .italian = "Dose di pozione curatutto",
            .german  = "Blaues Elixier",
        }));
    Set(MILK, ITEMTYPE_ITEM, GI_MILK, ITEMCLASS_JUNK, &noVariable,
        Text({
            .english = "Milk",
            .french  = "Lait",
            .spanish = "Leche Lon Lon",
            .italian = "Latte Lon Lon",
            .german  = "Lon Lon-Milch",
        }));
}
