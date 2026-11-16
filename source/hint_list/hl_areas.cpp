#include "hints.hpp"

void HintText::InitTable_Areas() {
    /*--------------------------
    |    ENTRANCE HINT TEXT    |
    ---------------------------*/

    Set(DESERT_COLOSSUS_TO_COLOSSUS_GROTTO, HintCategory::Entrance,
        { .obscure{ Text({
            .english = "lifting a #rock in the desert# reveals",
            .french  = "soulever une #roche dans le désert# révèle",
            .spanish = "levantar una #roca del desierto# revela",
            .italian = "sollevare una #roccia nel deserto# rivela",
            .german  = "unter einem #silbernen Felsen# der Wüste, |wäre|wären|",
        }) } });

    Set(GV_GROTTO_LEDGE_TO_GV_OCTOROK_GROTTO, HintCategory::Entrance,
        { .obscure{ Text({
            .english = "a rock on #a ledge in the valley# hides",
            .french  = "soulever une #roche dans la vallée# révèle",
            .spanish = "levantar una #roca al borde del valle# esconde",
            .italian = "una #roccia su una sporgenza nella valle# nasconde",
            .german  = "unter einem #silbernen Felsen# des Tals, |wäre|wären|",
        }) } });

    Set(GC_GROTTO_PLATFORM_TO_GC_GROTTO, HintCategory::Entrance,
        { .obscure{ Text({
            .english = "a #pool of lava# in Goron City blocks the way to",
            .french  = "l'#étang de lave# dans le village Goron renferme",
            .spanish = "un #estanque de lava# en la Ciudad Goron bloquea el paso a",
            .italian = "una #pozza di lava# nella città dei Goron blocca il passaggio per",
            .german  = "hinter einem #Lavasee# Goronias, |wäre|wären|",
        }) } });

    Set(GERUDO_FORTRESS_TO_GF_STORMS_GROTTO, HintCategory::Entrance,
        { .obscure{ Text({
            .english = "a #storm within Gerudo's Fortress# reveals",
            .french  = "la #tempête dans la forteresse# révèle",
            .spanish = "una #tormenta en la Fortaleza Gerudo# revela",
            .italian = "una #tempesta nella fortezza Gerudo# rivela",
            .german  = "in einem #stürmischen Erdloch der Gerudo-Festung#, |wäre|wären|",
        }) } });

    Set(ZORAS_DOMAIN_TO_ZD_STORMS_GROTTO, HintCategory::Entrance,
        { .obscure{ Text({
            .english = "a #storm within Zora's Domain# reveals",
            .french  = "la #tempête dans le domaine des Zoras# révèle",
            .spanish = "una #tormenta en la Región de los Zora# revela",
            .italian = "una #tempesta nel villaggio degli Zora# rivela",
            .german  = "in einem #stürmischen Erdloch von Zoras Reich#, |wäre|wären|",
        }) } });

    Set(HYRULE_CASTLE_GROUNDS_TO_HC_STORMS_GROTTO, HintCategory::Entrance,
        { .obscure{ Text({
            .english = "a #storm near the castle# reveals",
            .french  = "la #tempête près du château# révèle",
            .spanish = "una #tormenta junto al castillo# revela",
            .italian = "una #tempesta vicino al castello# rivela",
            .german  = "in einem #stürmischen Erdloch nahe eines Schlosses#, |wäre|wären|",
        }) } });

    Set(GV_FORTRESS_SIDE_TO_GV_STORMS_GROTTO, HintCategory::Entrance,
        { .obscure{ Text({
            .english = "a #storm in the valley# reveals",
            .french  = "la #tempête dans la vallée# révèle",
            .spanish = "una #tormenta en el valle# revela",
            .italian = "una #tempesta nella valle# rivela",
            .german  = "in einem #stürmischen Erdloch des Gerudotals#, |wäre|wären|",
        }) } });

    Set(DESERT_COLOSSUS_TO_COLOSSUS_GREAT_FAIRY_FOUNTAIN, HintCategory::Entrance,
        { .obscure{ Text({
            .english = "a #fractured desert wall# hides",
            .french  = "le #mur fragile du désert# cache",
            .spanish = "una #agrietada pared del desierto# esconde",
            .italian = "una #parete friabile nel deserto# nasconde",
            .german  = "hinter einer #brüchigen Wand# der Wüste, |wäre|wären|",
        }) } });

    Set(GANONS_CASTLE_GROUNDS_TO_OGC_GREAT_FAIRY_FOUNTAIN, HintCategory::Entrance,
        { .obscure{ Text({
            .english = "a #heavy pillar# outside the castle obstructs",
            .french  = "le #rocher fragile près du château# cache",
            .spanish = "una #pesada columna# fuera del castillo obstruye",
            .italian = "un #pesante pilastro# fuori dal castello ostruisce",
            .german  = "hinter einer #schweren Säule# nahe eines Schlosses, |wäre|wären|",
        }) } });

    Set(ZORAS_FOUNTAIN_TO_ZF_GREAT_FAIRY_FOUNTAIN, HintCategory::Entrance,
        { .obscure{ Text({
            .english = "a #fountain wall# hides",
            .french  = "le #mur fragile du réservoir# cache",
            .spanish = "una #pared de la fuente# esconde",
            .italian = "una #parete della sorgente# nasconde",
            .german  = "hinter einer #Wand einer Quelle#, |wäre|wären|",
        }) } });

    Set(GV_FORTRESS_SIDE_TO_GV_CARPENTER_TENT, HintCategory::Entrance,
        { .obscure{ Text({
            .english = "a #tent in the valley# covers",
            .french  = "la #tente dans la vallée# recouvre",
            .spanish = "una #tienda de campaña del valle# cubre",
            .italian = "una #tenda nella valle# copre",
            .german  = "in einem #Zelt des Tals#, |wäre|wären|",
        }) } });

    Set(GRAVEYARD_WARP_PAD_REGION_TO_SHADOW_TEMPLE_ENTRYWAY, HintCategory::Entrance,
        { .obscure{ Text({
            .english = "at the #back of the Graveyard#, there is",
            .french  = "#derrière le cimetière# gît",
            .spanish = "en la #parte trasera del cementerio# se halla",
            .italian = "#in fondo al cimitero# si trova",
            .german  = "am #hinteren Ende des Friedhofs#, |wäre|wären|",
        }) } });

    Set(LAKE_HYLIA_TO_WATER_TEMPLE_LOBBY, HintCategory::Entrance,
        { .obscure{ Text({
            .english = "deep #under a vast lake#, one can find",
            .french  = "#sous le lac# gît",
            .spanish = "en las #profundidades de un lago inmenso# se halla",
            .italian = "#sotto le acque di un lago# puoi trovare",
            .german  = "am #Grund eines tiefen Sees#, |wäre|wären|",
        }) } });

    Set(GERUDO_FORTRESS_TO_GERUDO_TRAINING_GROUNDS_LOBBY, HintCategory::Entrance,
        { .obscure{ Text({
            .english = "paying a #fee to the Gerudos# grants access to",
            .french  = "l'#entrée payante des Gerudo# donne accès à",
            .spanish = "pagarle una #tasa a las gerudo# da acceso a",
            .italian = "pagando una #quota alle Gerudo# si può raggiungere",
            .german  = "in einem #Gebäude mit Eintrittskosten#, |wäre|wären|",
        }) } });

    Set(ZORAS_FOUNTAIN_TO_JABU_JABUS_BELLY_BEGINNING, HintCategory::Entrance,
        { .obscure{ Text({
            .english = "inside #Jabu-Jabu#, one can find",
            .french  = "#dans Jabu-Jabu# se trouve",
            .spanish = "dentro de #Jabu-Jabu# se halla",
            .italian = "dentro #Jabu Jabu# si trova",
            .german  = "in #Jabu-Jabu, |wäre|wären|",
        }) } });

    Set(KAKARIKO_VILLAGE_TO_BOTTOM_OF_THE_WELL, HintCategory::Entrance,
        { .obscure{ Text({
            .english = "a #village well# leads to",
            .french  = "dans le fond du #puits du village# gît",
            .spanish = "el #pozo de un pueblo# conduce a",
            .italian = "il #pozzo del villaggio# è costruito sopra",
            .german  = "in einem #Dorfbrunnen#, |wäre|wären|",
        }) } });

    /*--------------------------
    |      EXIT HINT TEXT      |
    ---------------------------*/
    // maybe make a new type for this? I'm not sure if it really matters

    Set(LINKS_POCKET, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "Link's Pocket",
            .french  = "les poches de @",
            .spanish = "el bolsillo de @",
            .italian = "la tasca di @",
            .german  = "in @s Tasche",
        }) } });

    Set(KOKIRI_FOREST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "Kokiri Forest",
            .french  = "la forêt Kokiri",
            .spanish = "el Bosque Kokiri",
            .italian = "la foresta dei Kokiri",
            .german  = "im Kokiri-Wald",
        }) } });

    Set(THE_LOST_WOODS, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the Lost Woods",
            .french{
                .NA  = "la forêt des méandres",
                .EUR = "les bois perdus",
            },
            .spanish = "el Bosque Perdido",
            .italian = "il bosco perduto",
            .german  = "in den Verlorenen Wäldern",
        }) } });

    Set(SACRED_FOREST_MEADOW, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "Sacred Forest Meadow",
            .french{
                .NA  = "la clairière sacrée de la forêt",
                .EUR = "le bosquet sacré",
            },
            .spanish = "la pradera sagrada del bosque",
            .italian = "la radura sacra",
            .german  = "auf der Heiligen Lichtung",
        }) } });

    Set(HYRULE_FIELD, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "Hyrule Field",
            .french  = "la plaine d'Hyrule",
            .spanish = "la Llanura de Hyrule",
            .italian = "la piana di Hyrule",
            .german  = "auf den Ebenen Hyrules",
        }) } });

    Set(LAKE_HYLIA, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "Lake Hylia",
            .french  = "le lac Hylia",
            .spanish = "el Lago Hylia",
            .italian = "il Lago Hylia",
            .german  = "am Hylia-See",
        }) } });

    Set(GERUDO_VALLEY, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "Gerudo Valley",
            .french  = "la vallée Gerudo",
            .spanish = "el Valle Gerudo",
            .italian = "la Valle Gerudo",
            .german  = "im Gerudotal",
        }) } });

    Set(GERUDO_FORTRESS, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "Gerudo's Fortress",
            .french  = "la forteresse Gerudo",
            .spanish = "la Fortaleza Gerudo",
            .italian = "la fortezza Gerudo",
            .german  = "in der Gerudo-Festung",
        }) } });

    Set(HAUNTED_WASTELAND, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "Haunted Wasteland",
            .french  = "le désert hanté",
            .spanish = "el desierto encantado",
            .italian = "il deserto stregato",
            .german  = "in der Gespensterwüste",
        }) } });

    Set(DESERT_COLOSSUS, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "Desert Colossus",
            .french  = "le colosse du désert",
            .spanish = "el Coloso del Desierto",
            .italian = "il colosso del deserto",
            .german  = "am Wüstenkoloss",
        }) } });

    Set(THE_MARKET, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the Market",
            .french  = "la place du marché",
            .spanish = "la plaza del mercado",
            .italian = "il mercato",
            .german  = "auf dem Marktplatz",
        }) } });

    Set(TEMPLE_OF_TIME, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "Temple of Time",
            .french  = "le temple du temps",
            .spanish = "el Templo del Tiempo",
            .italian = "il Santuario del Tempo",
            .german  = "in der Zitadelle der Zeit",
        }) } });

    Set(HYRULE_CASTLE, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "Hyrule Castle",
            .french  = "le château d'Hyrule",
            .spanish = "el Castillo de Hyrule",
            .italian = "il castello di Hyrule",
            .german  = "vor Schloss Hyrule",
        }) } });

    Set(OUTSIDE_GANONS_CASTLE, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "outside Ganon's Castle",
            .french  = "les alentours du château de Ganon",
            .spanish = "el exterior del Castillo de Ganon",
            .italian = "l'esterno del castello di Ganon",
            .german  = "vor Ganons Schloss",
        }) } });

    Set(KAKARIKO_VILLAGE, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "Kakariko Village",
            .french  = "le village Cocorico",
            .spanish = "Kakariko",
            .italian = "il villaggio Calbarico",
            .german  = "in Kakariko",
        }) } });

    Set(THE_GRAVEYARD, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the Graveyard",
            .french  = "le cimetière",
            .spanish = "el cementerio",
            .italian = "il cimitero",
            .german  = "auf dem Friedhof",
        }) } });

    Set(DEATH_MOUNTAIN_TRAIL, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "Death Mountain Trail",
            .french  = "le chemin du mont de la Mort",
            .spanish = "el sendero de la Montaña de la Muerte",
            .italian = "il sentiero del Monte Morte",
            .german  = "auf dem Gebirgspfad",
        }) } });

    Set(GORON_CITY, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "Goron City",
            .french  = "le village Goron",
            .spanish = "la Ciudad Goron",
            .italian = "la città dei Goron",
            .german  = "in Goronia",
        }) } });

    Set(DEATH_MOUNTAIN_CRATER, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "Death Mountain Crater",
            .french{
                .NA  = "le cratère du mont de la Mort",
                .EUR = "le cratère du Mont du péril",
            },
            .spanish = "el cráter de la Montaña de la Muerte",
            .italian = "il cratere del Monte Morte",
            .german  = "im Todeskrater",
        }) } });

    Set(ZORAS_RIVER, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "Zora's River",
            .french  = "le fleuve Zora",
            .spanish = "el Río Zora",
            .italian = "il Fiume Zora",
            .german  = "am Zora-Fluss",
        }) } });

    Set(ZORAS_DOMAIN, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "Zora's Domain",
            .french{
                .NA  = "le domaine des Zoras",
                .EUR = "le domaine Zora",
            },
            .spanish = "la Región de los Zora",
            .italian = "il villaggio degli Zora",
            .german  = "in Zoras Reich",
        }) } });

    Set(ZORAS_FOUNTAIN, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "Zora's Fountain",
            .french  = "la fontaine Zora",
            .spanish = "la Fuente Zora",
            .italian = "la sorgente Zora",
            .german  = "an Zoras Quelle",
        }) } });

    Set(LON_LON_RANCH, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "Lon Lon Ranch",
            .french  = "le ranch Lon Lon",
            .spanish = "el Rancho Lon Lon",
            .italian = "la Fattoria Lon Lon",
            .german  = "auf der Lon Lon-Farm",
        }) } });

    /*--------------------------
    |     REGION HINT TEXT     |
    ---------------------------*/

    Set(KF_LINKS_HOUSE, HintCategory::Region,
        { .obscure{ Text({
            .english = "Link's House",
            .french  = "la #maison de @#",
            .spanish = "la casa de @",
            .italian = "la #casa di @#",
            .german  = "in #@s Haus#",
        }) } });

    // Set(TOT_MAIN, HintCategory::Region,
    //     { .obscure{ Text({
    //         .english = "the #Temple of Time#",
    //         .french  = "le #temple du temps#",
    //         .spanish = "el Templo del Tiempo",
    //         .italian = "il #Santuario del Tempo#",
    //         .german  = "in der #Zitadelle der Zeit#",
    //     }) } });

    Set(KF_MIDOS_HOUSE, HintCategory::Region,
        { .obscure{ Text({
            .english = "Mido's house",
            .french  = "la #cabane du Grand Mido#",
            .spanish = "la casa de Mido",
            .italian = "la #casa di Mido#",
            .german  = "in #Midos Haus#",
        }) } });

    Set(KF_SARIAS_HOUSE, HintCategory::Region,
        { .obscure{ Text({
            .english = "Saria's House",
            .french  = "la #cabane de Saria#",
            .spanish = "la casa de Saria",
            .italian = "la #casa di Saria#",
            .german  = "in #Salias Haus#",
        }) } });

    Set(KF_HOUSE_OF_TWINS, HintCategory::Region,
        { .obscure{ Text({
            .english = "the #House of Twins#",
            .french  = "la #cabane des jumelles#",
            .spanish = "la casa de las gemelas",
            .italian = "la #casa delle gemelle#",
            .german  = "im #Haus der Zwillinge#",
        }) } });

    Set(KF_KNOW_IT_ALL_HOUSE, HintCategory::Region,
        { .obscure{ Text({
            .english = "Know-It-All Brothers' House",
            .french  = "la #cabane des frères Je-Sais-Tout#",
            .spanish = "la casa de los hermanos Sabelotodo",
            .italian = "la #casa dei fratelli So-tutto-io#",
            .german  = "im #Haus der Allwissenden Brüder#",
        }) } });

    Set(KF_KOKIRI_SHOP, HintCategory::Region,
        { .obscure{ Text({
            .english = "the #Kokiri Shop#",
            .french  = "le #magasin Kokiri#",
            .spanish = "la tienda kokiri",
            .italian = "il #negozio dei Kokiri#",
            .german  = "im #Kokiri-Laden#",
        }) } });

    Set(LH_LAB, HintCategory::Region,
        { .obscure{ Text({
            .english = "the #Lakeside Laboratory#",
            .french  = "le #laboratoire du lac#",
            .spanish = "el laboratorio del lago",
            .italian = "il #laboratorio sul lago#",
            .german  = "im #Labor am See#",
        }) } });

    Set(LH_FISHING_HOLE, HintCategory::Region,
        { .obscure{ Text({
            .english = "the #Fishing Pond#",
            .french  = "l'#étang#",
            .spanish = "el estanque",
            .italian = "il #lago di pesca#",
            .german  = "am #Fischweiher#",
        }) } });

    Set(GV_CARPENTER_TENT, HintCategory::Region,
        { .obscure{ Text({
            .english = "the #Carpenters' tent#",
            .french  = "la #tente des charpentiers#",
            .spanish = "la #tienda de campaña de los carpinteros#",
            .italian = "la #tenda dei carpentieri#",
            .german  = "im #Zelt der Zimmerleute#",
        }) } });

    Set(MARKET_GUARD_HOUSE, HintCategory::Region,
        { .obscure{ Text({
            .english = "the #Guard House#",
            .french  = "le #poste de garde#",
            .spanish = "la caseta de guardia",
            .italian = "la #guardiola#",
            .german  = "im #Wachhaus#",
        }) } });

    Set(MARKET_MASK_SHOP, HintCategory::Region,
        { .obscure{ Text({
            .english = "the #Happy Mask Shop#",
            .french  = "la #foire aux masques#",
            .spanish = "la tienda de La Máscara Feliz",
            .italian = "il #negozio delle maschere della felicità#",
            .german  = "beim #Maskenhändler#",
        }) } });

    Set(MARKET_BOMBCHU_BOWLING, HintCategory::Region,
        { .obscure{ Text({
            .english = "the #Bombchu Bowling Alley#",
            .french  = "le #bowling teigneux#",
            .spanish = "la Bolera Bombchu",
            .italian = "la #sala da bowling#",
            .german  = "auf der #Minenbowlingbahn#",
        }) } });

    Set(MARKET_POTION_SHOP, HintCategory::Region,
        { .obscure{ Text({
            .english = "the #Market Potion Shop#",
            .french  = "l'#apothicaire de la place du marché#",
            .spanish = "la tienda de pociones de la plaza del mercado",
            .italian = "il #negozio di pozioni del mercato#",
            .german  = "im #Magie-Laden des Marktplatzes#",
        }) } });

    Set(MARKET_TREASURE_CHEST_GAME, HintCategory::Region,
        { .obscure{ Text({
            .english = "the #Treasure Chest Shop#",
            .french  = "la #chasse aux trésors#",
            .spanish = "el Cofre del Tesoro",
            .italian = "la #sala della fortuna#",
            .german  = "in der #Truhenlotterie#",
        }) } });

    Set(MARKET_BOMBCHU_SHOP, HintCategory::Region,
        { .obscure{ Text({
            .english = "the #Bombchu Shop#",
            .french{
                .NA  = "le #magasin de Bombchus#",
                .EUR = "la #boutique de missiles teigneux#",
            },
            .spanish = "la Tienda Bombchu",
            .italian = "il #negozio di radiomine#",
            .german  = "im #Krabbelminenladen#",
        }) } });

    Set(MARKET_MAN_IN_GREEN_HOUSE, HintCategory::Region,
        { .obscure{ Text({
            .english = "Man in Green's House",
            .french  = "la #maison de l'homme en vert#",
            .spanish = "la casa del hombre de verde",
            .italian = "la #casa del tipo in verde#",
            .german  = "im #Haus des grün gekleideten Mannes#",
        }) } });

    Set(KAK_WINDMILL, HintCategory::Region,
        { .obscure{ Text({
            .english = "the #Windmill#",
            .french  = "le #moulin#",
            .spanish = "el #molino#",
            .italian = "il #mulino#",
            .german  = "in der #Windmühle#",
        }) } });

    Set(KAK_CARPENTER_BOSS_HOUSE, HintCategory::Region,
        { .obscure{ Text({
            .english = "the #Carpenters' Boss House#",
            .french  = "la #maison du chef des ouvriers#",
            .spanish = "la casa del capataz de los carpinteros",
            .italian = "la #casa del capo dei carpentieri#",
            .german  = "im #Haus des Chefs der Zimmerleute#",
        }) } });

    Set(KAK_HOUSE_OF_SKULLTULA, HintCategory::Region,
        { .obscure{ Text({
            .english = "the #House of Skulltula#",
            .french  = "la #maison des Skulltulas#",
            .spanish = "la casa de las Skulltulas",
            .italian = "la #casa delle Aracnule#",
            .german  = "im #Haus der Skulltula#",
        }) } });

    Set(KAK_IMPAS_HOUSE, HintCategory::Region,
        { .obscure{ Text({
            .english = "Impa's House",
            .french  = "la #maison d'Impa#",
            .spanish = "la casa de Impa",
            .italian = "la #casa di Impa#",
            .german  = "in #Impas Haus#",
        }) } });

    Set(KAK_IMPAS_HOUSE_BACK, HintCategory::Region,
        { .obscure{ Text({
            .english = "Impa's cow cage",
            .french  = "la #cage à vache d'Impa#",
            .spanish = "la jaula de la vaca de Impa",
            .italian = "la #gabbia della mucca di Impa#",
            .german  = "in #Impas Kuhkäfig#",
        }) } });

    Set(KAK_ODD_POULTICE_BUILDING, HintCategory::Region,
        { .obscure{ Text({
            .english = "Granny's Potion Shop",
            .french  = "la #maison bleue de Cocorico#",
            .spanish = "la tienda de pociones de la abuela",
            .italian = "il #negozio della nonna#",
            .german  = "in #Omas Magie-Laden#",
        }) } });

    Set(GRAVEYARD_DAMPES_HOUSE, HintCategory::Region,
        { .obscure{ Text({
            .english = "Dampé's Hut",
            .french  = "la #cabane du fossoyeur#",
            .spanish = "la cabaña de Dampé",
            .italian = "la #capanna del becchino#",
            .german  = "in der #Hütte des Totengräbers#",
        }) } });

    Set(GC_SHOP, HintCategory::Region,
        { .obscure{ Text({
            .english = "the #Goron Shop#",
            .french  = "la #boutique Goron#",
            .spanish = "la #tienda goron#",
            .italian = "il #negozio dei Goron#",
            .german  = "im #Goronen-Laden#",
        }) } });

    Set(ZD_SHOP, HintCategory::Region,
        { .obscure{ Text({
            .english = "the #Zora Shop#",
            .french  = "la #boutique Zora#",
            .spanish = "la #tienda zora#",
            .italian = "il #negozio degli Zora#",
            .german  = "im #Zora-Laden#",
        }) } });

    Set(LLR_TALONS_HOUSE, HintCategory::Region,
        { .obscure{ Text({
            .english = "Talon's House",
            .french  = "la #maison de Talon#",
            .spanish = "la casa de Talon",
            .italian = "la #casa di Talon#",
            .german  = "in #Talons Haus#",
        }) } });

    Set(LLR_STABLES, HintCategory::Region,
        { .obscure{ Text({
            .english = "a #stable#",
            .french  = "l'#étable#",
            .spanish = "el establo",
            .italian = "la #stalla#",
            .german  = "in einem #Stall#",
        }) } });

    Set(LLR_TOWER, HintCategory::Region,
        { .obscure{ Text({
            .english = "the #Lon Lon Tower#",
            .french  = "le #silo du ranch Lon Lon#",
            .spanish = "la torre Lon Lon",
            .italian = "la #torre della fattoria#",
            .german  = "im #Turm der Lon Lon-Farm#",
        }) } });

    Set(MARKET_BAZAAR, HintCategory::Region,
        { .obscure{ Text({
            .english = "the #Market Bazaar#",
            .french  = "le #bazar de la place du marché#",
            .spanish = "el bazar de la plaza del mercado",
            .italian = "il #bazar del mercato#",
            .german  = "im #Basar des Marktplatzes#",
        }) } });

    Set(MARKET_SHOOTING_GALLERY, HintCategory::Region,
        { .obscure{ Text({
            .english = "a #Slingshot Shooting Gallery#",
            .french  = "le #jeu d'adresse de la place du marché#",
            .spanish = "el Tiro al Blanco con tirachinas",
            .italian = "la #vecchia sala del tirassegno#",
            .german  = "in der #Schleuder-Schießbude#",
        }) } });

    Set(KAK_BAZAAR, HintCategory::Region,
        { .obscure{ Text({
            .english = "the #Kakariko Bazaar#",
            .french  = "le #bazar de Cocorico#",
            .spanish = "el bazar de Kakariko",
            .italian = "il #bazar di Calbarico#",
            .german  = "im #Basar von Kakariko#",
        }) } });

    Set(KAK_POTION_SHOP_FRONT, HintCategory::Region,
        { .obscure{ Text({
            .english = "the #Kakariko Potion Shop#",
            .french{
                .NA  = "la #boutique de potions de Cocorico#",
                .EUR = "l'#apothicaire de Cocorico#",
            },
            .spanish = "la tienda de pociones de Kakariko",
            .italian = "il #negozio di pozioni di Calbarico#",
            .german  = "im #Magie-Laden von Kakariko#",
        }) } });

    Set(KAK_POTION_SHOP_BACK, HintCategory::Region,
        { .obscure{ Text({
            .english = "the #Kakariko Potion Shop#",
            .french{
                .NA  = "la #boutique de potions de Cocorico#",
                .EUR = "l'#apothicaire de Cocorico#",
            },
            .spanish = "la tienda de pociones de Kakariko",
            .italian = "il #negozio di pozioni di Calbarico#",
            .german  = "im #Magie-Laden von Kakariko#",
        }) } });

    Set(KAK_SHOOTING_GALLERY, HintCategory::Region,
        { .obscure{ Text({
            .english = "a #Bow Shooting Gallery#",
            .french  = "le #jeu d'adresse de Cocorico#",
            .spanish = "el Tiro al Blanco con arco",
            .italian = "la #nuova sala del tirassegno#",
            .german  = "in der #Bogen-Schießbude#",
        }) } });

    Set(COLOSSUS_GREAT_FAIRY_FOUNTAIN, HintCategory::Region,
        { .obscure{ Text({
            .english = "a #Great Fairy Fountain#",
            .french  = "la #grande fée du colosse#",
            .spanish = "una fuente de la Gran Hada",
            .italian = "la #fontana di una Fata radiosa#",
            .german  = "in einer #Feen-Quelle#",
        }) } });

    Set(HC_GREAT_FAIRY_FOUNTAIN, HintCategory::Region,
        { .obscure{ Text({
            .english = "a #Great Fairy Fountain#",
            .french  = "la #grande fée du château#",
            .spanish = "una fuente de la Gran Hada",
            .italian = "la #fontana di una Fata radiosa#",
            .german  = "in einer #Feen-Quelle#",
        }) } });

    Set(OGC_GREAT_FAIRY_FOUNTAIN, HintCategory::Region,
        { .obscure{ Text({
            .english = "a #Great Fairy Fountain#",
            .french  = "la #grande fée des ruines#",
            .spanish = "una fuente de la Gran Hada",
            .italian = "la #fontana di una Fata radiosa#",
            .german  = "in einer #Feen-Quelle#",
        }) } });

    Set(DMC_GREAT_FAIRY_FOUNTAIN, HintCategory::Region,
        { .obscure{ Text({
            .english = "a #Great Fairy Fountain#",
            .french  = "la #grande fée du volcan#",
            .spanish = "una fuente de la Gran Hada",
            .italian = "la #fontana di una Fata radiosa#",
            .german  = "in einer #Feen-Quelle#",
        }) } });

    Set(DMT_GREAT_FAIRY_FOUNTAIN, HintCategory::Region,
        { .obscure{ Text({
            .english = "a #Great Fairy Fountain#",
            .french  = "la #grande fée de la montagne#",
            .spanish = "una fuente de la Gran Hada",
            .italian = "la #fontana di una Fata radiosa#",
            .german  = "in einer #Feen-Quelle#",
        }) } });

    Set(ZF_GREAT_FAIRY_FOUNTAIN, HintCategory::Region,
        { .obscure{ Text({
            .english = "a #Great Fairy Fountain#",
            .french  = "la #grande fée de la fontaine#",
            .spanish = "una fuente de la Gran Hada",
            .italian = "la #fontana di una Fata radiosa#",
            .german  = "in einer #Feen-Quelle#",
        }) } });

    Set(GRAVEYARD_SHIELD_GRAVE, HintCategory::Region,
        { .obscure{ Text({
            .english = "a #grave with a free chest#",
            .french  = "le #tombeau avec un trésor#",
            .spanish = "la #tumba con un cofre#",
            .italian = "una #tomba con un forziere#",
            .german  = "in einem #Grab mit einer Truhe#",
        }) } });

    Set(GRAVEYARD_HEART_PIECE_GRAVE, HintCategory::Region,
        { .obscure{ Text({
            .english = "a chest spawned by #Sun's Song#",
            .french  = "le #coffre appelé par le Chant du soleil#",
            .spanish = "la #tumba de la Canción del Sol#",
            .italian = "una #tomba con uno zombie solitario#",
            .german  = "in einem Grab mit #einem Zombie#",
        }) } });

    Set(GRAVEYARD_COMPOSERS_GRAVE, HintCategory::Region,
        { .obscure{ Text({
            .english = "the #Composers' Grave#",
            .french  = "la #tombe royale#",
            .spanish = "el #Panteón Real#",
            .italian = "la #tomba della famiglia reale#",
            .german  = "im #Königsgrab#",
        }) } });

    Set(GRAVEYARD_DAMPES_GRAVE, HintCategory::Region,
        { .obscure{ Text({
            .english = "Dampé's Grave",
            .french  = "la #tombe d'Igor#",
            .spanish = "la #tumba de Dampé#",
            .italian = "la #tomba di Danpei#",
            .german  = "im #Grab des Totengräbers#",
        }) } });

    Set(DMT_COW_GROTTO, HintCategory::Region,
        { .obscure{ Text({
            .english = "a solitary #Cow#",
            .french  = "la #grotte avec une vache#",
            .spanish = "una #vaca# solitaria",
            .italian = "una #grotta con una mucca solitaria#",
            .german  = "nahe einer wohlhabenden #Kuh#",
        }) } });

    Set(HC_STORMS_GROTTO, HintCategory::Region,
        { .obscure{ Text({
            .english = "a sandy grotto with #fragile walls#",
            .french  = "la #grotte avec des murs fragiles#",
            .spanish = "la arenosa gruta de #frágiles paredes#",
            .italian = "una grotta sabbiosa con #pareti friabili#",
            .german  = "in einem Erdloch mit #brüchigen Wänden#",
        }) } });

    Set(HF_TEKTITE_GROTTO, HintCategory::Region,
        { .obscure{ Text({
            .english = "a pool guarded by a #Tektite#",
            .french  = "l'#étang sous-terrain avec un Araknon#",
            .spanish = "un charco custodiado por un #Tektite#",
            .italian = "una pozza protetta da un #Tektite#",
            .german  = "in einem #unterirdischen Schwimmbecken#",
        }) } });

    Set(HF_NEAR_KAK_GROTTO, HintCategory::Region,
        { .obscure{ Text({
            .english = "a #Big Skulltula# guarding a Gold one",
            .french  = "la #grotte d'araignées#",
            .spanish = "una #gran Skulltula# custodiando una dorada",
            .italian = "una grotta con #un ragno grande e uno dorato#",
            .german  = "nahe #zwei unterirdischen Skulltulas#",
        }) } });

    Set(HF_COW_GROTTO, HintCategory::Region,
        { .obscure{ Text({
            .english = "a grotto full of #spider webs#",
            .french  = "la #grotte couverte de toiles d'araignées#",
            .spanish = "una gruta llena de #telarañas#",
            .italian = "una #grotta piena di ragnatele#",
            .german  = "in einem Erdloch voller #Spinnenweben#",
        }) } });

    Set(KAK_REDEAD_GROTTO, HintCategory::Region,
        { .obscure{ Text({
            .english = "#ReDeads# guarding a chest",
            .french  = "le tombeau de #deux morts#",
            .spanish = "los #ReDeads# que custodian un cofre",
            .italian = "una #grotta con due zombie#",
            .german  = "in einem Erdloch mit #zwei Zombies#",
        }) } });

    Set(SFM_WOLFOS_GROTTO, HintCategory::Region,
        { .obscure{ Text({
            .english = "#Wolfos# guarding a chest",
            .french  = "la #grotte iridescente#",
            .spanish = "los #Wolfos# que custodian un cofre",
            .italian = "una #grotta con due lupi#",
            .german  = "in einem Erdloch mit #zwei Wolfos#",
        }) } });

    Set(GV_OCTOROK_GROTTO, HintCategory::Region,
        { .obscure{ Text({
            .english = "an #Octorok# guarding a rich pool",
            .french  = "un #étang sous-terrain avec un Octorok#",
            .spanish = "un #Octorok# que custodia un lujoso charco",
            .italian = "una pozza piena di soldi (e un #Octorok# di guardia)",
            .german  = "nahe eines wohlhabenden #Octoroks#",
        }) } });

    Set(DEKU_THEATER, HintCategory::Region,
        { .obscure{ Text({
            .english = "the #Lost Woods Stage#",
            .french  = "le #théâtre sylvestre#",
            .spanish = "el #escenario del Bosque Perdido#",
            .italian = "il #teatro verde#",
            .german  = "auf der #Waldbühne#",
        }) } });

    Set(ZR_OPEN_GROTTO, HintCategory::Region,
        { .obscure{ Text({
            .english = "a #generic grotto#",
            .french  = "une #grotte avec un trésor#",
            .spanish = "una #cueva genérica#",
            .italian = "una delle nove #grotte uguali#",
            .german  = "in einem #gewöhnlichen Erdloch#",
        }) } });

    Set(DMC_UPPER_GROTTO, HintCategory::Region,
        { .obscure{ Text({
            .english = "a #generic grotto#",
            .french  = "une #grotte avec un trésor#",
            .spanish = "una #cueva genérica#",
            .italian = "una delle nove #grotte uguali#",
            .german  = "in einem #gewöhnlichen Erdloch#",
        }) } });

    Set(DMT_STORMS_GROTTO, HintCategory::Region,
        { .obscure{ Text({
            .english = "a #generic grotto#",
            .french  = "une #grotte avec un trésor#",
            .spanish = "una #cueva genérica#",
            .italian = "una delle nove #grotte uguali#",
            .german  = "in einem #gewöhnlichen Erdloch#",
        }) } });

    Set(KAK_OPEN_GROTTO, HintCategory::Region,
        { .obscure{ Text({
            .english = "a #generic grotto#",
            .french  = "une #grotte avec un trésor#",
            .spanish = "una #cueva genérica#",
            .italian = "una delle nove #grotte uguali#",
            .german  = "in einem #gewöhnlichen Erdloch#",
        }) } });

    Set(HF_NEAR_MARKET_GROTTO, HintCategory::Region,
        { .obscure{ Text({
            .english = "a #generic grotto#",
            .french  = "une #grotte avec un trésor#",
            .spanish = "una #cueva genérica#",
            .italian = "una delle nove #grotte uguali#",
            .german  = "in einem #gewöhnlichen Erdloch#",
        }) } });

    Set(HF_OPEN_GROTTO, HintCategory::Region,
        { .obscure{ Text({
            .english = "a #generic grotto#",
            .french  = "une #grotte avec un trésor#",
            .spanish = "una #cueva genérica#",
            .italian = "una delle nove #grotte uguali#",
            .german  = "in einem #gewöhnlichen Erdloch#",
        }) } });

    Set(HF_SOUTHEAST_GROTTO, HintCategory::Region,
        { .obscure{ Text({
            .english = "a #generic grotto#",
            .french  = "une #grotte avec un trésor#",
            .spanish = "una #cueva genérica#",
            .italian = "una delle nove #grotte uguali#",
            .german  = "in einem #gewöhnlichen Erdloch#",
        }) } });

    Set(KF_STORMS_GROTTO, HintCategory::Region,
        { .obscure{ Text({
            .english = "a #generic grotto#",
            .french  = "une #grotte avec un trésor#",
            .spanish = "una #cueva genérica#",
            .italian = "una delle nove #grotte uguali#",
            .german  = "in einem #gewöhnlichen Erdloch#",
        }) } });

    Set(LW_NEAR_SHORTCUTS_GROTTO, HintCategory::Region,
        { .obscure{ Text({
            .english = "a #generic grotto#",
            .french  = "une #grotte avec un trésor#",
            .spanish = "una #cueva genérica#",
            .italian = "una delle nove #grotte uguali#",
            .german  = "in einem #gewöhnlichen Erdloch#",
        }) } });

    Set(HF_INSIDE_FENCE_GROTTO, HintCategory::Region,
        { .obscure{ Text({
            .english = "a #single Upgrade Deku Scrub#",
            .french  = "une #grotte avec une peste Mojo#",
            .spanish = "una cueva con un #solitario mercader deku#",
            .italian = "una grotta con un #cespuglio affari solitario#",
            .german  = "in einem Erdloch mit #einem Deku-Händler#",
        }) } });

    Set(LW_SCRUBS_GROTTO, HintCategory::Region,
        { .obscure{ Text({
            .english = "#2 Deku Scrubs# including an Upgrade one",
            .french  = "une #grotte avec deux pestes Mojo#",
            .spanish = "una cueva con #dos mercaderes deku#",
            .italian = "una grotta con #due cespugli affari messi al contrario#",
            .german  = "in einem Erdloch mit #zwei Deku-Händlern#",
        }) } });

    Set(COLOSSUS_GROTTO, HintCategory::Region,
        { .obscure{ Text({
            .english = "2 Deku Scrubs",
            .french  = "une #grotte avec deux pestes Mojo#",
            .spanish = "una cueva con #dos mercaderes deku#",
            .italian = "una grotta con #due cespugli affari#",
            .german  = "in einem Erdloch mit #zwei Deku-Händlern#",
        }) } });

    Set(ZR_STORMS_GROTTO, HintCategory::Region,
        { .obscure{ Text({
            .english = "2 Deku Scrubs",
            .french  = "une #grotte avec deux pestes Mojo#",
            .spanish = "una cueva con #dos mercaderes deku#",
            .italian = "una grotta con #due cespugli affari#",
            .german  = "in einem Erdloch mit #zwei Deku-Händlern#",
        }) } });

    Set(SFM_STORMS_GROTTO, HintCategory::Region,
        { .obscure{ Text({
            .english = "2 Deku Scrubs",
            .french  = "une #grotte avec deux pestes Mojo#",
            .spanish = "una cueva con #dos mercaderes deku#",
            .italian = "una grotta con #due cespugli affari#",
            .german  = "in einem Erdloch mit #zwei Deku-Händlern#",
        }) } });

    Set(GV_STORMS_GROTTO, HintCategory::Region,
        { .obscure{ Text({
            .english = "2 Deku Scrubs",
            .french  = "une #grotte avec deux pestes Mojo#",
            .spanish = "una cueva con #dos mercaderes deku#",
            .italian = "una grotta con #due cespugli affari#",
            .german  = "in einem Erdloch mit #zwei Deku-Händlern#",
        }) } });

    Set(LH_GROTTO, HintCategory::Region,
        { .obscure{ Text({
            .english = "3 Deku Scrubs",
            .french  = "une #grotte avec trois pestes Mojo#",
            .spanish = "una cueva con #tres mercaderes deku#",
            .italian = "una grotta con #tre cespugli affari#",
            .german  = "in einem Erdloch mit #drei Deku-Händlern#",
        }) } });

    Set(DMC_HAMMER_GROTTO, HintCategory::Region,
        { .obscure{ Text({
            .english = "3 Deku Scrubs",
            .french  = "une #grotte avec trois pestes Mojo#",
            .spanish = "una cueva con #tres mercaderes deku#",
            .italian = "una grotta con #tre cespugli affari#",
            .german  = "in einem Erdloch mit #drei Deku-Händlern#",
        }) } });

    Set(GC_GROTTO, HintCategory::Region,
        { .obscure{ Text({
            .english = "3 Deku Scrubs",
            .french  = "une #grotte avec trois pestes Mojo#",
            .spanish = "una cueva con #tres mercaderes deku#",
            .italian = "una grotta con #tre cespugli affari#",
            .german  = "in einem Erdloch mit #drei Deku-Händlern#",
        }) } });

    Set(LLR_GROTTO, HintCategory::Region,
        { .obscure{ Text({
            .english = "3 Deku Scrubs",
            .french  = "une #grotte avec trois pestes Mojo#",
            .spanish = "una cueva con #tres mercaderes deku#",
            .italian = "una grotta con #tre cespugli affari#",
            .german  = "in einem Erdloch mit #drei Deku-Händlern#",
        }) } });

    Set(ZR_FAIRY_GROTTO, HintCategory::Region,
        { .obscure{ Text({
            .english = "a small #Fairy Fountain#",
            .french  = "une #fontaine de fées#",
            .spanish = "una pequeña #fuente de hadas#",
            .italian = "una #fontana delle fate#",
            .german  = "in einem #Feen-Brunnen#",
        }) } });

    Set(HF_FAIRY_GROTTO, HintCategory::Region,
        { .obscure{ Text({
            .english = "a small #Fairy Fountain#",
            .french  = "une #fontaine de fées#",
            .spanish = "una pequeña #fuente de hadas#",
            .italian = "una #fontana delle fate#",
            .german  = "in einem #Feen-Brunnen#",
        }) } });

    Set(SFM_FAIRY_GROTTO, HintCategory::Region,
        { .obscure{ Text({
            .english = "a small #Fairy Fountain#",
            .french  = "une #fontaine de fées#",
            .spanish = "una pequeña #fuente de hadas#",
            .italian = "una #fontana delle fate#",
            .german  = "in einem #Feen-Brunnen#",
        }) } });

    Set(ZD_STORMS_GROTTO, HintCategory::Region,
        { .obscure{ Text({
            .english = "a small #Fairy Fountain#",
            .french  = "une #fontaine de fées#",
            .spanish = "una pequeña #fuente de hadas#",
            .italian = "una #fontana delle fate#",
            .german  = "in einem #Feen-Brunnen#",
        }) } });

    Set(GF_STORMS_GROTTO, HintCategory::Region,
        { .obscure{ Text({
            .english = "a small #Fairy Fountain#",
            .french  = "une #fontaine de fées#",
            .spanish = "una pequeña #fuente de hadas#",
            .italian = "una #fontana delle fate#",
            .german  = "in einem #Feen-Brunnen#",
        }) } });
}
