#include "hints.hpp"

void HintText::InitTable_Items_Songs() {
    Set(ZELDAS_LULLABY, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a song of royal slumber",
                  .french  = "une chanson royale",
                  .spanish = "la canción real",
                  .italian = "un legame con la famiglia reale",
                  .german  = "ein Lied des hoheitlichen Schlummers",
              }),
              Text({
                  .english = "a triforce tune",
                  .french  = "la musique sacrée",
                  .spanish = "la melodía de la trifuerza",
                  .italian = "la prima melodia",
                  .german  = "eine Triforce Melodie",
              }),
          },
          .ambiguous{
              Text({
                  .english = "a regular song",
                  .french  = "une chanson normale",
                  .spanish = "una cancion normal",
                  .italian = "una canzone semplice",
                  .german  = "ein gewöhnliches Lied",
              }),
              Text({
                  .english = "something kept by the royal family",
                  .french  = "une chose qui paralyse",
                  .spanish = "algo guardado por la familia real",
                  .italian = "una cosa della famiglia reale",
                  .german  = "etwas aus dem Besitz der Königsfamilie",
              }),
          },
          .clear = Text({
              .english = "Zelda's Lullaby",
              .french  = "la berceuse de Zelda",
              .spanish = "la Nana de Zelda",
              .italian = "la ninna nanna di Zelda",
              .german  = "Zeldas Wiegenlied",
          }) });

    Set(EPONAS_SONG, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "an equestrian etude",
                  .french  = "une hymne équestre",
                  .spanish = "una copla ecuestre",
                  .italian = "un richiamo per cavalli",
                  .german  = "eine Etüde des Reitens",
              }),
              Text({
                  .english = "Malon's melody",
                  .french  = "la mélodie des vaches",
                  .spanish = "la sonata de Malon",
                  .italian = "la melodia di Malon",
                  .german  = "Malons Melodie",
              }),
              Text({
                  .english = "a ranch song",
                  .french  = "le chant des champs",
                  .spanish = "un canto rupestre",
                  .italian = "il tema della fattoria",
                  .german  = "ein Bauernlied",
              }),
          },
          .ambiguous{
              Text({
                  .english = "a regular song",
                  .french  = "une chanson normale",
                  .spanish = "una cancion normal",
                  .italian = "una canzone semplice",
                  .german  = "ein gewöhnliches Lied",
              }),
              Text({
                  .english = "something from Malon",
                  .french  = "un cadeau de Malon",
                  .spanish = "un obsequio de Malon",
                  .italian = "un dono di Malon",
                  .german  = "etwas von Malon",
              }),
          },
          .clear = Text({
              .english = "Epona's Song",
              .french  = "le chant d'Epona",
              .spanish = "la Canción de Epona",
              .italian = "la Canzone di Epona",
              .german  = "Eponas Lied",
          }) });

    Set(SARIAS_SONG, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a song of dancing Gorons",
                  .french  = "une chanson danceuse",
                  .spanish = "un pegadizo tono goron",
                  .italian = "un \"ritmo infuocato\"",
                  .german  = "ein Lied das Goronen zum Tanzen bringt",
              }),
              Text({
                  .english = "Saria's phone number",
                  .french  = "le téléphone d'une amie",
                  .spanish = "una consulta de asistencia",
                  .italian = "il numero di Saria",
                  .german  = "Salias Handynummer",
              }),
          },
          .ambiguous{
              Text({
                  .english = "a regular song",
                  .french  = "une chanson normale",
                  .spanish = "una cancion normal",
                  .italian = "una canzone semplice",
                  .german  = "ein gewöhnliches Lied",
              }),
              Text({
                  .english = "something given by Saria",
                  .french  = "un cadeau de Saria",
                  .spanish = "un obsequio de Saria",
                  .italian = "una cosa di Saria",
                  .german  = "etwas von Salia",
              }),
          },
          .clear = Text({
              .english = "Saria's Song",
              .french  = "le chant de Saria",
              .spanish = "la Canción de Saria",
              .italian = "la Canzone di Saria",
              .german  = "Salias Lied",
          }) });

    Set(SUNS_SONG, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "Sunny Day",
                  .french  = "Zénith",
                  .spanish = "un día soleado",
                  .italian = "il canto del gallo",
                  .german  = "ein sonniger Tag",
              }),
              Text({
                  .english = "the ReDead's bane",
                  .french  = "le fléau des Remorts",
                  .spanish = "la destructora de Redeads",
                  .italian = "veleno per Zombie",
                  .german  = "der Schwachpunkt der Zombies",
              }),
              Text({
                  .english = "the Gibdo's bane",
                  .french  = "le fléau des Gibdo",
                  .spanish = "la destructora de Gibdos",
                  .italian = "veleno per Ghibdo",
                  .german  = "der Schwachpunkt der Gibdos",
              }),
          },
          .ambiguous{
              Text({
                  .english = "a regular song",
                  .french  = "une chanson normale",
                  .spanish = "una cancion normal",
                  .italian = "una canzone semplice",
                  .german  = "ein gewöhnliches Lied",
              }),
              Text({
                  .english = "something that can stun",
                  .french  = "une chose qui peut paralyser",
                  .spanish = "algo que pueda paralizar",
                  .italian = "qualcosa che può paralizzare",
                  .german  = "etwas zum Betäuben",
              }),
          },
          .clear = Text({
              .english = "the Sun's Song",
              .french  = "le chant du soleil",
              .spanish = "la Canción del Sol",
              .italian = "il Canto del sole",
              .german  = "die Hymne der Sonne",
          }) });

    Set(SONG_OF_TIME, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a song 7 years long",
                  .french  = "le flot du temps",
                  .spanish = "la setenada canción",
                  .italian = "una melodia settenaria",
                  .german  = "ein 7 Jahre langes Lied",
              }),
              Text({
                  .english = "the tune of ages",
                  .french  = "le Chant des Âges",
                  .spanish = "la melodía eónica",
                  .italian = "le Note del Tempo$",
                  .german  = "die Melodie der Zeit",
              }),
          },
          .ambiguous{ Text({
              .english = "a regular song",
              .french  = "une chanson normale",
              .spanish = "una cancion normal",
              .italian = "una canzone semplice",
              .german  = "ein gewöhnliches Lied",
          }) },
          .clear = Text({
              .english = "the Song of Time",
              .french  = "le chant du temps",
              .spanish = "la Canción del tiempo",
              .italian = "la Canzone del tempo",
              .german  = "die Hymne der Zeit",
          }) });

    Set(SONG_OF_STORMS, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "Rain Dance",
                  .french  = "Danse Pluie",
                  .spanish = "la danza de la lluvia",
                  .italian = "la danza della pioggia",
                  .german  = "ein Regentanz",
              }),
              Text({
                  .english = "a thunderstorm tune",
                  .french  = "une hymne foudroyante",
                  .spanish = "una sonata tormentosa",
                  .italian = "il suono di un tuono",
                  .german  = "die Melodie des Unwetters",
              }),
              Text({
                  .english = "windmill acceleration",
                  .french  = "l'accélérateur de moulins",
                  .spanish = "el arranque de molinos",
                  .italian = "propulsione per mulini",
                  .german  = "Windmühlenbeschleunigung",
              }),
          },
          .ambiguous{ Text({
              .english = "a regular song",
              .french  = "une chanson normale",
              .spanish = "una cancion normal",
              .italian = "una canzone semplice",
              .german  = "ein gewöhnliches Lied",
          }) },
          .clear = Text({
              .english = "the Song of Storms",
              .french  = "le chant des tempêtes",
              .spanish = "la Canción de la Tormenta",
              .italian = "la Canzone della tempesta",
              .german  = "die Hymne des Sturms",
          }) });

    Set(MINUET_OF_FOREST, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "the song of tall trees",
                  .french  = "le bruit des arbres",
                  .spanish = "la canción de las copas",
                  .italian = "un monologo sui ricordi",
                  .german  = "ein Lied über hohe Bäume",
              }),
              Text({
                  .english = "an arboreal anthem",
                  .french  = "l'hymne sylvestre",
                  .spanish = "el himno forestal",
                  .italian = "un'aria arborea",
                  .german  = "die Volkshymne der Bäume",
              }),
              Text({
                  .english = "a green spark trail",
                  .french  = "une comète verte",
                  .spanish = "el sendero esmeralda",
                  .italian = "una scia di scintille smeraldo",
                  .german  = "ein grüner Funkenregen",
              }),
          },
          .ambiguous{ Text({
              .english = "a warp song",
              .french  = "une chanson de téléportation",
              .spanish = "una canción de teletransportación",
              .italian = "una melodia complessa",
              .german  = "ein Lied zum Teleportieren",
          }) },
          .clear = Text({
              .english = "the Minuet of Forest",
              .french  = "le menuet de la forêt",
              .spanish = "el Minueto del bosque",
              .italian = "il Minuetto della foresta",
              .german  = "das Menuett des Waldes",
          }) });

    Set(BOLERO_OF_FIRE, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a song of lethal lava",
                  .french  = "une musique enflammée",
                  .spanish = "la canción de la lava",
                  .italian = "un monologo sull'amicizia",
                  .german  = "ein Lied über tödliche Lava",
              }),
              Text({
                  .english = "a red spark trail",
                  .french  = "une comète rouge",
                  .spanish = "el sendero rubí",
                  .italian = "una scia di scintille scarlatte",
                  .german  = "ein roter Funkenregen",
              }),
              Text({
                  .english = "a volcanic verse",
                  .french  = "le souffle du volcan",
                  .spanish = "el verso volcánico",
                  .italian = "il verso vulcanico",
                  .german  = "die vulkanische Strophe",
              }),
          },
          .ambiguous{ Text({
              .english = "a warp song",
              .french  = "une chanson de téléportation",
              .spanish = "una canción de teletransportación",
              .italian = "una melodia complessa",
              .german  = "ein Lied zum Teleportieren",
          }) },
          .clear = Text({
              .english = "the Bolero of Fire",
              .french  = "le boléro du feu",
              .spanish = "el Bolero del fuego",
              .italian = "il Bolero del fuoco",
              .german  = "der Bolero des Feuers",
          }) });

    Set(SERENADE_OF_WATER, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a song of a damp ditch",
                  .french  = "le calme de l'eau",
                  .spanish = "la canción del estanque",
                  .italian = "un monologo sul diventare adulti",
                  .german  = "ein Lied über feuchte Gruben",
              }),
              Text({
                  .english = "a blue spark trail",
                  .french  = "une comète bleue",
                  .spanish = "el sendero zafiro",
                  .italian = "una scia di scintille celesti",
                  .german  = "ein blauer Funkenregen",
              }),
              Text({
                  .english = "the lake's lyric",
                  .french  = "la voix du lac",
                  .spanish = "la letra del lago",
                  .italian = "la lirica del lago",
                  .german  = "die Lyrik des Sees",
              }),
          },
          .ambiguous{ Text({
              .english = "a warp song",
              .french  = "une chanson de téléportation",
              .spanish = "una canción de teletransportación",
              .italian = "una melodia complessa",
              .german  = "ein Lied zum Teleportieren",
          }) },
          .clear = Text({
              .english = "the Serenade of Water",
              .french  = "la sérénade de l'eau",
              .spanish = "la Serenata del agua",
              .italian = "la Serenata dell'acqua",
              .german  = "die Serenade des Wassers",
          }) });

    Set(REQUIEM_OF_SPIRIT, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a song of sandy statues",
                  .french  = "la mélodie d'une grande statue",
                  .spanish = "la canción de la gran estatua",
                  .italian = "un monologo sul viaggio nel tempo",
                  .german  = "ein Lied über sandige Statuen",
              }),
              Text({
                  .english = "an orange spark trail",
                  .french  = "une comète orange",
                  .spanish = "el sendero ámbar",
                  .italian = "una scia di scintille ambrate",
                  .german  = "ein orangener Funkenregen",
              }),
              Text({
                  .english = "the desert ditty",
                  .french  = "le vent du désert",
                  .spanish = "la estrofa del desierto",
                  .italian = "un duetto desertico",
                  .german  = "die Weise der Wüste",
              }),
          },
          .ambiguous{ Text({
              .english = "a warp song",
              .french  = "une chanson de téléportation",
              .spanish = "una canción de teletransportación",
              .italian = "una melodia complessa",
              .german  = "ein Lied zum Teleportieren",
          }) },
          .clear = Text({
              .english = "the Requiem of Spirit",
              .french  = "le requiem des esprits",
              .spanish = "el Réquiem del espíritu",
              .italian = "il Requiem dello spirito",
              .german  = "das Requiem der Geister",
          }) });

    Set(NOCTURNE_OF_SHADOW, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a song of spooky spirits",
                  .french  = "une hymne de chair de poule",
                  .spanish = "la canción de los espectros",
                  .italian = "un monologo sull'oscurità di Calbarico",
                  .german  = "ein Lied über schaurige Geister",
              }),
              Text({
                  .english = "a graveyard boogie",
                  .french  = "un boogie de fantômes",
                  .spanish = "una honra fúnebre",
                  .italian = "una melodia non diurna",
                  .german  = "der Boogie des Friedhofs",
              }),
              Text({
                  .english = "a haunted hymn",
                  .french  = "une chanson lugubre",
                  .spanish = "una estrofa encantada",
                  .italian = "la sinfonia dei sepolcri",
                  .german  = "die heimgesuchte Hymne",
              }),
              Text({
                  .english = "a purple spark trail",
                  .french  = "une comète mauve",
                  .spanish = "el sendero malva",
                  .italian = "una scia di scintille lavanda",
                  .german  = "ein violetter Funkenregen",
              }),
          },
          .ambiguous{ Text({
              .english = "a warp song",
              .french  = "une chanson de téléportation",
              .spanish = "una canción de teletransportación",
              .italian = "una melodia complessa",
              .german  = "ein Lied zum Teleportieren",
          }) },
          .clear = Text({
              .english = "the Nocturne of Shadow",
              .french  = "le nocturne de l'ombre",
              .spanish = "el Nocturno de la sombra",
              .italian = "il Notturno delle ombre",
              .german  = "die Nocturne des Schattens",
          }) });

    Set(PRELUDE_OF_LIGHT, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a luminous prologue melody",
                  .french  = "une matine illuminée",
                  .spanish = "la melodía refulgente",
                  .italian = "un monologo sulle sfide future",
                  .german  = "der lichterfüllte Prolog",
              }),
              Text({
                  .english = "a yellow spark trail",
                  .french  = "une comète jaune",
                  .spanish = "el sendero resplandeciente",
                  .italian = "una scia di scintille dorate",
                  .german  = "ein gelber Funkenregen",
              }),
              Text({
                  .english = "the temple traveler",
                  .french  = "un chant de sanctuaire",
                  .spanish = "la ruta del templo",
                  .italian = "un viaggio nel tempio",
                  .german  = "der Zitadellenwanderer",
              }),
          },
          .ambiguous{ Text({
              .english = "a warp song",
              .french  = "une chanson de téléportation",
              .spanish = "una canción de teletransportación",
              .italian = "una melodia complessa",
              .german  = "ein Lied zum Teleportieren",
          }) },
          .clear = Text({
              .english = "the Prelude of Light",
              .french  = "le prélude de la lumière",
              .spanish = "el Preludio de la luz",
              .italian = "il Preludio della luce",
              .german  = "die Kantate des Lichts",
          }) });
}
