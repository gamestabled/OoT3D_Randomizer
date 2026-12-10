#include "shops.hpp"

#include "s_item.h"

void InitTrickNames_CustomItems(void) {
    trickNameTable[GI_PROG_HOOKSHOT] = {
        Text({
            .english = "Progressive Grappling Hook",
            .french  = "Lance-chaîne (prog.)",
            .spanish = "Garra progresiva",
            .italian = "Rampino progressivo",
            .german  = "Enterhaken Aufwertung",
        }),
        Text({
            .english = "Progressive Clawshot",
            .french  = "Grappin-griffe (prog.)",
            .spanish = "Zarpa progresiva",
            .italian = "Artiglio progressivo",
            .german  = "Greifhaken Aufwertung",
        }),
        Text({
            .english = "Progressive Gripshot",
            .french  = "Grappince (prog.)",
            .spanish = "Enganchador progresivo",
            .italian = "Gancio progressivo",
            .german  = "Tauschhaken Aufwertung",
        }),
    };
    trickNameTable[GI_PROG_STRENGTH] = {
        Text({
            .english = "Progressive Glove",
            .french  = "Gant de puissance (prog.)",
            .spanish = "Guanteletes progresivos",
            .italian = "Guanti di forza progressivi",
            .german  = "Handschuh Aufwertung",
        }),
        Text({
            .english = "Progressive Power Bracelet",
            .french  = "Bracelet de force (prog.)",
            .spanish = "Brasaletes progresivos",
            .italian = "Superbracciale progressivo",
            .german  = "Kraftarmband Aufwertung",
        }),
        Text({
            .english = "Progressive Magic Bracelet",
            .french  = "Bracelet magique (prog.)",
            .spanish = "Manoplas progresivas",
            .italian = "Bracciale di forza progressivo",
            .german  = "Magiearmband Aufwertung",
        }),
    };
    trickNameTable[GI_PROG_BOMB_BAG] = {
        Text({
            .english = "Progressive Bomb Capacity",
            .french  = "Capacité de bombes (prog.)",
            .spanish = "Mayor capacidad de bombas",
            .italian = "Borsa di bombe progressiva",
            .german  = "Bomben-Kapazität Aufwertung",
        }),
        Text({
            .english = "Progressive Bomb Pack",
            .french  = "Paquet de bombes (prog.)",
            .spanish = "Zurrón de bombas progresivo",
            .italian = "Portaboom progressivo",
            .german  = "Bombenrucksack Aufwertung",
        }),
        Text({
            .english = "Progressive Bomb Box",
            .french  = "Boîte à bombes (prog.)",
            .spanish = "Bolsa de bombas progresiva",
            .italian = "Sacco di bombe progressivo",
            .german  = "Bombenschachtel Aufwertung",
        }),
    };
    trickNameTable[GI_PROG_BOW] = {
        Text({
            .english = "Progressive Arrow Capacity",
            .french  = "Capacité de flèches (prog.)",
            .spanish = "Mayor capacidad de flechas",
            .italian = "Faretra progressiva",
            .german  = "Pfeil-Kapazität Aufwertung",
        }),
        Text({
            .english = "Progressive Hero's Bow",
            .french  = "Arc du héros (prog.)",
            .spanish = "Arco del héroe progresivo",
            .italian = "Arco dell'eroe progressivo",
            .german  = "Heroenbogen Aufwertung",
        }),
        Text({
            .english = "Progressive Arrow Holder",
            .french  = "Arbalète (prog.)",
            .spanish = "Ballesta progresiva",
            .italian = "Balestra progressiva",
            .german  = "Köcher Aufwertung",
        }),
    };
    trickNameTable[GI_PROG_SLINGSHOT] = {
        Text({
            .english = "Progressive Seed Capacity",
            .french  = "Capacité de graines (prog.)",
            .spanish = "Mayor capacidad de semillas",
            .italian = "Portasemi progressivo",
            .german  = "Kern-Kapazität Aufwertung",
        }),
        Text({
            .english = "Progressive Scattershot",
            .french  = "Lance-pierre rafale (prog.)",
            .spanish = "Resortera múltiple progresiva",
            .italian = "Fionda multiprogressiva",
            .german  = "Zwillen Aufwertung",
        }),
        Text({
            .english = "Progressive Seed Satchel",
            .french  = "Sac de graines (prog.)",
            .spanish = "Bolsa de semillas progresiva",
            .italian = "Sacco dei semi progressivo",
            .german  = "Saatbeutel Aufwertung",
        }),
    };
    trickNameTable[GI_PROG_WALLET] = {
        Text({
            .english = "Progressive Rupee Capacity",
            .french  = "Capacité de rubis (prog.)",
            .spanish = "Mayor capacidad de rupias",
            .italian = "Espansione per rupie progressiva",
            .german  = "Rubin-Kapazität Aufwertung",
        }),
        Text({
            .english = "Progressive Purse",
            .french  = "Sacoche (prog.)",
            .spanish = "Cartera de rupias progresiva",
            .italian = "Portamonete progressivo",
            .german  = "Portemonnaie Aufwertung",
        }),
        Text({
            .english = "Progressive Rupee Bag",
            .french  = "Sac à rubis (prog.)",
            .spanish = "Zurrón de rupias progresivo",
            .italian = "Sacco di rupie progressivo",
            .german  = "Rubintaschen Aufwertung",
        }),
    };
    trickNameTable[GI_PROG_SCALE] = {
        Text({
            .english = "Progressive Diving Ability",
            .french  = "Plongée (prog.)",
            .spanish = "Buceo progresivo",
            .italian = "Capacità di immersione progressiva",
            .german  = "Tauchfähigkeit Aufwertung",
        }),
        Text({
            .english = "Progressive Pearl",
            .french  = "Perle (prog.)",
            .spanish = "Perla progresiva",
            .italian = "Perla progressiva",
            .german  = "Perlen Aufwertung",
        }),
        Text({
            .english = "Progressive Scute",
            .french  = "Bulle (prog.)",
            .spanish = "Fragmento Zora progresivo",
            .italian = "Bolla progressiva",
            .german  = "Schuppen Aufwertung",
        }),
    };
    trickNameTable[GI_PROG_NUT_UPGRADE] = {
        Text({
            .english = "Progressive Nut Pack",
            .french  = "Paquet de noix (prog.)",
            .spanish = "Mayor capacidad de semillas",
            .italian = "Espansione per semi Deku progressiva",
            .german  = "Nussrucksack Aufwertung",
        }),
        Text({
            .english = "Progressive Nut Bag",
            .french  = "Sac de noix (prog.)",
            .spanish = "Bolsa de nueces progresiva",
            .italian = "Portanoci Deku progressivo",
            .german  = "Nussbeutel Aufwertung",
        }),
        Text({
            .english = "Progressive Husk Capacity",
            .french  = "Capacité de noisettes (prog.)",
            .spanish = "Mayor capacidad de castañas",
            .italian = "Espansione per bombe Deku progressiva",
            .german  = "Schalen-Kapazität Aufwertung",
        }),
    };
    trickNameTable[GI_PROG_STICK_UPGRADE] = {
        Text({
            .english = "Progressive Stick Pack",
            .french  = "Paquet de bâtons Mojo (prog.)",
            .spanish = "Mayor capacidad de bastones",
            .italian = "Espansione per bastoni Deku progressiva",
            .german  = "Stabrucksack Aufwertung",
        }),
        Text({
            .english = "Progressive Stick Bag",
            .french  = "Sac de bâtons (prog.)",
            .spanish = "Mayor capacidad de ramas deku",
            .italian = "Portarami Deku progressivo",
            .german  = "Stabbeutel Aufwertung",
        }),
        Text({
            .english = "Progressive Rod Capacity",
            .french  = "Capacité de tiges (prog.)",
            .spanish = "Mayor capacidad de cetros deku",
            .italian = "Espansione per gambi Deku progressiva",
            .german  = "Stock-Kapazität Aufwertung",
        }),
    };
    trickNameTable[GI_PROG_BOMBCHUS] = {
        Text({
            .english = "Progressive Bomblings",
            .french  = "Bombinsectes (prog.)",
            .spanish = "Bombinsectos progresivos",
            .italian = "Bomboli progressivi",
            .german  = "Bombenmaus Aufwertung",
        }),
        Text({
            .english = "Progressive Missiles",
            .french  = "Missiles (prog.)",
            .spanish = "Misiles progresivos",
            .italian = "Bombchu progressivi",
            .german  = "Missile Aufwertung",
        }),
        Text({
            .english = "Progressive Bombchu Bag",
            .french{
                .NA  = "Sac à Bombchu (prog.)",
                .EUR = "Sac à missiles teigneux (prog.)",
            },
            .spanish = "Bombachus progresivos",
            .italian = "Portaradiomine progressivo",
            .german  = "Krabbelminenbeutel Aufwertung",
        }),
    };
    trickNameTable[GI_PROG_MAGIC_METER] = {
        Text({
            .english = "Progressive Stamina Meter",
            .french  = "Jauge d'endurance (prog.)",
            .spanish = "Medidor de vigor progresivo",
            .italian = "Barra del vigore progressiva",
            .german  = "Ausdauer Aufwertung",
        }),
        Text({
            .english = "Progressive Energy Meter",
            .french  = "Jauge d'énergie (prog.)",
            .spanish = "Medidor de energía progresivo",
            .italian = "Barra dell'energia progressiva",
            .german  = "Energie Aufwertung",
        }),
        Text({
            .english = "Progressive Magic Powder",
            .french  = "Poudre magique (prog.)",
            .spanish = "Medidor de carga progresivo",
            .italian = "Giara magica progressiva",
            .german  = "Zauberpulver Aufwertung",
        }),
    };
    trickNameTable[GI_PROG_OCARINA] = {
        Text({
            .english = "Progressive Memento",
            .french  = "Souvenir (prog.)",
            .spanish = "Silbato progresivo",
            .italian = "Ocherella progressiva",
            .german  = "Pfeifen Aufwertung",
        }),
        Text({
            .english = "Progressive Flute",
            .french  = "Flûte (prog.)",
            .spanish = "Flauta progresiva",
            .italian = "Flauto progressivo",
            .german  = "Flöten Aufwertung",
        }),
        Text({
            .english = "Progressive Recorder",
            .french  = "Harmonica (prog.)",
            .spanish = "Armónica progresiva",
            .italian = "Piffero progressivo",
            .german  = "Recorder Aufwertung",
        }),
    };
    trickNameTable[GI_PROG_GORON_SWORD] = {
        Text({
            .english = "Progressive Titan Blade",
            .french  = "Lame des Titans (prog.)",
            .spanish = "Hoja del Titán progresiva",
            .italian = "Lama dei Titani progressiva",
            .german  = "Titanenklingen Aufwertung",
        }),
        Text({
            .english = "Progressive Goron Knife",
            .french  = "Lame Goron (prog.)",
            .spanish = "Daga Goron progresiva",
            .italian = "Coltello Goron progressivo",
            .german  = "Goronen-Messer Aufwertung",
        }),
        Text({
            .english = "Progressive Giant Sword",
            .french  = "Épée géante (prog.)",
            .spanish = "Espada gigante progresiva",
            .italian = "Spada gigante progressiva",
            .german  = "Riesenschwert Aufwertung",
        }),
    };
    trickNameTable[GI_BOTTLE_RED_POTION] = {
        Text({
            .english = "Bottle with Red Chu Jelly",
            .french  = "Flacon de gelée Chuchu rouge",
            .spanish = "Jugo de Chuchu Rojo",
            .italian = "Ampolla di gelatina ChuChu rossa",
            .german  = "Flasche (Rotes Schleim-Gelee)",
        }),
        Text({
            .english = "Bottle with Medicine of Life",
            .french  = "Flacon d'élixir rouge",
            .spanish = "Botella de medicina de la vida",
            .italian = "Ampolla di pozione rossa",
            .german  = "Flasche (Roter Trank)",
        }),
        Text({
            .english = "Bottle with Heart Potion",
            .french  = "Flacon de potion de soin",
            .spanish = "Botella de poción de salud",
            .italian = "Ampolla di pozione Scaldacuore",
            .german  = "Flasche (Herztrank)",
        }),
    };
    trickNameTable[GI_BOTTLE_GREEN_POTION] = {
        Text({
            .english = "Bottle with Green Chu Jelly",
            .french  = "Flacon de gelée Chuchu verte",
            .spanish = "Jugo de Chuchu Verde",
            .italian = "Ampolla di gelatina ChuChu verde",
            .german  = "Flasche (Grünes Schleim-Gelee)",
        }),
        Text({
            .english = "Bottle with Medicine of Magic",
            .french  = "Flacon d'élixir vert",
            .spanish = "Botella de medicina mágica",
            .italian = "Ampolla di pozione verde",
            .german  = "Flasche (Grüner Trank)",
        }),
        Text({
            .english = "Bottle with Stamina Potion",
            .french  = "Flacon d'Endurol",
            .spanish = "Botella de elixir vigorizante",
            .italian = "Ampolla di pozione Levafatica",
            .german  = "Flasche (Ausdauertrank)",
        }),
    };
    trickNameTable[GI_BOTTLE_BLUE_POTION] = {
        Text({
            .english = "Bottle with Blue Chu Jelly",
            .french  = "Flacon de gelée Chuchu bleue",
            .spanish = "Jugo de Chuchu Azul",
            .italian = "Ampolla di gelatina ChuChu blu",
            .german  = "Flasche (Blaues Schleim-Gelee)",
        }),
        Text({
            .english = "Bottle with Water of Life",
            .french  = "Flacon d'élixir bleu",
            .spanish = "Botella de agua de la vida",
            .italian = "Ampolla di pozione blu",
            .german  = "Flasche (Blauer Trank)",
        }),
        Text({
            .english = "Bottle with Air Potion",
            .french  = "Flacon de potion d'oxygène",
            .spanish = "Botella de oxígeno",
            .italian = "Ampolla di Ossigeno Liquido",
            .german  = "Flasche (Lufttrank)",
        }),
    };
    trickNameTable[GI_BOTTLE_FAIRY] = {
        Text({
            .english = "Bottle with Forest Firefly",
            .french  = "Flacon avec une luciole",
            .spanish = "Luciérnaga del bosque",
            .italian = "Lucciola dei Boschi in un'ampolla",
            .german  = "Flasche (Glühwürmchen)",
        }),
        Text({
            .english = "Bottle with Faerie",
            .french  = "Flacon de poudre féérique",
            .spanish = "Gran Hada embotellada",
            .italian = "Fatina in un'ampolla",
            .german  = "Falsche (Fee)",
        }),
        Text({
            .english = "Bottle with Stray Fairy",
            .french  = "Flacon avec une fée perdue",
            .spanish = "Hada perdida en una botella",
            .italian = "Fata sperduta in un'ampolla",
            .german  = "Flasche (Verirrte Fee)",
        }),
    };
    trickNameTable[GI_BOTTLE_FISH] = {
        Text({
            .english = "Bottle with Small Jabu-Jabu",
            .french  = "Flacon avec mini Jabu-Jabu",
            .spanish = "Lord Chapu-Chapu embotellado",
            .italian = "Chapu Chapu in un'ampolla",
            .german  = "Flasche (Baby Jabu)",
        }),
        Text({
            .english = "Bottle with Hyrule Bass",
            .french  = "Flacon avec perche d'Hyrule",
            .spanish = "Locha de Hyrule embotellada",
            .italian = "Aspio Hyrule in un'ampolla",
            .german  = "Flasche (Hyrulebarsch)",
        }),
        Text({
            .english = "Bottle with Hyrule Loach",
            .french  = "Flacon avec loche d'Hyrule",
            .spanish = "Perca de Términa embotellada",
            .italian = "Luccio Hylia in un'ampolla",
            .german  = "Flasche (Hyrulegrundel)",
        }),
    };
    trickNameTable[GI_BOTTLE_BLUE_FIRE] = {
        Text({
            .english = "Bottle with Will-O-Wisp",
            .french  = "Flacon avec feu follet",
            .spanish = "Botella de llama azul",
            .italian = "Fuoco fatuo in un'ampolla",
            .german  = "Flasche (Rotes Feuer)",
        }),
        Text({
            .english = "Bottle with Ancient Flame",
            .french  = "Flacon de flamme ancienne",
            .spanish = "Botella de fuego ancestral",
            .italian = "Ampolla di fuoco ancestrale",
            .german  = "Flasche (Antike Flamme)",
        }),
        Text({
            .english = "Bottle with Nayru's Flame",
            .french  = "Flacon de flamme de Nayru",
            .spanish = "Botella de llamas de Nayru",
            .italian = "Fiamma di Nayru in un'ampolla",
            .german  = "Flasche (Nayrus Flamme)",
        }),
    };
    trickNameTable[GI_BOTTLE_BUGS] = {
        Text({
            .english = "Bottle with Baby Tektites",
            .french  = "Flacon de bébé Araknon",
            .spanish = "Tektites en una botella",
            .italian = "Cuccioli di Tektite in un'ampolla",
            .german  = "Flasche (Baby Tektite)",
        }),
        Text({
            .english = "Bottle with Lanayru Ants",
            .french  = "Flacon de fourmis de Lanelle",
            .spanish = "Celestarabajo embotellado",
            .italian = "Sabbiormiche in un'ampolla",
            .german  = "Flasche (Ranelle-Ameise)",
        }),
        Text({
            .english = "Bottle with Insects",
            .french{
                .NA  = "Flacon de bibittes",
                .EUR = "Flacon de bestioles",
            },
            .spanish = "Saltabosques embotellados",
            .italian = "Artropodi in un'ampolla",
            .german  = "Flasche (Insekt)",
        }),
    };
    trickNameTable[GI_BOTTLE_POE] = {
        Text({
            .english = "Bottle with Ghini",
            .french  = "Flacon avec Ghini",
            .spanish = "Ghini en una botella",
            .italian = "Ghini in un'ampolla",
            .german  = "Flasche (Ghini)",
        }),
        Text({
            .english = "Bottle with Imp Poe",
            .french  = "Flacon avec Spectre",
            .spanish = "Espectro en una botella",
            .italian = "Anima di spettro in un'ampolla",
            .german  = "Flasche (Geist)",
        }),
        Text({
            .english = "Bottle with Anti-Fairy",
            .french  = "Flacon avec Tetdoss",
            .spanish = "Whisp en una botella",
            .italian = "Anti-fata in un'ampolla",
            .german  = "Flasche (Knochenfratze)",
        }),
    };
    trickNameTable[GI_BOTTLE_BIG_POE] = {
        Text({
            .english = "Bottle with Composer Brother",
            .french  = "Flacon avec un compositeur",
            .spanish = "Hermana Poe embotellada",
            .italian = "Mortaldi in un'ampolla",
            .german  = "Flasche (Ludwig Brahmstein)",
        }),
        Text({
            .english = "Bottle with Jalhalla",
            .french  = "Flacon avec Jalhalla",
            .spanish = "Yaihalla embotellado",
            .italian = "Jay-Harla in un'ampolla",
            .german  = "Flasche (Jalhalla)",
        }),
        Text({
            .english = "Bottle with Grim Repoe",
            .french  = "Flacon avec le Faucheur",
            .spanish = "Bubble en una botella",
            .italian = "Cupoo mietitore in un'ampolla",
            .german  = "Flasche (Tagschwärmer)",
        }),
    };
    trickNameTable[GI_ZELDA_LULLABY] = {
        Text({
            .english = "Ballad of the Goddess",
            .french  = "Chant de la déesse",
            .spanish = "Cántico de la Diosa",
            .italian = "Melodia della Dea",
            .german  = "Hymne der Göttin",
        }),
        Text({
            .english = "Song of Healing",
            .french  = "Chant de l'apaisement",
            .spanish = "Canción de curación",
            .italian = "Melodia del ristoro",
            .german  = "Lied der Befreiung",
        }),
        Text({
            .english = "Bolero of Fire",
            .french  = "Boléro du feu",
            .spanish = "Bolero del fuego",
            .italian = "Bolero del fuoco",
            .german  = "Bolero des Feuers",
        }),
    };
    trickNameTable[GI_EPONA_SONG] = {
        Text({
            .english = "Earth God's Lyric",
            .french  = "Hymne du dieu de la terre",
            .spanish = "Melodía del Espíritu de la Tierra",
            .italian = "Inno della Terra",
            .german  = "Hymne des Terragottes",
        }),
        Text({
            .english = "Song of Soaring",
            .french  = "Chant de l'envol",
            .spanish = "Canción del viento",
            .italian = "Melodia del volo",
            .german  = "Lied der Schwingen",
        }),
        Text({
            .english = "Requiem of Spirit",
            .french  = "Requiem des esprits",
            .spanish = "Réquiem del espíritu",
            .italian = "Requiem dello spirito",
            .german  = "Requiem der Geister",
        }),
    };
    trickNameTable[GI_SARIA_SONG] = {
        Text({
            .english = "Wind God's Aria",
            .french  = "Hymne du dieu du vent",
            .spanish = "Melodía del Espíritu del Viento",
            .italian = "Inno del Vento",
            .german  = "Hymne des Zephirgottes",
        }),
        Text({
            .english = "Wind's Requiem",
            .french  = "Mélodie du vent",
            .spanish = "Melodía del Viento",
            .italian = "Canzone del Vento",
            .german  = "Lied des Windes",
        }),
        Text({
            .english = "Minuet of Forest",
            .french  = "Menuet de la forêt",
            .spanish = "Minueto del bosque",
            .italian = "Minuetto della foresta",
            .german  = "Menuett des Waldes",
        }),
    };
    trickNameTable[GI_SUN_SONG] = {
        Text({
            .english = "Song of Passing",
            .french  = "Mambo de Manbo",
            .spanish = "Melodía del transcurrir",
            .italian = "Sonata in Dì Notturno",
            .german  = "Kleine Tag- und Nachtmusik",
        }),
        Text({
            .english = "Command Melody",
            .french  = "Air du marionnettiste",
            .spanish = "Cara al Sol",
            .italian = "Canto del Burattino",
            .german  = "Sonate des Puppenspielers",
        }),
        Text({
            .english = "Prelude of Light",
            .french  = "Prélude de la lumière",
            .spanish = "Preludio de la luz",
            .italian = "Preludio della luce",
            .german  = "Kantate des Lichts",
        }),
    };
    trickNameTable[GI_SONG_OF_TIME] = {
        Text({
            .english = "Song of Double Time",
            .french  = "Chant accéléré",
            .spanish = "Canción del doble tiempo",
            .italian = "Canzone del tempo accelerato",
            .german  = "Thema der Zeit im Wind",
        }),
        Text({
            .english = "Inverted Song of Time",
            .french  = "Chant du temps inversé",
            .spanish = "Canción del tiempo invertida",
            .italian = "Canzone del tempo rallentato",
            .german  = "Ballade des Kronos",
        }),
        Text({
            .english = "Serenade of Water",
            .french  = "Sérénade de l'eau",
            .spanish = "Serenata del agua",
            .italian = "Serenata dell'acqua",
            .german  = "Serenade des Wassers",
        }),
    };
    trickNameTable[GI_SONG_OF_STORMS] = {
        Text({
            .english = "Ballad of Gales",
            .french  = "Requiem de la tornade",
            .spanish = "Melodía del Tornado",
            .italian = "Melodia del Tifone",
            .german  = "Kanon des Sturmes",
        }),
        Text({
            .english = "Frog's Song of Soul",
            .french  = "Rap des grenouilles",
            .spanish = "Canción del alma de la rana",
            .italian = "Soul della rana",
            .german  = "Krötenrap",
        }),
        Text({
            .english = "Nocturne of Shadow",
            .french  = "Nocturne de l'ombre",
            .spanish = "Nocturno de la sombra",
            .italian = "Notturno delle ombre",
            .german  = "Nocturne des Schattens",
        }),
    };
    trickNameTable[GI_MINUET] = {
        Text({
            .english = "Saria's Karaoke",
            .french  = "Karaoké de Saria",
            .spanish = "Dueto del bosque",
            .italian = "Minuetto della fortuna",
            .german  = "Salias Karaoke",
        }),
        Text({
            .english = "Sonata of Awakening",
            .french  = "Sonate de l'éveil",
            .spanish = "Sonata del despertar",
            .italian = "Sonata del risveglio",
            .german  = "Sonate des Erwachens",
        }),
        Text({
            .english = "Saria's Song",
            .french  = "Chant de Saria",
            .spanish = "Canción de Saria",
            .italian = "Canzone di Saria",
            .german  = "Salias Lied",
        }),
    };
    trickNameTable[GI_BOLERO] = {
        Text({
            .english = "Darunia's Tango",
            .french  = "Tango de Darunia",
            .spanish = "Coro del fuego",
            .italian = "Bolero del fosco",
            .german  = "Darunias Tango",
        }),
        Text({
            .english = "Goron Lullaby",
            .french  = "Berceuse des Gorons",
            .spanish = "Nana goron",
            .italian = "Ninna nanna Goron",
            .german  = "Goronisches Schlummerlied",
        }),
        Text({
            .english = "Zelda's Lullaby",
            .french  = "Berceuse de Zelda",
            .spanish = "Nana de Zelda",
            .italian = "Ninna nanna di Zelda",
            .german  = "Zeldas Wiegenlied",
        }),
    };
    trickNameTable[GI_SERENADE] = {
        Text({
            .english = "Ruto's Blues",
            .french  = "Blues de Ruto",
            .spanish = "Sonata del agua",
            .italian = "Serenata dell'aceto",
            .german  = "Rutos Blues",
        }),
        Text({
            .english = "New Wave Bossa Nova",
            .french  = "Bossa-nova des flots",
            .spanish = "Bossanova de las olas",
            .italian = "Bossa nova marina",
            .german  = "Bossa Nova der Kaskaden",
        }),
        Text({
            .english = "Song of Time",
            .french  = "Chant du temps",
            .spanish = "Canción del tiempo",
            .italian = "Canzone del tempo",
            .german  = "Hymne der Zeit",
        }),
    };
    trickNameTable[GI_REQUIEM] = {
        Text({
            .english = "Nabooru's Reggae",
            .french  = "Reggae de Nabooru",
            .spanish = "Reggae del espíritu",
            .italian = "Requiem dello spiritoso",
            .german  = "Naborus Reggae",
        }),
        Text({
            .english = "Elegy of Emptiness",
            .french  = "Hymne du vide",
            .spanish = "Elegía al vacío",
            .italian = "Elegia delle statue",
            .german  = "Elegie des leeren Herzens",
        }),
        Text({
            .english = "Epona's Song",
            .french  = "Chant d'Épona",
            .spanish = "Canción de Epona",
            .italian = "Canzone di Epona",
            .german  = "Eponas Lied",
        }),
    };
    trickNameTable[GI_NOCTURNE] = {
        Text({
            .english = "Impa's Death Metal",
            .french  = "Death métal d'Impa",
            .spanish = "Diurno de la sombra",
            .italian = "Notturno delle orbe",
            .german  = "Impas Death Metal",
        }),
        Text({
            .english = "Oath to Order",
            .french  = "Ode de l'appel",
            .spanish = "Oda al orden",
            .italian = "Ode alla promessa",
            .german  = "Gesang des Himmels",
        }),
        Text({
            .english = "Song of Storms",
            .french  = "Chant des tempêtes",
            .spanish = "Canción de la tormenta",
            .italian = "Canzone della tempesta",
            .german  = "Hymne des Sturms",
        }),
    };
    trickNameTable[GI_PRELUDE] = {
        Text({
            .english = "Rauru's Sing-Along",
            .french  = "Chansonnette de Rauru",
            .spanish = "Predulio de luz",
            .italian = "Preludio della lode",
            .german  = "Raurus Singalong",
        }),
        Text({
            .english = "Ballad of the Wind Fish",
            .french  = "Ballade sur Poisson-Rêve",
            .spanish = "Balada del Piez Viento",
            .italian = "Ballata del Pesce Vento",
            .german  = "Ballade vom Windfisch",
        }),
        Text({
            .english = "Sun's Song",
            .french  = "Chant du soleil",
            .spanish = "Canción del Sol",
            .italian = "Canto del sole",
            .german  = "Hymne der Sonne",
        }),
    };
    trickNameTable[GI_KOKIRI_EMERALD] = {
        Text({
            .english = "Pendant of Courage",
            .french  = "Pendentif du courage",
            .spanish = "Colgante del valor",
            .italian = "Amuleto del coraggio",
            .german  = "Amulett des Mutes",
        }),
        Text({
            .english = "Farore's Emerald",
            .french  = "Émeraude de Farore",
            .spanish = "Esmeralda de Farore",
            .italian = "Smeraldo di Farore",
            .german  = "Farore-Smaragd",
        }),
        Text({
            .english = "Kokiri's Peridot",
            .french  = "Péridot Kokiri",
            .spanish = "Ágata de los Kokiri",
            .italian = "Olivina dei Kokiri",
            .german  = "Kokiri-Peridot",
        }),
    };
    trickNameTable[GI_GORON_RUBY] = {
        Text({
            .english = "Pendant of Power",
            .french  = "Pendentif de la force",
            .spanish = "Colgante del poder",
            .italian = "Amuleto della forza",
            .german  = "Amulett der Stärke",
        }),
        Text({
            .english = "Din's Ruby",
            .french  = "Rubis de Din",
            .spanish = "Rubí de Din",
            .italian = "Rubino di Din",
            .german  = "Din-Rubin",
        }),
        Text({
            .english = "Goron's Garnet",
            .french  = "Grenat Goron",
            .spanish = "Topacio de los Goron",
            .italian = "Granato dei Goron",
            .german  = "Goronen-Granat",
        }),
    };
    trickNameTable[GI_ZORA_SAPPHIRE] = {
        Text({
            .english = "Pendant of Wisdom",
            .french  = "Pendentif de la sagesse",
            .spanish = "Colgante de la sabiduría",
            .italian = "Amuleto della saggezza",
            .german  = "Amulett der Weisheit",
        }),
        Text({
            .english = "Nayru's Sapphire",
            .french  = "Saphir de Nayru",
            .spanish = "Zafiro de Nayru",
            .italian = "Zaffiro di Nayru",
            .german  = "Nayru-Saphir",
        }),
        Text({
            .english = "Zora's Aquamarine",
            .french  = "Aquamarine Zora",
            .spanish = "Lapislázuli de los Zora",
            .italian = "Acquamarina degli Zora",
            .german  = "Zora-Aquamarin",
        }),
    };
    trickNameTable[GI_FOREST_MEDALLION] = {
        Text({
            .english = "Wind Medallion",
            .french  = "Médaillon du vent",
            .spanish = "Medallón del Viento",
            .italian = "Medaglione del Vento",
            .german  = "Wind-Medaillon",
        }),
        Text({
            .english = "Saria's Medallion",
            .french  = "Médaillon de Saria",
            .spanish = "Medallón de Saria",
            .italian = "Medaglione di Saria",
            .german  = "Salia-Amulett",
        }),
        Text({
            .english = "Medallion of Forest",
            .french  = "Médaillon du temple de la forêt",
            .spanish = "Medalla del Bosque",
            .italian = "Medaglione Forestale",
            .german  = "Medaillon des Waldes",
        }),
    };
    trickNameTable[GI_FIRE_MEDALLION] = {
        Text({
            .english = "Bombos Medallion",
            .french  = "Médaillon des flammes",
            .spanish = "Medallón del Temblor",
            .italian = "Medaglione Fiamma",
            .german  = "Feuer-Medaillon",
        }),
        Text({
            .english = "Darunia's Medallion",
            .french  = "Médaillon de Darunia",
            .spanish = "Medallón de Darunia",
            .italian = "Medaglione di Darunia",
            .german  = "Darunia-Amulett",
        }),
        Text({
            .english = "Medallion of Fire",
            .french  = "Médaillon du temple du feu",
            .spanish = "Medalla del Fuego",
            .italian = "Medaglione Focoso",
            .german  = "Medaillon des Feuers",
        }),
    };
    trickNameTable[GI_WATER_MEDALLION] = {
        Text({
            .english = "Ice Medallion",
            .french  = "Médaillon de glace",
            .spanish = "Medallón Helado",
            .italian = "Medaglione del Ghiaccio",
            .german  = "Eis-Medaillon",
        }),
        Text({
            .english = "Ruto's Medallion",
            .french  = "Médaillon de Ruto",
            .spanish = "Medallón de Ruto",
            .italian = "Medaglione di Ruto",
            .german  = "Ruto-Amulett",
        }),
        Text({
            .english = "Medallion of Water",
            .french  = "Médaillon du temple de l'eau",
            .spanish = "Medalla del Agua",
            .italian = "Medaglione Acquoso",
            .german  = "Medaillon des Wassers",
        }),
    };
    trickNameTable[GI_SPIRIT_MEDALLION] = {
        Text({
            .english = "Quake Medallion",
            .french  = "Médaillon des secousses",
            .spanish = "Medallón Llamarada",
            .italian = "Medaglione Sisma",
            .german  = "Erd-Medaillon",
        }),
        Text({
            .english = "Nabooru's Medallion",
            .french  = "Médaillon de Nabooru",
            .spanish = "Medallón de Nabooru",
            .italian = "Medaglione di Naburu",
            .german  = "Naboru-Amulett",
        }),
        Text({
            .english = "Medallion of Spirit",
            .french  = "Médaillon du temple de l'esprit",
            .spanish = "Medalla del Espíritu",
            .italian = "Medaglione Spiritoso",
            .german  = "Medaillon der Geister",
        }),
    };
    trickNameTable[GI_SHADOW_MEDALLION] = {
        Text({
            .english = "Travel Medallion",
            .french  = "Amulette de téléportation",
            .spanish = "Medallón Maligno",
            .italian = "Amuleto del teletrasporto",
            .german  = "Teleport-Medaillon",
        }),
        Text({
            .english = "Impa's Medallion",
            .french  = "Médaillon d'Impa",
            .spanish = "Medallón de Impa",
            .italian = "Medaglione di Impa",
            .german  = "Impa-Amulett",
        }),
        Text({
            .english = "Medallion of Shadow",
            .french  = "Médaillon du temple de l'ombre",
            .spanish = "Medalla de la Sombra",
            .italian = "Medaglione Oscuro",
            .german  = "Medaillon des Schattens",
        }),
    };
    trickNameTable[GI_LIGHT_MEDALLION] = {
        Text({
            .english = "Ether Medallion",
            .french  = "Médaillon d'éther",
            .spanish = "Medallón de Tesoro",
            .italian = "Medaglione Etere",
            .german  = "Luft-Medaillon",
        }),
        Text({
            .english = "Rauru's Medallion",
            .french  = "Médaillon de Rauru",
            .spanish = "Medallón de Rauru",
            .italian = "Medaglione di Rauru",
            .german  = "Rauru-Amulett",
        }),
        Text({
            .english = "Medallion of Light",
            .french  = "Médaillon du temple de lumière",
            .spanish = "Medalla de la Luz",
            .italian = "Medaglione Lucente",
            .german  = "Medaillon des Lichts",
        }),
    };
    trickNameTable[GI_DOUBLE_DEFENSE] = {
        Text({
            .english = "Diamond Hearts",
            .french  = "Cœurs de diamant",
            .spanish = "Contenedor de diamante",
            .italian = "Asso di cuori",
            .german  = "Diamantenherz",
        }),
        Text({
            .english = "Double Damage",
            .french  = "Double souffrance",
            .spanish = "Doble daño receptivo",
            .italian = "Doppio danno",
            .german  = "Doppelte Angriffskraft",
        }),
        Text({
            .english = "Quadruple Defence",
            .french  = "Quadruple défence",
            .spanish = "Defensa cuádruple",
            .italian = "Quadrupla Difesa",
            .german  = "Vierfache Abwehrkraft",
        }),
    };
    trickNameTable[GI_MAGIC_BEAN_PACK] = {
        Text({
            .english = "Funky Bean Pack",
            .french  = "Paquet de fèves magiques",
            .spanish = "Lote de frijoles mágicos",
            .italian = "Pacco di legumi magici",
            .german  = "Wunderbohnen-Bündel",
        }),
        Text({
            .english = "Crenel Bean Pack",
            .french  = "Paquet de haricots Gonggle",
            .spanish = "Lote de alubias mágicas",
            .italian = "Pacco di fagioli borlotti",
            .german  = "Supererbsen-Bündel",
        }),
        Text({
            .english = "Mystic Bean Pack",
            .french  = "Paquet de haricots mystiques",
            .spanish = "Lote de porotos mágicos",
            .italian = "Pacco di fagioli mistici",
            .german  = "Magische Bohnen-Bündel",
        }),
    };
    trickNameTable[GI_TRIFORCE_PIECE] = {
        Text({
            .english = "Piece of Cheese",
            .french  = "Morceau de Fromage",
            .spanish = "Fragmento de queso",
            .italian = "Frammento di Formaggio",
            .german  = "Stück Käse",
        }),
        Text({
            .english = "Triforce Shard",
            .french  = "Éclat de Triforce",
            .spanish = "Pedazo de la Trifuerza",
            .italian = "Pezzo della Triforza",
            .german  = "Triforce-Scherbe",
        }),
        Text({
            .english = "Shiny Rock",
            .french  = "Caiiloux Brillant",
            .spanish = "Piedra brillante",
            .italian = "Oro 24K",
            .german  = "Glitzernden Stein",
        }),
    };
}
