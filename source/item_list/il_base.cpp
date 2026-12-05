#include "item.hpp"

#include "logic.hpp"

#include "s_item.h"

void Item::InitTable_Base(void) {
    using namespace Logic;

    Set(KOKIRI_SWORD, ITEMTYPE_ITEM, GI_SWORD_KOKIRI, ITEMCLASS_ADVANCEMENT, &KokiriSword,
        Text({
            .english = "Kokiri Sword",
            .french  = "Épée Kokiri",
            .spanish = "Espada Kokiri",
            .italian = "Spada dei Kokiri",
            .german  = "Kokiri-Schwert",
        }));
    Set(MASTER_SWORD, ITEMTYPE_ITEM, GI_SWORD_MASTER, ITEMCLASS_ADVANCEMENT, &MasterSword,
        Text({
            .english = "Master Sword",
            .french{
                .NA  = "Épée maîtresse",
                .EUR = "Épée de légende",
            },
            .spanish = "Espada Maestra",
            .italian = "Spada suprema",
            .german  = "Master-Schwert",
        }));
    Set(GIANTS_KNIFE, ITEMTYPE_ITEM, GI_SWORD_KNIFE, ITEMCLASS_NONE, &noVariable,
        Text({
            .english = "Giant's Knife",
            .french  = "Lame de géant",
            .spanish = "Daga gigante",
            .italian = "Spada del gigante",
            .german  = "Langschwert",
        }));
    Set(BIGGORON_SWORD, ITEMTYPE_ITEM, GI_SWORD_BGS, ITEMCLASS_ADVANCEMENT, &BiggoronSword,
        Text({
            .english = "Biggoron's Sword",
            .french{
                .NA  = "Épée de Grogoron",
                .EUR = "Épée de Biggoron",
            },
            .spanish = "Espada de Biggoron",
            .italian = "Spada di Grande Goron",
            .german  = "Biggoron-Schwert",
        }));
    Set(DEKU_SHIELD, ITEMTYPE_ITEM, GI_SHIELD_DEKU, ITEMCLASS_NONE, &noVariable,
        Text({
            .english = "Deku Shield",
            .french  = "Bouclier Mojo",
            .spanish = "Escudo deku",
            .italian = "Scudo Deku",
            .german  = "Deku-Schild",
        }));
    Set(HYLIAN_SHIELD, ITEMTYPE_ITEM, GI_SHIELD_HYLIAN, ITEMCLASS_NONE, &noVariable,
        Text({
            .english = "Hylian Shield",
            .french  = "Bouclier Hylien",
            .spanish = "Escudo hyliano",
            .italian = "Scudo Hylia",
            .german  = "Hylia-Schild",
        }));
    Set(MIRROR_SHIELD, ITEMTYPE_ITEM, GI_SHIELD_MIRROR, ITEMCLASS_ADVANCEMENT, &MirrorShield,
        Text({
            .english = "Mirror Shield",
            .french  = "Bouclier miroir",
            .spanish = "Escudo espejo",
            .italian = "Scudo specchio",
            .german  = "Spiegel-Schild",
        }));
    Set(GORON_TUNIC, ITEMTYPE_ITEM, GI_TUNIC_GORON, ITEMCLASS_ADVANCEMENT, &GoronTunic,
        Text({
            .english = "Goron Tunic",
            .french  = "Tunique Goron",
            .spanish = "Sayo goron",
            .italian = "Veste dei Goron",
            .german  = "Goronen-Rüstung",
        }));
    Set(ZORA_TUNIC, ITEMTYPE_ITEM, GI_TUNIC_ZORA, ITEMCLASS_ADVANCEMENT, &ZoraTunic,
        Text({
            .english = "Zora Tunic",
            .french  = "Tunique Zora",
            .spanish = "Sayo zora",
            .italian = "Veste degli Zora",
            .german  = "Zora-Rüstung",
        }));
    Set(IRON_BOOTS, ITEMTYPE_ITEM, GI_BOOTS_IRON, ITEMCLASS_ADVANCEMENT, &IronBoots,
        Text({
            .english = "Iron Boots",
            .french  = "Bottes de plomb",
            .spanish = "Botas de hierro",
            .italian = "Stivali di ferro",
            .german  = "Eisenstiefel",
        }));
    Set(HOVER_BOOTS, ITEMTYPE_ITEM, GI_BOOTS_HOVER, ITEMCLASS_ADVANCEMENT, &HoverBoots,
        Text({
            .english = "Hover Boots",
            .french  = "Bottes des airs",
            .spanish = "Botas voladoras",
            .italian = "Stivali alati",
            .german  = "Gleitstiefel",
        }));

    Set(BOOMERANG, ITEMTYPE_ITEM, GI_BOOMERANG, ITEMCLASS_ADVANCEMENT, &Boomerang,
        Text({
            .english = "Boomerang",
            .french  = "Boomerang",
            .spanish = "Búmeran",
            .italian = "Boomerang",
            .german  = "Bumerang",
        }));
    Set(LENS_OF_TRUTH, ITEMTYPE_ITEM, GI_LENS, ITEMCLASS_ADVANCEMENT, &LensOfTruth,
        Text({
            .english = "Lens of Truth",
            .french{
                .NA  = "Loupe de vérité",
                .EUR = "Monocle de vérité",
            },
            .spanish = "Lupa de la Verdad",
            .italian = "Lente della verità",
            .german  = "Auge der Wahrheit",
        }));
    Set(MEGATON_HAMMER, ITEMTYPE_ITEM, GI_HAMMER, ITEMCLASS_ADVANCEMENT, &Hammer,
        Text({
            .english = "Megaton Hammer",
            .french  = "Masse des titans",
            .spanish = "Martillo Megatón",
            .italian = "Martello megaton",
            .german  = "Stahlhammer",
        }));
    Set(SHARD_OF_AGONY, ITEMTYPE_ITEM, GI_STONE_OF_AGONY, ITEMCLASS_ADVANCEMENT, &ShardOfAgony,
        Text({
            .english = "Shard of Agony",
            .french{
                .NA  = "Fragment de souffrance",
                .EUR = "Pierre de souffrance",
            },
            .spanish = "Piedra de la Agonía",
            .italian = "Cristallo sonoro",
            .german  = "Stein des Wissens",
        }));
    Set(DINS_FIRE, ITEMTYPE_ITEM, GI_DINS_FIRE, ITEMCLASS_ADVANCEMENT, &DinsFire,
        Text({
            .english = "Din's Fire",
            .french  = "Feu de Din",
            .spanish = "Fuego de Din",
            .italian = "Fuoco di Din",
            .german  = "Dins Feuerinferno",
        }));
    Set(FARORES_WIND, ITEMTYPE_ITEM, GI_FARORES_WIND, ITEMCLASS_ADVANCEMENT, &FaroresWind,
        Text({
            .english = "Farore's Wind",
            .french  = "Vent de Farore",
            .spanish = "Viento de Farore",
            .italian = "Vento di Farore",
            .german  = "Farores Donnersturm",
        }));
    Set(NAYRUS_LOVE, ITEMTYPE_ITEM, GI_NAYRUS_LOVE, ITEMCLASS_ADVANCEMENT, &NayrusLove,
        Text({
            .english = "Nayru's Love",
            .french  = "Amour de Nayru",
            .spanish = "Amor de Nayru",
            .italian = "Amore di Nayru",
            .german  = "Nayrus Umarmung",
        }));
    Set(FIRE_ARROWS, ITEMTYPE_ITEM, GI_ARROW_FIRE, ITEMCLASS_ADVANCEMENT, &FireArrows,
        Text({
            .english = "Fire Arrow",
            .french  = "Flèche de feu",
            .spanish = "Flecha de fuego",
            .italian = "Freccia di fuoco",
            .german  = "Feuer-Pfeile",
        }));
    Set(ICE_ARROWS, ITEMTYPE_ITEM, GI_ARROW_ICE, ITEMCLASS_ADVANCEMENT, &IceArrows,
        Text({
            .english = "Ice Arrow",
            .french  = "Flèche de glace",
            .spanish = "Flecha de hielo",
            .italian = "Freccia di ghiaccio",
            .german  = "Eis-Pfeile",
        }));
    Set(LIGHT_ARROWS, ITEMTYPE_ITEM, GI_ARROW_LIGHT, ITEMCLASS_ADVANCEMENT, &LightArrows,
        Text({
            .english = "Light Arrow",
            .french  = "Flèche de lumière",
            .spanish = "Flecha de luz",
            .italian = "Freccia di luce",
            .german  = "Licht-Pfeile",
        }));
    Set(GERUDO_TOKEN, ITEMTYPE_ITEM, GI_GERUDO_CARD, ITEMCLASS_ADVANCEMENT, &GerudoToken,
        Text({
            .english = "Gerudo Token",
            .french  = "Carte Gerudo",
            .spanish = "Pase de socio gerudo",
            .italian = "Gerudo Card",
            .german  = "Gerudo-Pass",
        }));
    Set(MAGIC_BEAN, ITEMTYPE_ITEM, GI_BEAN, ITEMCLASS_ADVANCEMENT, &MagicBean,
        Text({
            .english = "Magic Bean",
            .french  = "Haricot magique",
            .spanish = "Habichuelas mágicas",
            .italian = "Fagioli magici",
            .german  = "Wundererbse",
        }));
    Set(MAGIC_BEAN_PACK, ITEMTYPE_ITEM, GI_MAGIC_BEAN_PACK, ITEMCLASS_ADVANCEMENT, &MagicBeanPack,
        Text({
            .english = "Magic Bean Pack",
            .french  = "Paquet de haricots magiques",
            .spanish = "Lote de habichuelas mágicas",
            .italian = "Pacco di fagioli magici",
            .german  = "Wundererbsen-Bündel",
        }));
    Set(DOUBLE_DEFENSE, ITEMTYPE_ITEM, GI_DOUBLE_DEFENSE, ITEMCLASS_ADVANCEMENT, &DoubleDefense,
        Text({
            .english = "Double Defense",
            .french  = "Double défence",
            .spanish = "Doble poder defensivo",
            .italian = "Doppia difesa",
            .german  = "Doppelte Abwehrkraft",
        }));

    Set(WEIRD_EGG, ITEMTYPE_ITEM, GI_WEIRD_EGG, ITEMCLASS_ADVANCEMENT, &WeirdEgg,
        Text({
            .english = "Weird Egg",
            .french  = "Œuf curieux",
            .spanish = "Huevo extraño",
            .italian = "Uovo misterioso",
            .german  = "Seltsames Ei",
        }));
    Set(ZELDAS_LETTER, ITEMTYPE_ITEM, GI_LETTER_ZELDA, ITEMCLASS_ADVANCEMENT, &ZeldasLetter,
        Text({
            .english = "Zelda's Letter",
            .french  = "Lettre de Zelda",
            .spanish = "Carta de Zelda",
            .italian = "Lettera di Zelda",
            .german  = "Zeldas Brief",
        }));
    Set(POCKET_EGG, ITEMTYPE_ITEM, GI_POCKET_EGG, ITEMCLASS_ADVANCEMENT, &PocketEgg,
        Text({
            .english = "Pocket Egg",
            .french  = "Œuf de poche",
            .spanish = "Huevo de bolsillo",
            .italian = "Uovo tascabile",
            .german  = "Ei",
        }));
    Set(COJIRO, ITEMTYPE_ITEM, GI_COJIRO, ITEMCLASS_ADVANCEMENT, &Cojiro,
        Text({
            .english = "Cojiro",
            .french  = "P'tit Poulet",
            .italian = "Coblù",
            .german  = "Henni",
        }));
    Set(ODD_MUSHROOM, ITEMTYPE_ITEM, GI_ODD_MUSHROOM, ITEMCLASS_ADVANCEMENT, &OddMushroom,
        Text({
            .english = "Odd Mushroom",
            .french{
                .NA  = "Champignon étrange",
                .EUR = "Champignon suspect",
            },
            .spanish = "Champiñón extraño",
            .italian = "Fungo strano",
            .german  = "Schimmelpilz",
        }));
    Set(ODD_POULTICE, ITEMTYPE_ITEM, GI_ODD_POTION, ITEMCLASS_ADVANCEMENT, &OddPoultice,
        Text({
            .english = "Odd Poultice",
            .french{
                .NA  = "Mixture étrange",
                .EUR = "Mixture suspecte",
            },
            .spanish = "Medicina rara",
            .italian = "Medicina strana",
            .german  = "Moderpackung",
        }));
    Set(POACHERS_SAW, ITEMTYPE_ITEM, GI_SAW, ITEMCLASS_ADVANCEMENT, &PoachersSaw,
        Text({
            .english = "Poacher's Saw",
            .french  = "Scie du chasseur",
            .spanish = "Sierra del furtivo",
            .italian = "Sega del bracconiere",
            .german  = "Säge",
        }));
    Set(BROKEN_SWORD, ITEMTYPE_ITEM, GI_SWORD_BROKEN, ITEMCLASS_ADVANCEMENT, &BrokenSword,
        Text({
            .english = "Broken Goron's Sword",
            .french  = "Épée Goron brisée",
            .spanish = "Espada goron rota",
            .italian = "Spada rotta dei Goron",
            .german  = "Zerbrochenes Goronen-Schwert",
        }));
    Set(PRESCRIPTION, ITEMTYPE_ITEM, GI_PERSCRIPTION, ITEMCLASS_ADVANCEMENT, &Prescription,
        Text({
            .english = "Prescription",
            .french  = "Ordonnance",
            .spanish = "Receta",
            .italian = "Ricetta",
            .german  = "Rezept",
        }));
    Set(EYEBALL_FROG, ITEMTYPE_ITEM, GI_FROG, ITEMCLASS_ADVANCEMENT, &EyeballFrog,
        Text({
            .english = "Eyeball Frog",
            .french  = "Crapaud-qui-louche",
            .spanish = "Rana de ojos saltones",
            .italian = "Rana occhiuta",
            .german  = "Glotzfrosch",
        }));
    Set(EYEDROPS, ITEMTYPE_ITEM, GI_EYEDROPS, ITEMCLASS_ADVANCEMENT, &Eyedrops,
        Text({
            .english = "World's Finest Eyedrops",
            .french{
                .NA  = "Supergouttes",
                .EUR = "Super gouttes",
            },
            .spanish = "Supergotas oculares",
            .italian = "Miglior collirio del mondo",
            .german  = "Augentropfen",
        }));
    Set(CLAIM_CHECK, ITEMTYPE_ITEM, GI_CLAIM_CHECK, ITEMCLASS_ADVANCEMENT, &ClaimCheck,
        Text({
            .english = "Claim Check",
            .french  = "Certificat",
            .spanish = "Recibo",
            .italian = "Buono",
            .german  = "Zertifikat",
        }));

    Set(GOLD_SKULLTULA_TOKEN, ITEMTYPE_TOKEN, GI_SKULL_TOKEN, ITEMCLASS_ADVANCEMENT, &GoldSkulltulaTokens,
        Text({
            .english = "Gold Skulltula Token",
            .french{
                .NA  = "Jeton de Skulltula dorée",
                .EUR = "Crâne d'or",
            },
            .spanish = "Símbolo de skulltula dorada",
            .italian = "Teschio d'oro",
            .german  = "Skulltula-Symbol",
        }));

    // Bottles
    Set(EMPTY_BOTTLE, ITEMTYPE_ITEM, GI_BOTTLE, ITEMCLASS_ADVANCEMENT, &Bottles,
        Text({
            .english = "Empty Bottle",
            .french  = "Flacon vide",
            .spanish = "Botella vacía",
            .italian = "Ampolla",
            .german  = "Leere Flasche",
        }));
    Set(BOTTLE_WITH_RED_POTION, ITEMTYPE_ITEM, GI_BOTTLE_RED_POTION, ITEMCLASS_ADVANCEMENT, &Bottles,
        Text({
            .english = "Bottle with Red Potion",
            .french  = "Flacon de potion rouge",
            .spanish = "Botella de poción roja",
            .italian = "Ampolla di pozione vita",
            .german  = "Flasche (Rotes Elixier)",
        }));
    Set(BOTTLE_WITH_MILK, ITEMTYPE_ITEM, GI_MILK_BOTTLE, ITEMCLASS_ADVANCEMENT, &Bottles,
        Text({
            .english = "Bottle with Milk",
            .french  = "Flacon de lait",
            .spanish = "Botella de leche Lon Lon",
            .italian = "Ampolla di latte Lon Lon",
            .german  = "Flasche (Lon Lon-Milch)",
        }));
    Set(BOTTLE_WITH_GREEN_POTION, ITEMTYPE_ITEM, GI_BOTTLE_GREEN_POTION, ITEMCLASS_ADVANCEMENT, &Bottles,
        Text({
            .english = "Bottle with Green Potion",
            .french  = "Flacon de potion verte",
            .spanish = "Botella de poción verde",
            .italian = "Ampolla di pozione magica",
            .german  = "Flasche (Grünes Elixier)",
        }));
    Set(BOTTLE_WITH_BLUE_POTION, ITEMTYPE_ITEM, GI_BOTTLE_BLUE_POTION, ITEMCLASS_ADVANCEMENT, &Bottles,
        Text({
            .english = "Bottle with Blue Potion",
            .french  = "Flacon de potion bleue",
            .spanish = "Botella de poción azul",
            .italian = "Ampolla di pozione curatutto",
            .german  = "Flasche (Blaues Elixier)",
        }));
    Set(BOTTLE_WITH_FAIRY, ITEMTYPE_ITEM, GI_BOTTLE_FAIRY, ITEMCLASS_ADVANCEMENT, &Bottles,
        Text({
            .english = "Bottle with Fairy",
            .french  = "Fée en flacon",
            .spanish = "Hada en una botella",
            .italian = "Fata in un'ampolla",
            .german  = "Flasche (Fee)",
        }));
    Set(BOTTLE_WITH_FISH, ITEMTYPE_ITEM, GI_BOTTLE_FISH, ITEMCLASS_ADVANCEMENT, &Bottles,
        Text({
            .english = "Bottle with Fish",
            .french  = "Flacon avec un poisson",
            .spanish = "Pez en una botella",
            .italian = "Pesce in un'ampolla",
            .german  = "Flasche (Fisch)",
        }));
    Set(BOTTLE_WITH_BLUE_FIRE, ITEMTYPE_ITEM, GI_BOTTLE_BLUE_FIRE, ITEMCLASS_ADVANCEMENT, &Bottles,
        Text({
            .english = "Bottle with Blue Fire",
            .french  = "Flacon de flamme bleue",
            .spanish = "Botella de fuego azul",
            .italian = "Ampolla di fuoco blu",
            .german  = "Flasche (Blaues Feuer)",
        }));
    Set(BOTTLE_WITH_BUGS, ITEMTYPE_ITEM, GI_BOTTLE_BUGS, ITEMCLASS_ADVANCEMENT, &Bottles,
        Text({
            .english = "Bottle with Bugs",
            .french  = "Insecte en flacon",
            .spanish = "Insecto en una botella",
            .italian = "Insetto in un'ampolla",
            .german  = "Flasche (Käfer)",
        }));
    Set(BOTTLE_WITH_POE, ITEMTYPE_ITEM, GI_BOTTLE_POE, ITEMCLASS_ADVANCEMENT, &Bottles,
        Text({
            .english = "Bottle with Poe",
            .french{
                .NA  = "Esprit en flacon",
                .EUR = "Spectre en flacon",
            },
            .spanish = "Poe en una botella",
            .italian = "Poo in un'ampolla",
            .german  = "Flasche (Irrlicht)",
        }));

    // Special bottles that can't immediately dump contents
    Set(RUTOS_LETTER, ITEMTYPE_ITEM, GI_LETTER_RUTO, ITEMCLASS_ADVANCEMENT, &RutosLetter,
        Text({
            .english = "Bottle with Ruto's Letter",
            .french  = "Flacon avec une lettre",
            .spanish = "Carta de Ruto",
            .italian = "Lettera in un'ampolla",
            .german  = "Flasche (Rutos Brief)",
        }));
    Set(BOTTLE_WITH_BIG_POE, ITEMTYPE_ITEM, GI_BOTTLE_BIG_POE, ITEMCLASS_ADVANCEMENT, &BottleWithBigPoe,
        Text({
            .english = "Bottle with Big Poe",
            .french{
                .NA  = "Grand esprit en flacon",
                .EUR = "Âme en flacon",
            },
            .spanish = "Gran Poe en una botella",
            .italian = "Grande Poo in un'ampolla",
            .german  = "Flasche (Nachtschwärmer)",
        }));
}
