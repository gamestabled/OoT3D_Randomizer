#include "item.hpp"

#include "logic.hpp"

void Item::InitTable_Shops(void) {
    using namespace Logic;

    // Shop Items
    SetShop(BUY_DEKU_NUT_5, 0x00, ITEMCLASS_ADVANCEMENT, &Nuts, 15,
            Text({
                .english = "Buy Deku Nut (5)",
                .french  = "Acheter: Noix Mojo (5)",
                .spanish = "Comprar nueces deku (5)",
                .italian = "5 noci Deku in vendita",
                .german  = "Deku-Nüsse (5 Stück)",
            }));
    SetShop(BUY_ARROWS_30, 0x01, ITEMCLASS_ADVANCEMENT, &BuyArrow, 60,
            Text({
                .english = "Buy Arrows (30)",
                .french  = "Acheter: Flèches (30)",
                .spanish = "Comprar flechas (30)",
                .italian = "30 frecce in vendita",
                .german  = "Pfeile (30 Stück)",
            }));
    SetShop(BUY_ARROWS_50, 0x02, ITEMCLASS_ADVANCEMENT, &BuyArrow, 90,
            Text({
                .english = "Buy Arrows (50)",
                .french  = "Acheter: Flèches (50)",
                .spanish = "Comprar flechas (50)",
                .italian = "50 frecce in vendita",
                .german  = "Pfeile (50 Stück)",
            }));
    SetShop(BUY_BOMBS_525, 0x03, ITEMCLASS_ADVANCEMENT, &BuyBomb, 25,
            Text({
                .english = "Buy Bombs (5) [25]",
                .french  = "Acheter: Bombes (5) [25]",
                .spanish = "Comprar bombas (5) [25]",
                .italian = "5 bombe in vendita [25]",
                .german  = "Bomben (5 Stück) [25]",
            }));
    SetShop(BUY_DEKU_NUT_10, 0x04, ITEMCLASS_ADVANCEMENT, &Nuts, 30,
            Text({
                .english = "Buy Deku Nut (10)",
                .french  = "Acheter: Noix Mojo (10)",
                .spanish = "Comprar Nueces deku (10)",
                .italian = "10 noci Deku in vendita",
                .german  = "Deku-Nüsse (10 Stück)",
            }));
    SetShop(BUY_DEKU_STICK_1, 0x05, ITEMCLASS_ADVANCEMENT, &Sticks, 10,
            Text({
                .english = "Buy Deku Stick (1)",
                .french  = "Acheter: Bâton Mojo (1)",
                .spanish = "Comprar palos deku (1)",
                .italian = "1 ramo Deku in vendita",
                .german  = "Deku-Stab (1 Stück)",
            }));
    SetShop(BUY_BOMBS_10, 0x06, ITEMCLASS_ADVANCEMENT, &BuyBomb, 50,
            Text({
                .english = "Buy Bombs (10)",
                .french  = "Acheter: Bombes (10)",
                .spanish = "Comprar Bombas (10)",
                .italian = "10 bombe in vendita",
                .german  = "Bomben (10 Stück)",
            }));
    SetShop(BUY_FISH, 0x07, ITEMCLASS_ADVANCEMENT, &FishAccess, 200,
            Text({
                .english = "Buy Fish",
                .french  = "Acheter: Poisson",
                .spanish = "Comprar pez",
                .italian = "Pesce in vendita",
                .german  = "Fisch",
            }));
    SetShop(BUY_RED_POTION_30, 0x08, ITEMCLASS_NONE, &noVariable, 30,
            Text({
                .english = "Buy Red Potion [30]",
                .french  = "Acheter: Potion rouge [30]",
                .spanish = "Comprar poción roja [30]",
                .italian = "Pozione vita in vendita [30]",
                .german  = "Rotes Elixier [30]",
            }));
    SetShop(BUY_GREEN_POTION, 0x09, ITEMCLASS_ADVANCEMENT, &BuyGPotion, 30,
            Text({
                .english = "Buy Green Potion",
                .french  = "Acheter: Potion verte",
                .spanish = "Comprar poción verde",
                .italian = "Pozione magica in vendita",
                .german  = "Grünes Elixier",
            }));
    SetShop(BUY_BLUE_POTION, 0x0A, ITEMCLASS_ADVANCEMENT, &BuyBPotion, 100,
            Text({
                .english = "Buy Blue Potion",
                .french  = "Acheter: Potion bleue",
                .spanish = "Comprar poción azul",
                .italian = "Pozione curatutto in vendita",
                .german  = "Blaues Elixier",
            }));
    SetShop(BUY_HYLIAN_SHIELD, 0x0C, ITEMCLASS_ADVANCEMENT, &HylianShield, 80,
            Text({
                .english = "Buy Hylian Shield",
                .french  = "Acheter: Bouclier Hylien",
                .spanish = "Comprar escudo hyliano",
                .italian = "Scudo Hylia in vendita",
                .german  = "Hylia-Schild",
            }));
    SetShop(BUY_DEKU_SHIELD, 0x0D, ITEMCLASS_ADVANCEMENT, &DekuShield, 40,
            Text({
                .english = "Buy Deku Shield",
                .french  = "Acheter: Bouclier Mojo",
                .spanish = "Comprar escudo deku",
                .italian = "Scudo Deku in vendita",
                .german  = "Deku-Schild",
            }));
    SetShop(BUY_GORON_TUNIC, 0x0E, ITEMCLASS_ADVANCEMENT, &GoronTunic, 200,
            Text({
                .english = "Buy Goron Tunic",
                .french  = "Acheter: Tunique Goron",
                .spanish = "Comprar sayo goron",
                .italian = "Veste dei Goron in vendita",
                .german  = "Goronen-Rüstung",
            }));
    SetShop(BUY_ZORA_TUNIC, 0x0F, ITEMCLASS_ADVANCEMENT, &ZoraTunic, 300,
            Text({
                .english = "Buy Zora Tunic",
                .french  = "Acheter: Tunique Zora",
                .spanish = "Comprar sayo zora",
                .italian = "Veste degli Zora in vendita",
                .german  = "Zora-Rüstung",
            }));
    SetShop(BUY_HEART, 0x10, ITEMCLASS_NONE, &noVariable, 10,
            Text({
                .english = "Buy Heart",
                .french  = "Acheter: Coeur d'énergie",
                .spanish = "Comprar corazón",
                .italian = "Cuore in vendita",
                .german  = "Herz",
            }));
    SetShop(BUY_BOMBCHU_10, 0x15, ITEMCLASS_ADVANCEMENT, &BuyBombchus10, 99,
            Text({
                .english = "Buy Bombchu (10)",
                .french{
                    .NA  = "Acheter: Bombchus (10)",
                    .EUR = "Acheter: Missiles teigneux (10)",
                },
                .spanish = "Comprar bombchus (10)",
                .italian = "10 radiomine in vendita",
                .german  = "Krabbelminen (10 Stück)",
            }));
    SetShop(BUY_BOMBCHU_20, 0x16, ITEMCLASS_ADVANCEMENT, &BuyBombchus20, 180,
            Text({
                .english = "Buy Bombchu (20)",
                .french{
                    .NA  = "Acheter: Bombchus (20)",
                    .EUR = "Acheter: Missiles teigneux (20)",
                },
                .spanish = "Comprar bombchus (20)",
                .italian = "20 radiomine in vendita",
                .german  = "Krabbelminen (20 Stück)",
            }));
    SetShop(BUY_BOMBCHU_5, 0x18, ITEMCLASS_ADVANCEMENT, &BuyBombchus5, 60,
            Text({
                .english = "Buy Bombchu (5)",
                .french{
                    .NA  = "Acheter: Bombchus (5)",
                    .EUR = "Acheter: Missiles teigneux (5)",
                },
                .spanish = "Comprar bombchus (5)",
                .italian = "5 radiomine in vendita",
                .german  = "Krabbelminen (5 Stück)",
            }));
    SetShop(BUY_DEKU_SEEDS_30, 0x1D, ITEMCLASS_ADVANCEMENT, &BuySeed, 30,
            Text({
                .english = "Buy Deku Seeds (30)",
                .french  = "Acheter: Graines Mojo (30)",
                .spanish = "Comprar semillas deku (30)",
                .italian = "30 semi Deku in vendita",
                .german  = "Deku-Kerne (30 Stück)",
            }));
    SetShop(SOLD_OUT, 0x26, ITEMCLASS_NONE, &noVariable, 0,
            Text({
                .english = "Sold Out",
                .french  = "Vendu",
                .spanish = "Vendido",
                .italian = "Venduto",
                .german  = "Das haben wir nicht auf Lager.",
            }));
    SetShop(BUY_BLUE_FIRE, 0x27, ITEMCLASS_ADVANCEMENT, &BlueFireAccess, 300,
            Text({
                .english = "Buy Blue Fire",
                .french  = "Acheter: Flamme bleue",
                .spanish = "Comprar fuego azul",
                .italian = "Fuoco blu in vendita",
                .german  = "Blaues Feuer",
            }));
    SetShop(BUY_BOTTLE_BUG, 0x28, ITEMCLASS_ADVANCEMENT, &BugsAccess, 50,
            Text({
                .english = "Buy Bottle Bug",
                .french  = "Acheter: Insectes en flacon",
                .spanish = "Comprar bichos",
                .italian = "Insetto in vendita",
                .german  = "Käfer",
            }));
    SetShop(BUY_POE, 0x2A, ITEMCLASS_NONE, &noVariable, 30,
            Text({
                .english = "Buy Poe",
                .french  = "Acheter: Esprit",
                .spanish = "Comprar Poe",
                .italian = "Poo in vendita",
                .german  = "Irrlicht",
            }));
    SetShop(BUY_FAIRYS_SPIRIT, 0x2B, ITEMCLASS_ADVANCEMENT, &FairyAccess, 50,
            Text({
                .english = "Buy Fairy's Spirit",
                .french  = "Acheter: Fée",
                .spanish = "Comprar hada",
                .italian = "Fata in vendita",
                .german  = "Fee",
            }));
    SetShop(BUY_ARROWS_10, 0x2C, ITEMCLASS_ADVANCEMENT, &BuyArrow, 20,
            Text({
                .english = "Buy Arrows (10)",
                .french  = "Acheter: Flèches (10)",
                .spanish = "Comprar flechas (10)",
                .italian = "10 frecce in vendita",
                .german  = "Pfeile (10 Stück)",
            }));
    SetShop(BUY_BOMBS_20, 0x2D, ITEMCLASS_ADVANCEMENT, &BuyBomb, 80,
            Text({
                .english = "Buy Bombs (20)",
                .french  = "Acheter: Bombes (20)",
                .spanish = "Comprar bombas (20)",
                .italian = "20 bombe in vendita",
                .german  = "Bomben (20 Stück)",
            }));
    SetShop(BUY_BOMBS_30, 0x2E, ITEMCLASS_ADVANCEMENT, &BuyBomb, 120,
            Text({
                .english = "Buy Bombs (30)",
                .french  = "Acheter: Bombes (30)",
                .spanish = "Comprar bombas (30)",
                .italian = "30 bombe in vendita",
                .german  = "Bomben (30 Stück)",
            }));
    SetShop(BUY_BOMBS_535, 0x2F, ITEMCLASS_ADVANCEMENT, &BuyBomb, 35,
            Text({
                .english = "Buy Bombs (5) [35]",
                .french  = "Acheter: Bombes (5) [35]",
                .spanish = "Comprar bombas (5) [35]",
                .italian = "5 bombe in vendita [35]",
                .german  = "Bomben (5 Stück) [35]",
            }));
    SetShop(BUY_RED_POTION_40, 0x30, ITEMCLASS_NONE, &noVariable, 40,
            Text({
                .english = "Buy Red Potion [40]",
                .french  = "Acheter: Potion rouge [40]",
                .spanish = "Comprar poción roja [40]",
                .italian = "Pozione vita in vendita [40]",
                .german  = "Rotes Elixier [40]",
            }));
    SetShop(BUY_RED_POTION_50, 0x31, ITEMCLASS_NONE, &noVariable, 50,
            Text({
                .english = "Buy Red Potion [50]",
                .french  = "Acheter: Potion rouge [50]",
                .spanish = "Comprar poción roja [50]",
                .italian = "Pozione vita in vendita [50]",
                .german  = "Rotes Elixier [50]",
            }));
}
