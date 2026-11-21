#include "shops.hpp"

#include "s_item.h"

void InitTrickNames_VanillaItems(void) {
    trickNameTable[GI_SWORD_KOKIRI] = {
        Text({
            .english = "Korok Sword",
            .french  = "Épée Korok",
            .spanish = "Espada Korok",
            .italian = "Spada dei Korogu",
            .german  = "Korok-Schwert",
        }),
        Text({
            .english = "Hero's Sword",
            .french  = "Épée du héros",
            .spanish = "Espada del héroe",
            .italian = "Spada dell'eroe",
            .german  = "Heroenschwert",
        }),
        Text({
            .english = "Razor Sword",
            .french  = "Lame rasoir",
            .spanish = "Espada de esmeril",
            .italian = "Fendipiuma",
            .german  = "Elfenschwert",
        }),
    };
    trickNameTable[GI_SWORD_MASTER] = {
        Text({
            .english = "Goddess Sword",
            .french  = "Épée de la déesse",
            .spanish = "Espada Divina",
            .italian = "Spada della dea",
            .german  = "Schwert der Göttin",
        }),
        Text({
            .english = "Gilded Sword",
            .french  = "Excalibur",
            .spanish = "Espada de los Sabios",
            .italian = "Spada aurea",
            .german  = "Schmirgelklinge",
        }),
        Text({
            .english = "Magical Sword",
            .french  = "Lame dorée",
            .spanish = "Fay",
            .italian = "Spada magica",
            .german  = "Magisches Schwert",
        }),
    };
    trickNameTable[GI_SWORD_KNIFE] = {
        Text({
            .english = "Big Goron's Sword",
            .french{
                .NA  = "Épée de gros Goron",
                .EUR = "Épée de Big Goron",
            },
            .spanish = "Espada de Big Goron",
            .italian = "Coltello di Grande Goron",
            .german  = "Bigorgon-Schwert",
        }),
        Text({
            .english = "Fierce Deity's Sword",
            .french{
                .NA  = "Épée du mauvais génie",
                .EUR = "Épée du Dieu démon",
            },
            .spanish = "Espada de la Fiera Deidad",
            .italian = "Spada della furia divina",
            .german  = "Schwert der grimmischen Gottheit",
        }),
        Text({
            .english = "Biggoron's Knife",
            .french{
                .NA  = "Lame de Grogoron",
                .EUR = "Lame de Biggoron",
            },
            .spanish = "Daga de Biggoron",
            .italian = "Spada del Grande Goron",
            .german  = "Biggoron-Messer",
        }),
    };
    trickNameTable[GI_SWORD_BGS] = {
        Text({
            .english = "Big Goron's Sword",
            .french{
                .NA  = "Épée de gros Goron",
                .EUR = "Épée de Big Goron",
            },
            .spanish = "Espada de Big Goron",
            .italian = "Coltello di Grande Goron",
            .german  = "Bigorgon-Schwert",
        }),
        Text({
            .english = "Fierce Deity's Sword",
            .french{
                .NA  = "Épée du mauvais génie",
                .EUR = "Épée du Dieu démon",
            },
            .spanish = "Espada de la Fiera Deidad",
            .italian = "Spada della furia divina",
            .german  = "Schwert der grimmischen Gottheit",
        }),
        Text({
            .english = "Biggoron's Knife",
            .french{
                .NA  = "Lame de Grogoron",
                .EUR = "Lame de Biggoron",
            },
            .spanish = "Daga de Biggoron",
            .italian = "Spada del Grande Goron",
            .german  = "Biggoron-Messer",
        }),
    };
    trickNameTable[GI_SHIELD_DEKU] = {
        Text({
            .english = "Boko Shield",
            .french  = "Bouclier Boko",
            .spanish = "Escudo Boko",
            .italian = "Scudo boblin",
            .german  = "Bokschild",
        }),
        Text({
            .english = "Ordon Shield",
            .french  = "Bouclier de Toal",
            .spanish = "Escudo de Ordon",
            .italian = "Scudo di Tauro",
            .german  = "Ordon-Schild",
        }),
        Text({
            .english = "Wooden Shield",
            .french  = "Bouclier de bois",
            .spanish = "Escudo de madera",
            .italian = "Scudo di legno",
            .german  = "Holzschild",
        }),
    };
    trickNameTable[GI_SHIELD_HYLIAN] = {
        Text({
            .english = "Hyrule Shield",
            .french  = "Bouclier d'Hyrule",
            .spanish = "Escudo Hylian",
            .italian = "Scudo Hyrule",
            .german  = "Hyrule-Schild",
        }),
        Text({
            .english = "Goddess Shield",
            .french  = "Bouclier sacré",
            .spanish = "Escudo Divino",
            .italian = "Scudo della dea",
            .german  = "Göttlicher Schild",
        }),
        Text({
            .english = "Hero's Shield",
            .french  = "Bouclier du héros",
            .spanish = "Escudo del héroe",
            .italian = "Scudo dell'eroe",
            .german  = "Heroenschild",
        }),
    };
    trickNameTable[GI_SHIELD_MIRROR] = {
        Text({
            .english = "Magic Mirror",
            .french  = "Miroir magique",
            .spanish = "Escudo mágico",
            .italian = "Specchio magico",
            .german  = "Magiespiegel",
        }),
        Text({
            .english = "Magical Shield",
            .french  = "Bouclier magique",
            .spanish = "Escudo arcano",
            .italian = "Scudo magico",
            .german  = "Magischer Schild",
        }),
        Text({
            .english = "Mirror of Twilight",
            .french  = "Miroir des ombres",
            .spanish = "Espejo del Crepúsculo",
            .italian = "Specchio oscuro",
            .german  = "Schattenspiegel",
        }),
    };
    trickNameTable[GI_TUNIC_GORON] = {
        Text({
            .english = "Gerudo Tunic",
            .french  = "Tunique Gerudo",
            .spanish = "Sayo gerudo",
            .italian = "Veste dei Gerudo",
            .german  = "Damengewand",
        }),
        Text({
            .english = "Magic Armor",
            .french  = "Armure magique",
            .spanish = "Túnica Goron",
            .italian = "Armatura magica",
            .german  = "Magie-Rüstung",
        }),
        Text({
            .english = "Red Mail",
            .french  = "Habits rouges",
            .spanish = "Ropas rojas",
            .italian = "Tunica rossa",
            .german  = "Rotes Gewand",
        }),
    };
    trickNameTable[GI_TUNIC_ZORA] = {
        Text({
            .english = "Rito Tunic",
            .french  = "Tunique Rito",
            .spanish = "Sayo rito",
            .italian = "Veste dei Rito",
            .german  = "Orni-Gewand",
        }),
        Text({
            .english = "Zora Armor",
            .french  = "Armure Zora",
            .spanish = "Túnica Zora",
            .italian = "Armatura Zora",
            .german  = "Zora-Panzer",
        }),
        Text({
            .english = "Blue Mail",
            .french  = "Habits bleus",
            .spanish = "Ropas azules",
            .italian = "Tunica blu",
            .german  = "Blaues Gewand",
        }),
    };
    trickNameTable[GI_BOOTS_IRON] = {
        Text({
            .english = "Iron Hoofs",
            .french  = "Patins de plomb",
            .spanish = "Botas férreas",
            .italian = "Stivali di fermio",
            .german  = "Eisenhufe",
        }),
        Text({
            .english = "Snow Boots",
            .french  = "Bottes de neige",
            .spanish = "Botas de nieve",
            .italian = "Stivali da neve",
            .german  = "Schneestiefel",
        }),
        Text({
            .english = "Boots of Power",
            .french  = "Bottes de puissance",
            .spanish = "Botas de plomo",
            .italian = "Stivali di piombo",
            .german  = "Stärkestiefel",
        }),
    };
    trickNameTable[GI_BOOTS_HOVER] = {
        Text({
            .english = "Hover Hoofs",
            .french  = "Patins des airs",
            .spanish = "Botas flotadoras",
            .italian = "Stivali volanti",
            .german  = "Gleithufe",
        }),
        Text({
            .english = "Pegasus Boots",
            .french  = "Bottes pégase",
            .spanish = "Botas de Pegaso",
            .italian = "Calzari di Pegaso",
            .german  = "Pegasus-Stiefel",
        }),
        Text({
            .english = "Boots of Speed",
            .french  = "Bottes de vitesse",
            .spanish = "Botas del desierto",
            .italian = "Stivali placcati",
            .german  = "Tempostiefel",
        }),
    };
    trickNameTable[GI_WEIRD_EGG] = {
        Text({
            .english = "Poached Egg",
            .french  = "Œuf à la coque",
            .spanish = "Huevo pasado",
            .italian = "Uovo sodo",
            .german  = "Spiegelei",
        }),
        Text({
            .english = "Lon Lon Egg",
            .french  = "Œuf Lon Lon",
            .spanish = "Huevo Lon Lon",
            .italian = "Uovo Lon Lon",
            .german  = "Lon Lon-Ei",
        }),
        Text({
            .english = "Zora Egg",
            .french  = "Œuf Zora",
            .spanish = "Huevo Zora",
            .italian = "Uovo di Zora",
            .german  = "Zora-Ei",
        }),
    };
    trickNameTable[GI_LETTER_ZELDA] = {
        Text({
            .english = "Ruto's Letter",
            .french  = "Lettre de Ruto",
            .spanish = "Carta de Ruto",
            .italian = "Lettera di Ruto",
            .german  = "Rutos Brief",
        }),
        Text({
            .english = "Royal Letter",
            .french  = "Lettre royale",
            .spanish = "Carta para Kafei",
            .italian = "Lettera della principessa",
            .german  = "Hoheitlicher Brief",
        }),
        Text({
            .english = "Zelda's Business Card",
            .french  = "Carte d'affaires de Zelda",
            .spanish = "Carta",
            .italian = "Biglietto da visita di Zelda",
            .german  = "Zeldas Visitenkarte",
        }),
    };
    trickNameTable[GI_BOOMERANG] = {
        Text({
            .english = "Prank Fetch Toy",
            .french  = "Inséparable bâtonnet",
            .spanish = "Bumerang",
            .italian = "Giocattolo da riporto",
            .german  = "Boomerang",
        }),
        Text({
            .english = "Gale Boomerang",
            .french  = "Boomerang tornade",
            .spanish = "Bumerán tornado",
            .italian = "Boomerang ciclone",
            .german  = "Sturmbumerang",
        }),
        Text({
            .english = "Magic Boomerang",
            .french  = "Boomerang magique",
            .spanish = "Bumerán mágico",
            .italian = "Boomerang magico",
            .german  = "Magie-Bumerang",
        }),
    };
    trickNameTable[GI_LENS] = {
        Text({
            .english = "Sheikah-leidoscope",
            .french  = "Sheikah-léidoscope",
            .spanish = "Monóculo de la Verdad",
            .italian = "Sheikah-leidoscopio",
            .german  = "Shiekah-leidoskop",
        }),
        Text({
            .english = "Sheikah Sensor",
            .french  = "Sonar Sheikah",
            .spanish = "Sensor Sheikah",
            .italian = "Sensore Sheikah",
            .german  = "Shiekah-Sensor",
        }),
        Text({
            .english = "Magnifying Lens",
            .french{
                .NA  = "Loupe",
                .EUR = "Monocle",
            },
            .spanish = "Lente Aumentadora",
            .italian = "Lente di ingrandimento",
            .german  = "Magische Lupe",
        }),
    };
    trickNameTable[GI_HAMMER] = {
        Text({
            .english = "Goron Gavel",
            .french  = "Masse perforatrice",
            .spanish = "Mazo Goron",
            .italian = "Mazza Goron",
            .german  = "Goronen-Hammer",
        }),
        Text({
            .english = "Magic Hammer",
            .french  = "Marteau magique",
            .spanish = "Martillo mágico",
            .italian = "Martello Magico",
            .german  = "Magischer Hammer",
        }),
        Text({
            .english = "Skull Hammer",
            .french  = "Maillet ressort",
            .spanish = "Martillo de hierro",
            .italian = "Martello",
            .german  = "Schädel-Hammer",
        }),
    };
    trickNameTable[GI_STONE_OF_AGONY] = {
        Text({
            .english = "Shard of Agahnim",
            .french{
                .NA  = "Fragment d'agonie",
                .EUR = "Pierre d'agonie",
            },
            .spanish = "Piedra de Agahnim",
            .italian = "Diapason",
            .german  = "Splitter des Agahnim",
        }),
        Text({
            .english = "Stone of Agony",
            .french  = "Fragment de cristal",
            .spanish = "Fragmento de la Agonía",
            .italian = "Cristallo dell'agonia",
            .german  = "Stein der Weisen",
        }),
        Text({
            .english = "Pirate's Charm",
            .french{
                .NA  = "Pierre de souffrance",
                .EUR = "Fragment de souffrance",
            },
            .spanish = "Amuleto Pirata",
            .italian = "Amuleto Pirata",
            .german  = "Links Talisman",
        }),
    };
    trickNameTable[GI_DINS_FIRE] = {
        Text({
            .english = "Eldin's Fire",
            .french  = "Feu d'Eldin",
            .spanish = "Fuego de Eldin",
            .italian = "Fuoco di Oldin",
            .german  = "Eldins Feuerinferno",
        }),
        Text({
            .english = "Din's Blaze",
            .french  = "Flamme de Din",
            .spanish = "Poder de Din",
            .italian = "Fiamma di Din",
            .german  = "Dins Flammen",
        }),
        Text({
            .english = "Din's Pearl",
            .french  = "Perle de Din",
            .spanish = "Orbe de Din",
            .italian = "Perla di Din",
            .german  = "Dins Deamont",
        }),
    };
    trickNameTable[GI_FARORES_WIND] = {
        Text({
            .english = "Faron's Wind",
            .french  = "Vent de Firone",
            .spanish = "Viento de Farone",
            .italian = "Vento di Firone",
            .german  = "Phirones Donnersturm",
        }),
        Text({
            .english = "Farore's Windfall",
            .french  = "Zéphyr de Farore",
            .spanish = "Valor de Farore",
            .italian = "Polly Molly",
            .german  = "Farores Wind",
        }),
        Text({
            .english = "Farore's Pearl",
            .french  = "Perle de Farore",
            .spanish = "Orbe de Farore",
            .italian = "Perla di Farore",
            .german  = "Farores Deamont",
        }),
    };
    trickNameTable[GI_NAYRUS_LOVE] = {
        Text({
            .english = "Lanayru's Love",
            .french  = "Amour de Lanelle",
            .spanish = "Amor de Lanayru",
            .italian = "Amore di Ranel",
            .german  = "Ranelles Umarmung",
        }),
        Text({
            .english = "Nayru's Passion",
            .french  = "Passion de Nayru",
            .spanish = "Sabiduría de Nayru",
            .italian = "Passione di Nayru",
            .german  = "Nayrus Hingabe",
        }),
        Text({
            .english = "Nayru's Pearl",
            .french  = "Perle de Nayru",
            .spanish = "Orbe de Nayru",
            .italian = "Perla di Nayru",
            .german  = "Nayrus Deamont",
        }),
    };
    trickNameTable[GI_ARROW_FIRE] = {
        Text({
            .english = "Soul Arrow",
            .french  = "Flèche des esprits",
            .spanish = "Flecha del Espíritu",
            .italian = "Freccia dello spirito",
            .german  = "Seelen-Pfeile",
        }),
        Text({
            .english = "Bomb Arrow",
            .french  = "Flèche-bombe",
            .spanish = "Flecha bomba",
            .italian = "Freccia bomba",
            .german  = "Bomben-Pfeile",
        }),
        Text({
            .english = "Fire Candy",
            .french  = "Bonbon de feu",
            .spanish = "Cetro de fuego",
            .italian = "Fragola di fuoco",
            .german  = "Feuer-Praline",
        }),
    };
    trickNameTable[GI_ARROW_ICE] = {
        Text({
            .english = "Shadow Arrow",
            .french  = "Flèche d'ombre",
            .spanish = "Flecha de las Sombras",
            .italian = "Freccia dell'ombra",
            .german  = "Schatten-Pfeile",
        }),
        Text({
            .english = "Ancient Arrow",
            .french  = "Flèche archéonique",
            .spanish = "Flecha ancestral",
            .italian = "Freccia ancestrale",
            .german  = "Antike Pfeile",
        }),
        Text({
            .english = "Ice Trap Arrow",
            .french  = "Flèche de piège de glace",
            .spanish = "Cetro de hielo",
            .italian = "Frecciata di ghiaccio",
            .german  = "Eisfallen-Pfeile",
        }),
    };
    trickNameTable[GI_ARROW_LIGHT] = {
        Text({
            .english = "Wind Arrow",
            .french  = "Flèche de vent",
            .spanish = "Flecha del Viento",
            .italian = "Freccia del vento",
            .german  = "Wind-Pfeile",
        }),
        Text({
            .english = "Shock Arrow",
            .french  = "Flèches électriques",
            .spanish = "Flecha eléctrica",
            .italian = "Freccia elettrica",
            .german  = "Elektro-Pfeile",
        }),
        Text({
            .english = "Silver Arrow",
            .french  = "Flèches d'argent",
            .spanish = "Flecha de plata",
            .italian = "Freccia d'argento",
            .german  = "Silber-Pfeile",
        }),
    };
    trickNameTable[GI_GERUDO_CARD] = {
        Text({
            .english = "Desert Title Deed",
            .french  = "Abonnement Gerudo",
            .spanish = "Escritura del desierto",
            .italian = "Proprietà nel deserto",
            .german  = "Wüsten-Urkunde",
        }),
        Text({
            .english = "Gerudo's Card",
            .french  = "Carte Goron",
            .spanish = "Tóken Gerudo",
            .italian = "Goron Card",
            .german  = "Gerudo-Symbol",
        }),
        Text({
            .english = "Gerudo's Membership Card",
            .french  = "Autographe de Nabooru",
            .spanish = "Tarjeta Gerudo",
            .italian = "Gerudo Pass",
            .german  = "Gerudo-Mitgliedskarte",
        }),
    };
    trickNameTable[GI_POCKET_EGG] = {
        Text({
            .english = "Poached Egg",
            .french  = "Œuf à la coque",
            .spanish = "Huevo pasado",
            .italian = "Uovo sodo",
            .german  = "Spiegelei",
        }),
        Text({
            .english = "Lon Lon Egg",
            .french  = "Œuf Lon Lon",
            .spanish = "Huevo Lon Lon",
            .italian = "Uovo Lon Lon",
            .german  = "Lon Lon-Ei",
        }),
        Text({
            .english = "Zora Egg",
            .french  = "Œuf Zora",
            .spanish = "Huevo del Pez Viento",
            .italian = "Uovo di Zora",
            .german  = "Zora-Ei",
        }),
    };
    trickNameTable[GI_POCKET_CUCCO] = {
        Text({
            .english = "D.I.Y. Alarm Clock",
            .french  = "Réveille-matin improvisé",
            .spanish = "Alarma emplumada portátil",
            .italian = "Sveglia fai da te",
            .german  = "Improvisierter Wecker",
        }),
        Text({
            .english = "Kakariko Cucco",
            .french{
                .NA  = "Poulette Cocorico",
                .EUR = "Cocotte Cocorico",
            },
            .spanish = "Cuco de Kakariko",
            .italian = "Coccò di Calbarico",
            .german  = "Kakariko-Huhn",
        }),
        Text({
            .english = "Hatched Cucco",
            .french{
                .NA  = "Poulette éclose",
                .EUR = "Cocotte éclose",
            },
            .spanish = "Pollo de bolsillo",
            .italian = "Pollo tascabile",
            .german  = "Geschlüpftes Küken",
        }),
    };
    trickNameTable[GI_COJIRO] = {
        Text({
            .english = "Blucco",
            .french  = "Chair-Qui-Poule",
            .spanish = "Cucazul",
            .italian = "Coccoblù",
            .german  = "Blenni",
        }),
        Text({
            .english = "Grog's Cucco",
            .french  = "Cocotte de Grog",
            .spanish = "Cuco de Grog",
            .italian = "Coccò di Grog",
            .german  = "Grogs Huhn",
        }),
        Text({
            .english = "Corijo",
            .french  = "Cojiro",
            .spanish = "Corijo",
            .italian = "Cojiro",
            .german  = "Cojiro",
        }),
    };
    trickNameTable[GI_ODD_MUSHROOM] = {
        Text({
            .english = "Magic Mushroom",
            .french  = "Champignon magique",
            .spanish = "Champiñón mágico",
            .italian = "Fungo magico",
            .german  = "Magischer Pilz",
        }),
        Text({
            .english = "Endura Shroom",
            .french  = "Champi Vigueur",
            .spanish = "Champiñón del bosque",
            .italian = "Gagliardello",
            .german  = "Fittling",
        }),
        Text({
            .english = "Mushroom",
            .french  = "Champignon",
            .spanish = "Seta",
            .italian = "Fungo",
            .german  = "Schlummermorchel",
        }),
    };
    trickNameTable[GI_ODD_POTION] = {
        Text({
            .english = "Odd Medicine",
            .french{
                .NA  = "Élixir étrange",
                .EUR = "Élixir suspect",
            },
            .spanish = "Poción rara",
            .italian = "Poltiglia strana",
            .german  = "Moderpaket",
        }),
        Text({
            .english = "Granny's Poultice",
            .french  = "Mixture de Granny",
            .spanish = "Medicina de la abuela",
            .italian = "Medicina della nonna",
            .german  = "Omas Mixtur",
        }),
        Text({
            .english = "Mushroom Poultice",
            .french  = "Mixture de champignon",
            .spanish = "Medicina de champiñones",
            .italian = "Medicina di funghi",
            .german  = "Pilzumschlag",
        }),
    };
    trickNameTable[GI_SAW] = {
        Text({
            .english = "Carpenter's Saw",
            .french  = "Scie du charpentier",
            .spanish = "Sierra del carpintero",
            .italian = "Sega del carpentiere",
            .german  = "Zimmermannssäge",
        }),
        Text({
            .english = "Poacher's Sword",
            .french  = "Hache du chasseur",
            .spanish = "Espada del capataz",
            .italian = "Spada del bracconiere",
            .german  = "Nervensäge",
        }),
        Text({
            .english = "Grog's Saw",
            .french  = "Scie de Grog",
            .spanish = "Sierra del Cazador Furtivo",
            .italian = "Sega di Grog",
            .german  = "Grogs Säge",
        }),
    };
    trickNameTable[GI_SWORD_BROKEN] = {
        Text({
            .english = "Broken Biggoron's Sword",
            .french{
                .NA  = "Épée brisée de Grogoron",
                .EUR = "Épée de Biggoron brisée",
            },
            .spanish = "Espada de Biggoron rota",
            .italian = "Spada rotta di Grande Goron",
            .german  = "Zerbrochenes Biggoron-Schwert",
        }),
        Text({
            .english = "Broken Giant's Knife",
            .french  = "Lame des géants brisée",
            .spanish = "Daga gigante rota",
            .italian = "Spada del gigante (rotta)",
            .german  = "Zerbrochenes Langschwert",
        }),
        Text({
            .english = "Biggoron's Sword",
            .french{
                .NA  = "Épée de Grogoron",
                .EUR = "Épée de Biggoron",
            },
            .spanish = "Espada de Biggoron",
            .italian = "Spada di Grande Goron",
            .german  = "Biggoron-Schwert",
        }),
    };
    trickNameTable[GI_PERSCRIPTION] = {
        Text({
            .english = "Biggoron's Prescription",
            .french{
                .NA  = "Ordonnance de Grogoron",
                .EUR = "Ordonnance de Biggoron",
            },
            .spanish = "Receta de Biggoron",
            .italian = "Ricetta per Grande Goron",
            .german  = "Biggorons Rezept",
        }),
        Text({
            .english = "Eyedrop Prescription",
            .french  = "Ordonnance de gouttes",
            .spanish = "Receta ocular",
            .italian = "Ricetta per collirio",
            .german  = "Augentropfen-Rezept",
        }),
        Text({
            .english = "Urgent Prescription",
            .french  = "Ordonnance urgente",
            .spanish = "Prescripción",
            .italian = "Ricetta medica",
            .german  = "Eilmeldung",
        }),
    };
    trickNameTable[GI_FROG] = {
        Text({
            .english = "Don Gero",
            .french  = "Don Gero",
            .spanish = "Don Gero",
            .italian = "Don Gero",
            .german  = "Don Gero",
        }),
        Text({
            .english = "Eyedrop Frog",
            .french  = "Grenouille-qui-louche",
            .spanish = "Globo Ocular de Rana",
            .italian = "Rana oculare",
            .german  = "Augentropfen-Frosch",
        }),
        Text({
            .english = "Frog",
            .french  = "Crapaud",
            .spanish = "Rana",
            .italian = "Rana",
            .german  = "Frosch",
        }),
    };
    trickNameTable[GI_EYEDROPS] = {
        Text({
            .english = "Biggoron's Eyedrops",
            .french{
                .NA  = "Gouttes de Grogoron",
                .EUR = "Gouttes de Biggoron",
            },
            .spanish = "Gotas de Biggoron",
            .italian = "Collirio di Grande Goron",
            .german  = "Biggorons Augentropfen",
        }),
        Text({
            .english = "Hyrule's Finest Eyedrops",
            .french  = "Eau du lac Hylia",
            .spanish = "Gotas oculares",
            .italian = "Miglior collirio di Hyrule",
            .german  = "Hyrules beste Augentropfen",
        }),
        Text({
            .english = "Zora Perfume",
            .french  = "Parfum Zora",
            .spanish = "Perfume Zora",
            .italian = "Profumo Zora",
            .german  = "Zora-Parfüm",
        }),
    };
    trickNameTable[GI_CLAIM_CHECK] = {
        Text({
            .english = "Clay Check",
            .french{
                .NA  = "Certificat Grogoron",
                .EUR = "Certificat Biggoron",
            },
            .spanish = "Comprobante de Reclamación",
            .italian = "Buonissimo",
            .german  = "Berg-Urkunde",
        }),
        Text({
            .english = "Sheikah Slate",
            .french  = "Tablette Sheikah",
            .spanish = "Piedra Sheikah",
            .italian = "Tavoletta Sheikah",
            .german  = "Shiekah-Stein",
        }),
        Text({
            .english = "Cyclone Slate",
            .french  = "Ardoise des tornades",
            .spanish = "Pizarra de los Torbellinos",
            .italian = "Lavagna di Gorgo",
            .german  = "Froschkompass",
        }),
    };
    trickNameTable[GI_SKULL_TOKEN] = {
        Text({
            .english = "Skulltula Token",
            .french{
                .NA  = "Bon de Skulltula dorée",
                .EUR = "Crâne d'œuf",
            },
            .spanish = "Símbolo de Skulltula",
            .italian = "Simbolo di Aracnula d'oro",
            .german  = "Skulltula-Beweis",
        }),
        Text({
            .english = "Golden Skulltula Spirit",
            .french{
                .NA  = "Pièce de Skulltula dorée",
                .EUR = "Symbole de Skulltula dorée",
            },
            .spanish = "Tóken de Skulltula Dorada",
            .italian = "Teschio maledetto",
            .german  = "Skulltula-Seele",
        }),
        Text({
            .english = "Gold Walltula Token",
            .french{
                .NA  = "Jeton de Walltula dorée",
                .EUR = "Crabe d'or",
            },
            .spanish = "Skulltula dorada",
            .italian = "Cranio d'oro",
            .german  = "Walltula-Symbol",
        }),
    };
    trickNameTable[GI_BOTTLE] = {
        Text({
            .english = "Magic Bottle",
            .french  = "Flacon magique",
            .spanish = "Frasco feérico",
            .italian = "Ampolla per fate",
            .german  = "Magische Flasche",
        }),
        Text({
            .english = "Glass Bottle",
            .french  = "Flacon de verre",
            .spanish = "Botella de cristal",
            .italian = "Ampolla di vetro",
            .german  = "Glasflasche",
        }),
        Text({
            .english = "Bottle with Water",
            .french  = "Flacon d'eau",
            .spanish = "Botella Tingle",
            .italian = "Aria in bottiglia",
            .german  = "Flasche (Wasser)",
        }),
    };
    trickNameTable[GI_MILK_BOTTLE] = {
        Text({
            .english = "Bottle with Chateau Romani",
            .french  = "Flacon de cuvée Romani",
            .spanish = "Botella de Reserva Romani",
            .italian = "Ampolla di Gran Riserva Romanì",
            .german  = "Flasche (Chateau Romani)",
        }),
        Text({
            .english = "Bottle with Fresh Milk",
            .french  = "Flacon de lait frais",
            .spanish = "Botella de leche fresca",
            .italian = "Ampolla di latte fresco",
            .german  = "Flasche (Frische Milch)",
        }),
        Text({
            .english = "Bottle with Mystery Milk",
            .french  = "Flacon de lait grand cru",
            .spanish = "Botella de leche extra",
            .italian = "Ampolla di latte strano",
            .german  = "Flasche (Verdächtige Milch)",
        }),
    };
    trickNameTable[GI_LETTER_RUTO] = {
        Text({
            .english = "Bottle with Maggie's Letter",
            .french  = "Flacon avec lettre de Maggy",
            .spanish = "Carta de Dolores",
            .italian = "Lettera di Maggy in un'ampolla",
            .german  = "Flasche (Dolores Brief)",
        }),
        Text({
            .english = "Bottle with Letter to Kafei",
            .french  = "Flacon avec lettre pour Kafei",
            .spanish = "Carta para Kafei",
            .italian = "Lettera per Kafei in un'ampolla",
            .german  = "Flasche (Brief an Kafei)",
        }),
        Text({
            .english = "Bottle with Zelda's Letter",
            .french  = "Flacon avec lettre de Zelda",
            .spanish = "Carta náutica",
            .italian = "Messaggio in bottiglia",
            .german  = "Flasche (Zeldas Brief)",
        }),
    };
    trickNameTable[GI_HEART] = {
        Text({
            .english = "Love",
            .french  = "Bisou",
            .spanish = "Te amo",
            .italian = "Amore",
            .german  = "Liebe",
        }),
        Text({
            .english = "Heart Container",
            .french  = "Réceptacle de cœur",
            .spanish = "Contenedor de corazón",
            .italian = "Portacuori",
            .german  = "Herzcontainer",
        }),
        Text({
            .english = "Piece of Heart",
            .french  = "Quart de cœur",
            .spanish = "Pieza de corazón",
            .italian = "Frammento di cuore",
            .german  = "Herzteil",
        }),
    };
    trickNameTable[GI_RUPEE_GREEN] = {
        Text({
            .english = "Green Rupy",
            .french  = "Rupee vert",
            .spanish = "Rubia verde",
            .italian = "Bugia verde",
            .german  = "Grüner Ruby",
        }),
        Text({
            .english = "One Rupee",
            .french  = "Un rubis",
            .spanish = "Guaraní hyliano",
            .italian = "Una rupia",
            .german  = "Ein Rubin",
        }),
        Text({
            .english = "Rupee (1)",
            .french  = "Rubis (1)",
            .spanish = "Peso hyliano",
            .italian = "Rupia (1)",
            .german  = "Rubin (1)",
        }),
    };
    trickNameTable[GI_RUPEE_BLUE] = {
        Text({
            .english = "Blue Rupy",
            .french  = "Rupee bleu",
            .spanish = "Rubia azul",
            .italian = "Bugia blu",
            .german  = "Blauer Ruby",
        }),
        Text({
            .english = "Five Rupees",
            .french  = "Cinq rubis",
            .spanish = "Bolívar hyliano",
            .italian = "Cinque rupie",
            .german  = "Fünf Rubine",
        }),
        Text({
            .english = "Rupee (5)",
            .french  = "Rubis (5)",
            .spanish = "Peso hyliano",
            .italian = "Rupie (5)",
            .german  = "Rubin (5)",
        }),
    };
    trickNameTable[GI_RUPEE_RED] = {
        Text({
            .english = "Red Rupy",
            .french  = "Rupee rouge",
            .spanish = "Rubia roja",
            .italian = "Bugia rossa",
            .german  = "Roter Ruby",
        }),
        Text({
            .english = "Twenty Rupees",
            .french  = "Vingt rubis",
            .spanish = "Colon hyliano",
            .italian = "Venti rupie",
            .german  = "Zwanzig Rubine",
        }),
        Text({
            .english = "Rupee (20)",
            .french  = "Rubis (20)",
            .spanish = "Peso hyliano",
            .italian = "Rupie (20)",
            .german  = "Rubin (20)",
        }),
    };
    trickNameTable[GI_RUPEE_PURPLE] = {
        Text({
            .english = "Purple Rupy",
            .french  = "Rupee pourpre",
            .spanish = "Rubia morada",
            .italian = "Bugia viola",
            .german  = "Violetter Ruby",
        }),
        Text({
            .english = "Fifty Rupees",
            .french  = "Cinquante rubis",
            .spanish = "Balboa hyliano",
            .italian = "Cinquanta rupie",
            .german  = "Fünfzig Rubine",
        }),
        Text({
            .english = "Rupee (50)",
            .french  = "Rubis (50)",
            .spanish = "Peso hyliano",
            .italian = "Rupie (50)",
            .german  = "Rubin (50)",
        }),
    };
    trickNameTable[GI_RUPEE_GOLD] = {
        Text({
            .english = "Huge Rupy",
            .french  = "Énorme Rupee",
            .spanish = "Rubia gigante",
            .italian = "Bugia gigante",
            .german  = "Goldener Ruby",
        }),
        Text({
            .english = "Two Hundred Rupees",
            .french  = "Deux cent rubis",
            .spanish = "Euro hyliano",
            .italian = "Duecento rupie",
            .german  = "Zweihundert Rubine",
        }),
        Text({
            .english = "Rupee (200)",
            .french  = "Rubis (200)",
            .spanish = "Dólar hyliano",
            .italian = "Rupie (200)",
            .german  = "Rubin (200)",
        }),
    };
    trickNameTable[GI_HEART_PIECE] = {
        Text({
            .english = "Piece of Health",
            .french  = "Quart d'énergie",
            .spanish = "Pieza de amor",
            .italian = "Frammento di portacuori",
            .german  = "Harzteil",
        }),
        Text({
            .english = "Recovery Heart",
            .french  = "Cœur d'énergie",
            .spanish = "Corazón",
            .italian = "Cuore",
            .german  = "Herz",
        }),
        Text({
            .english = "Heart Container",
            .french  = "Réceptacle de cœur",
            .spanish = "Contenedor de corazón",
            .italian = "Portacuori",
            .german  = "Herzcontainer",
        }),
    };
    trickNameTable[GI_HEART_CONTAINER_2] = {
        Text({
            .english = "Health Container",
            .french  = "Réceptacle d'énergie",
            .spanish = "Contenedor de amor",
            .italian = "Portacure",
            .german  = "Harzcontainer",
        }),
        Text({
            .english = "Recovery Heart",
            .french  = "Quart de cœur",
            .spanish = "Corazón",
            .italian = "Cuore",
            .german  = "Herz",
        }),
        Text({
            .english = "Piece of Heart",
            .french  = "Cœur d'énergie",
            .spanish = "Pieza de corazón",
            .italian = "Frammento di cuore",
            .german  = "Herzteil",
        }),
    };
}
