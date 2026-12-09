#include "hints.hpp"

void HintText::InitTable_Items_BaseInventory() {
    Set(KOKIRI_SWORD, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a butter knife",
                  .french  = "un couteau à beurre",
                  .spanish = "un ágil puñal",
                  .italian = "un coltello da burro",
                  .german  = "ein Buttermesser",
              }),
              Text({
                  .english = "a starter slasher",
                  .french  = "une arme de débutant",
                  .spanish = "una hoja de principiantes",
                  .italian = "un pugnale iniziale",
                  .german  = "ein Schlitzer für Anfänger",
              }),
              Text({
                  .english = "a switchblade",
                  .french  = "un canif",
                  .spanish = "una navaja",
                  .italian = "un coltellino svizzero",
                  .german  = "ein Taschenmesser",
              }),
          },
          .ambiguous{ Text({
              .english = "a sword",
              .french  = "une épée",
              .spanish = "una espada",
              .italian = "una spada",
              .german  = "ein Schwert",
          }) },
          .clear = Text({
              .english = "the Kokiri Sword",
              .french  = "l'épée Kokiri",
              .spanish = "la Espada Kokiri",
              .italian = "la spada dei Kokiri",
              .german  = "das Kokiri-Schwert",
          }) });

    Set(MASTER_SWORD, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "evil's bane",
                  .french  = "le fléau du mal",
                  .spanish = "la destructora del mal",
                  .italian = "il potere dell'esorcismo",
                  .german  = "der Ruin des Bösen",
              }),
              Text({
                  .english = "a seven year limbo",
                  .french  = "une stase de sept ans",
                  .spanish = "unos siete años de espera",
                  .italian = "un sonno di sette anni",
                  .german  = "etwas 7 Jahre zurückgehaltenes",
              }),
              Text({
                  .english = "Fi",
                  .french  = "Fay",
                  .spanish = "Fay",
                  .italian = "Faih",
                  .german  = "Phai",
              }),
          },
          .ambiguous{ Text({
              .english = "a sword",
              .french  = "une épée",
              .spanish = "una espada",
              .italian = "una spada",
              .german  = "ein Schwert",
          }) },
          .clear = Text({
              .english = "the Master Sword",
              .french{
                  .NA  = "l'épée maîtresse",
                  .EUR = "l'épée de légende",
              },
              .spanish = "la Espada Maestra",
              .italian = "la spada suprema",
              .german  = "das Master-Schwert",
          }) });

    Set(GIANTS_KNIFE, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a fragile blade",
                  .french  = "une lame fragile",
                  .spanish = "una frágil hoja",
                  .italian = "una lama fragile",
                  .german  = "eine fragile Klinge",
              }),
              Text({
                  .english = "a breakable cleaver",
                  .french  = "un espadon de verre",
                  .spanish = "un rompible acero",
                  .italian = "un'arma deludente",
                  .german  = "ein zerbrechlicher Spalter",
              }),
          },
          .ambiguous{ Text({
              .english = "a sword",
              .french  = "une épée",
              .spanish = "una espada",
              .italian = "una spada",
              .german  = "ein Schwert",
          }) },
          .clear = Text({
              .english = "the Giant's Knife",
              .french  = "la lame des géants",
              .spanish = "la daga gigante",
              .italian = "la spada del gigante",
              .german  = "das Langschwert",
          }) });

    Set(BIGGORON_SWORD, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "the biggest blade",
                  .french  = "une lame gigantesque",
                  .spanish = "el mayor mandoble",
                  .italian = "la lama più forte",
                  .german  = "die größte Klinge",
              }),
              Text({
                  .english = "a colossal cleaver",
                  .french  = "un espadon colossal",
                  .spanish = "un estoque colosal",
                  .italian = "un'arma robusta",
                  .german  = "ein kolossaler Spalter",
              }),
          },
          .ambiguous{ Text({
              .english = "a sword",
              .french  = "une épée",
              .spanish = "una espada",
              .italian = "una spada",
              .german  = "ein Schwert",
          }) },
          .clear = Text({
              .english = "the Biggoron Sword",
              .french{
                  .NA  = "l'épée de Grogoron",
                  .EUR = "l'épée de Biggoron",
              },
              .spanish = "la Espada de Biggoron",
              .italian = "la spada di Grande Goron",
              .german  = "das Biggoron-Schwert",
          }) });

    Set(DEKU_SHIELD, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a wooden ward",
                  .french  = "un écu d'écorce",
                  .spanish = "una protección del bosque",
                  .italian = "una difesa legnosa",
                  .german  = "ein hölzerner Schutz",
              }),
              Text({
                  .english = "a burnable barrier",
                  .french  = "une protection inflammable",
                  .spanish = "una barrera quemable",
                  .italian = "una barriera infiammabile",
                  .german  = "eine entzündliche Barriere",
              }),
          },
          .ambiguous{ Text({
              .english = "a shield",
              .french  = "un bouclier",
              .spanish = "un escudo",
              .italian = "uno scudo",
              .german  = "ein Schild",
          }) },
          .clear = Text({
              .english = "a Deku Shield",
              .french  = "un bouclier Mojo",
              .spanish = "un escudo deku",
              .italian = "uno scudo Deku",
              .german  = "der Deku-Schild",
          }) });

    Set(HYLIAN_SHIELD, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a steel safeguard",
                  .french  = "une carapace d'acier",
                  .spanish = "una protección de acero",
                  .italian = "una difesa metallica",
                  .german  = "eine stählerne Absicherung",
              }),
              Text({
                  .english = "Like Like's metal meal",
                  .french  = "un amuse-gueule de Pudding",
                  .spanish = "un alimento de Like Like",
                  .italian = "cibo duro per Like-Like",
                  .german  = "Like-Likes Metallmahlzeit",
              }),
          },
          .ambiguous{ Text({
              .english = "a shield",
              .french  = "un bouclier",
              .spanish = "un escudo",
              .italian = "uno scudo",
              .german  = "ein Schild",
          }) },
          .clear = Text({
              .english = "a Hylian Shield",
              .french  = "un bouclier hylien",
              .spanish = "un escudo hyliano",
              .italian = "uno scudo Hylia",
              .german  = "der Hylia-Schild",
          }) });

    Set(MIRROR_SHIELD, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a reflective rampart",
                  .french  = "un capteur de lumière",
                  .spanish = "una muralla reflectora",
                  .italian = "una difesa riflettente",
                  .german  = "ein reflektierender Wall",
              }),
              Text({
                  .english = "Medusa's weakness",
                  .french  = "la faiblesse de Méduse",
                  .spanish = "la debilidad de Medusa",
                  .italian = "il punto debole di Medusa",
                  .german  = "Medusas Schwachpunkt",
              }),
              Text({
                  .english = "a silvered surface",
                  .french  = "une surface argentée",
                  .spanish = "una superficie plateada",
                  .italian = "una superficie scintillante",
                  .german  = "eine versilberte Spiegelung",
              }),
          },
          .ambiguous{ Text({
              .english = "a shield",
              .french  = "un bouclier",
              .spanish = "un escudo",
              .italian = "uno scudo",
              .german  = "ein Schild",
          }) },
          .clear = Text({
              .english = "the Mirror Shield",
              .french  = "le bouclier miroir",
              .spanish = "el escudo espejo",
              .italian = "lo scudo specchio",
              .german  = "der Spiegel-Schild",
          }) });

    Set(GORON_TUNIC, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "ruby robes",
                  .french  = "un pigment rouge",
                  .spanish = "una vestimenta rubí",
                  .italian = "un abito amaranto",
                  .german  = "rubinrote Roben$",
              }),
              Text({
                  .english = "fireproof fabric",
                  .french  = "un trésor anti-flamme",
                  .spanish = "una ignífuga prenda",
                  .italian = "un indumento ignifugo",
                  .german  = "feuerfester Stoff",
              }),
              Text({
                  .english = "cooking clothes",
                  .french  = "une tenue de cuisine",
                  .spanish = "unos abrasantes ropajes",
                  .italian = "una tuta da pompieri",
                  .german  = "eine Kochschürze",
              }),
          },
          .ambiguous{
              Text({
                  .english = "a tunic",
                  .french  = "une tunique",
                  .spanish = "un sayo",
                  .italian = "una veste",
                  .german  = "eine Rüstung",
              }),
              Text({
                  .english = "something expensive",
                  .french  = "une chose dispendieuse",
                  .spanish = "algo caro",
                  .italian = "qualcosa di costoso",
                  .german  = "etwas Teures",
              }),
          },
          .clear = Text({
              .english = "a Goron Tunic",
              .french  = "une tunique Goron",
              .spanish = "un sayo goron",
              .italian = "una veste dei Goron",
              .german  = "die Goronen-Rüstung",
          }) });

    Set(ZORA_TUNIC, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a sapphire suit",
                  .french  = "un pigment bleuté",
                  .spanish = "una vestidura zafiro",
                  .italian = "un indumento indaco",
                  .german  = "ein azurblaues Gewand",
              }),
              Text({
                  .english = "scuba gear",
                  .french  = "un habit de plongée",
                  .spanish = "un traje impermeable",
                  .italian = "una muta da sommozzatore",
                  .german  = "Tauchausrüstung",
              }),
              Text({
                  .english = "a swimsuit",
                  .french  = "un costume de baignade",
                  .spanish = "unos ropajes sumergibles",
                  .italian = "un costume da bagno",
                  .german  = "ein Badeanzug",
              }),
          },
          .ambiguous{
              Text({
                  .english = "a tunic",
                  .french  = "une tunique",
                  .spanish = "un sayo",
                  .italian = "una veste",
                  .german  = "eine Rüstung",
              }),
              Text({
                  .english = "something expensive",
                  .french  = "une chose dispendieuse",
                  .spanish = "algo caro",
                  .italian = "qualcosa di costoso",
                  .german  = "etwas Teures",
              }),
          },
          .clear = Text({
              .english = "a Zora Tunic",
              .french  = "une tunique Zora",
              .spanish = "un sayo zora",
              .italian = "una veste degli Zora",
              .german  = "die Zora-Rüstung",
          }) });

    Set(IRON_BOOTS, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "sink shoes",
                  .french  = "un boulet de fer",
                  .spanish = "un calzado de las profundidades",
                  .italian = "scarpe sprofondanti$",
                  .german  = "Sinkstiefel$",
              }),
              Text({
                  .english = "clank cleats",
                  .french  = "une paire de talons bruyants",
                  .spanish = "unas suelas férreas",
                  .italian = "ciabatte chiassose$",
                  .german  = "scheppernde Stollen$",
              }),
          },
          .ambiguous{
              Text({
                  .english = "some boots",
                  .french  = "une paire de bottes",
                  .spanish = "un par de botas",
                  .italian = "un paio di stivali",
                  .german  = "ein paar Stiefel$",
              }),
              Text({
                  .english = "a feature of the Water Temple",
                  .french  = "une particularité du temple de l'eau",
                  .spanish = "algo particular del Templo del Agua",
                  .italian = "qualcosa da usare nel Santuario dell'Acqua",
                  .german  = "das Kennzeichen des Wassertempels",
              }),
              Text({
                  .english = "something heavy",
                  .french  = "une chose pesante",
                  .spanish = "algo de lo más pesado",
                  .italian = "uno strumento per immersioni",
                  .german  = "etwas Schweres",
              }),
          },
          .clear = Text({
              .english = "the Iron Boots",
              .french  = "une paire de bottes de plomb",
              .spanish = "las botas de hierro",
              .italian = "gli stivali di ferro$",
              .german  = "die Eisenstiefel$",
          }) });

    Set(HOVER_BOOTS, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "butter boots",
                  .french  = "une paire de patins de beurre",
                  .spanish = "unas suelas resvaladizas",
                  .italian = "babbuccie burrose$",
                  .german  = "Butterstiefel$",
              }),
              Text({
                  .english = "sacred slippers",
                  .french  = "une paire de pantoufles sacrées",
                  .spanish = "unos escurridizos botines",
                  .italian = "scarpe scivolose$",
                  .german  = "heilige Hausschuhe$",
              }),
              Text({
                  .english = "spacewalkers",
                  .french  = "une paire de bottes spatiales",
                  .spanish = "un calzado antigravitatorio",
                  .italian = "elisori di gravità$",
                  .german  = "Weltraumwanderer$",
              }),
          },
          .ambiguous{ Text({
              .english = "some boots",
              .french  = "une paire de bottes",
              .spanish = "un par de botas",
              .italian = "un paio di stivali",
              .german  = "ein paar Stiefel$",
          }) },
          .clear = Text({
              .english = "the Hover Boots",
              .french  = "une paire de bottes des airs",
              .spanish = "las botas voladoras",
              .italian = "gli stivali alati$",
              .german  = "die Gleitstiefel$",
          }) });

    Set(ZELDAS_LETTER, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "an autograph",
                  .french  = "un autographe",
                  .spanish = "un autógrafo",
                  .italian = "un autografo",
                  .german  = "ein Autogramm",
              }),
              Text({
                  .english = "royal stationery",
                  .french  = "du papier royal",
                  .spanish = "un escrito real",
                  .italian = "cancelleria regale",
                  .german  = "königliches Briefpapier",
              }),
              Text({
                  .english = "royal snail mail",
                  .french  = "une enveloppe royale",
                  .spanish = "correo de la realeza",
                  .italian = "un regale lasciapassare",
                  .german  = "hoheitliche Schneckenpost",
              }),
          },
          .clear = Text({
              .english = "Zelda's Letter",
              .french  = "la Lettre de Zelda",
              .spanish = "la carta de Zelda",
              .italian = "la lettera di Zelda",
              .german  = "Zeldas Brief",
          }) });

    Set(WEIRD_EGG, HintCategory::Item,
        { .obscure{ Text({
              .english = "a chicken dilemma",
              .french  = "un drôle d'ovale",
              .spanish = "el dilema de la gallina",
              .italian = "un ovale incognito",
              .german  = "das Huhn oder Ei-Dilemma",
          }) },
          .ambiguous{ Text({
              .english = "an egg",
              .french  = "un oeuf",
              .spanish = "un huevo",
              .italian = "un uovo",
              .german  = "ein Ei",
          }) },
          .clear = Text({
              .english = "the Weird Egg",
              .french  = "l'œuf curieux",
              .spanish = "el huevo extraño",
              .italian = "l'uovo misterioso",
              .german  = "das seltsame Ei",
          }) });

    Set(BOOMERANG, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a banana",
                  .french  = "une banane",
                  .spanish = "un plátano",
                  .italian = "una banana",
                  .german  = "eine Banane",
              }),
              Text({
                  .english = "a stun stick",
                  .french  = "un bâton étourdissant",
                  .spanish = "un palo aturdidor",
                  .italian = "un bastone rotante",
                  .german  = "ein Betäubungswerkzeug",
              }),
              Text({
                  .english = "a yellow angle",
                  .french  = "un angle jaune",
                  .spanish = "un ángulo amarillo",
                  .italian = "un angolo giallo",
                  .german  = "ein gelber Winkel",
              }),
          },
          .ambiguous{
              Text({
                  .english = "something that can grab things",
                  .french  = "une chose qui peut attraper",
                  .spanish = "algo que pueda agarrar cosas",
                  .italian = "uno strumento per afferrare",
                  .german  = "etwas zum Greifen",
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
              .english = "the Boomerang",
              .french  = "le boomerang",
              .spanish = "el bumerán",
              .italian = "il boomerang",
              .german  = "der Bumerang",
          }) });

    Set(LENS_OF_TRUTH, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a lie detector",
                  .french  = "un détecteur de mensonges",
                  .spanish = "el detector de ilusiones",
                  .italian = "un rivelatore di illusioni",
                  .german  = "ein Lügendetektor",
              }),
              Text({
                  .english = "a ghost tracker",
                  .french  = "un trouve-fantôme",
                  .spanish = "el rastreador paranormal",
                  .italian = "un trova-fantasmi",
                  .german  = "ein Geisteraufspürer",
              }),
              Text({
                  .english = "true sight",
                  .french  = "le troisième œil",
                  .spanish = "el ojo que todo ve",
                  .italian = "un monocolo",
                  .german  = "wahre Sicht",
              }),
              Text({
                  .english = "a detective's tool",
                  .french  = "un trésor Sheikah",
                  .spanish = "la revelación verdadera",
                  .italian = "uno strumento da detective",
                  .german  = "ein Werkzeug eines Detektivs",
              }),
          },
          .ambiguous{ Text({
              .english = "a secret-finding tool",
              .french  = "un cherche-secrets",
              .spanish = "un instrumento para hallar objetos",
              .italian = "uno strumento Sheikah",
              .german  = "ein Geheimnisfinder-Apparat",
          }) },
          .clear = Text({
              .english = "the Lens of Truth",
              .french{
                  .NA  = "la loupe de vérité",
                  .EUR = "le monocle de vérité",
              },
              .spanish = "la Lupa de la Verdad",
              .italian = "la lente della verità",
              .german  = "das Auge der Wahrheit",
          }) });

    Set(MEGATON_HAMMER, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "the dragon smasher",
                  .french  = "le tueur de dragons",
                  .spanish = "un destructor de dragones",
                  .italian = "l'ammazzadraghi",
                  .german  = "der Drachen-Zerschmetterer",
              }),
              Text({
                  .english = "the metal mallet",
                  .french  = "un outil de construction",
                  .spanish = "un mazo de metal",
                  .italian = "un maglio in metallo",
                  .german  = "der Metallklopfer",
              }),
              Text({
                  .english = "the heavy hitter",
                  .french  = "un poids lourd",
                  .spanish = "un machacador",
                  .italian = "una misura di energia termonucleare",
                  .german  = "das Schwergewicht",
              }),
          },
          .ambiguous{ Text({
              .english = "something that can remove boulders",
              .french  = "une chose qui enlève les rochers",
              .spanish = "algo que pueda quitar rocas",
              .italian = "qualcosa per rimuovere macigni",
              .german  = "etwas zum Entfernen von Felsen",
          }) },
          .clear = Text({
              .english = "the Megaton Hammer",
              .french  = "la masse des titans",
              .spanish = "el martillo Megatón",
              .italian = "il martello megaton",
              .german  = "der Stahlhammer",
          }) });

    Set(SHARD_OF_AGONY, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "the shake shard",
                  .french  = "le fragment vibrant",
                  .spanish = "el fragmento tintineante",
                  .italian = "un tesoro sonoro",
                  .german  = "der Vibrationsalarm",
              }),
              Text({
                  .english = "a blue alarm",
                  .french  = "une alerte bleue",
                  .spanish = "una azul alarma",
                  .italian = "una sirena azzurra",
                  .german  = "ein blauer Wecker",
              }),
          },
          .ambiguous{
              Text({
                  .english = "a prize of the House of Skulltulas",
                  .french  = "un prix de la maison des Skulltulas",
                  .spanish = "un obsequio de la Casa Skulltula",
                  .italian = "un premio delle Aracnule",
                  .german  = "ein Preis des Skulltula-Hauses",
              }),
              Text({
                  .english = "a secret-finding tool",
                  .french  = "un cherche-secrets",
                  .spanish = "un instrumento para hallar objetos",
                  .italian = "uno strumento Sheikah",
                  .german  = "ein Geheimnisfinder-Apparat",
              }),
          },
          .clear = Text({
              .english = "the Shard of Agony",
              .french{
                  .NA  = "le fragment de souffrance",
                  .EUR = "la pierre de souffrance",
              },
              .spanish = "la Piedra de la Agonía",
              .italian = "il cristallo sonoro",
              .german  = "der Stein des Wissens",
          }) });

    Set(DINS_FIRE, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "an inferno",
                  .french  = "un brasier",
                  .spanish = "un incendio",
                  .italian = "un incendio",
                  .german  = "ein Flammenmeer",
              }),
              Text({
                  .english = "a heat wave",
                  .french  = "une vague de chaleur",
                  .spanish = "una onda de calor",
                  .italian = "un'ondata di caldo",
                  .german  = "eine Hitzewelle",
              }),
              Text({
                  .english = "a red ball",
                  .french  = "une explosion de flammes",
                  .spanish = "una roja esfera",
                  .italian = "una sfera rossa",
                  .german  = "eine roter Kugel",
              }),
          },
          .ambiguous{ Text({
              .english = "a Great Fairy's power",
              .french  = "le pouvoir d'une grande fée",
              .spanish = "el poder de una Gran Hada",
              .italian = "il potere di una Fata radiosa",
              .german  = "eine Fähigkeit der Feen",
          }) },
          .clear = Text({
              .english = "Din's Fire",
              .french  = "le feu de Din",
              .spanish = "el Fuego de Din",
              .italian = "il fuoco di Din",
              .german  = "Dins Feuerinferno",
          }) });

    Set(FARORES_WIND, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "teleportation",
                  .french  = "la téléportation",
                  .spanish = "un teletransportador",
                  .italian = "il teletrasporto",
                  .german  = "Teleportation",
              }),
              Text({
                  .english = "a relocation rune",
                  .french  = "une rune de relocation",
                  .spanish = "una runa de transporte",
                  .italian = "la Runa Warp",
                  .german  = "eine Standortwechsel-Rune",
              }),
              Text({
                  .english = "a green ball",
                  .french  = "une boule verte",
                  .spanish = "una verde esfera",
                  .italian = "una sfera verde",
                  .german  = "eine grüne Kugel",
              }),
          },
          .ambiguous{ Text({
              .english = "a Great Fairy's power",
              .french  = "le pouvoir d'une grande fée",
              .spanish = "el poder de una Gran Hada",
              .italian = "il potere di una Fata radiosa",
              .german  = "eine Fähigkeit der Feen",
          }) },
          .clear = Text({
              .english = "Farore's Wind",
              .french  = "le vent de Farore",
              .spanish = "el Viento de Farore",
              .italian = "il vento di Farore",
              .german  = "Farores Donnersturm",
          }) });

    Set(NAYRUS_LOVE, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a safe space",
                  .french  = "une bulle de cristal",
                  .spanish = "una seguridad temporal",
                  .italian = "un minuto di sicurezza",
                  .german  = "ein Rückzugsort",
              }),
              Text({
                  .english = "an impregnable aura",
                  .french  = "un aura impénétrable",
                  .spanish = "un aura impenetrable",
                  .italian = "un'aura impenetrabile",
                  .german  = "eine uneinnehmbare Aura",
              }),
              Text({
                  .english = "a blue barrier",
                  .french  = "une toison bleu",
                  .spanish = "una barrera azul",
                  .italian = "una barriera azzurra",
                  .german  = "eine blaue Barriere",
              }),
          },
          .ambiguous{ Text({
              .english = "a Great Fairy's power",
              .french  = "le pouvoir d'une grande fée",
              .spanish = "el poder de una Gran Hada",
              .italian = "il potere di una Fata radiosa",
              .german  = "eine Fähigkeit der Feen",
          }) },
          .clear = Text({
              .english = "Nayru's Love",
              .french  = "l'amour de Nayru",
              .spanish = "el Amor de Nayru",
              .italian = "l'amore di Nayru",
              .german  = "Nayrus Umarmung",
          }) });

    Set(FIRE_ARROWS, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "the furnace firearm",
                  .french  = "une fusée solaire",
                  .spanish = "el ardiente aguijón",
                  .italian = "il dardo ardente",
                  .german  = "die Schmelzofen-Pistole",
              }),
              Text({
                  .english = "the burning bolts",
                  .french  = "un obus enflammé",
                  .spanish = "las puntas ígneas",
                  .italian = "i legni ignei$",
                  .german  = "die Brand-Bolzen$",
              }),
              Text({
                  .english = "a magma missile",
                  .french  = "un missile volcanique",
                  .spanish = "el misil abrasador",
                  .italian = "un missile di magma",
                  .german  = "eine Magma-Missile",
              }),
          },
          .ambiguous{ Text({
              .english = "a magic arrow",
              .french  = "une flèche magique",
              .spanish = "una flecha mágica",
              .italian = "una freccia magica",
              .german  = "magische Pfeile$",
          }) },
          .clear = Text({
              .english = "the Fire Arrows",
              .french  = "la flèche de feu",
              .spanish = "la flecha de fuego",
              .italian = "la freccia di fuoco",
              .german  = "die Feuer-Pfeile$",
          }) });

    Set(ICE_ARROWS, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "the refrigerator rocket",
                  .french  = "un missile pétrifiant",
                  .spanish = "el misil congelador",
                  .italian = "una freccia fredda",
                  .german  = "die Kühlschrank-Raketen$",
              }),
              Text({
                  .english = "the frostbite bolts",
                  .french  = "un froid mordant",
                  .spanish = "las puntas gélidas",
                  .italian = "un'arma assiderante",
                  .german  = "die Frostbeulen-Bolzen$",
              }),
              Text({
                  .english = "an iceberg maker",
                  .french  = "une aiguille glaciale",
                  .spanish = "el control de escarcha",
                  .italian = "un ghiacciolo",
                  .german  = "ein Eisberg-Macher",
              }),
          },
          .ambiguous{
              Text({
                  .english = "a magic arrow",
                  .french  = "une flèche magique",
                  .spanish = "una flecha mágica",
                  .italian = "una freccia magica",
                  .german  = "magische Pfeile$",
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
              .english = "the Ice Arrows",
              .french  = "la flèche de glace",
              .spanish = "la flecha de hielo",
              .italian = "la freccia di ghiaccio",
              .german  = "die Eis-Pfeile$",
          }) });

    Set(LIGHT_ARROWS, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "the shining shot",
                  .french  = "l'arme brillante",
                  .spanish = "el haz de luz",
                  .italian = "un'arma splendente",
                  .german  = "der Blend-Schuss",
              }),
              Text({
                  .english = "the luminous launcher",
                  .french  = "un jet de lumière",
                  .spanish = "el disparo luminoso",
                  .italian = "luce da lancio",
                  .german  = "die Scheinwerfer$",
              }),
              Text({
                  .english = "Ganondorf's bane",
                  .french  = "le fléau de Ganondorf",
                  .spanish = "la perdición de Ganondorf",
                  .italian = "la rovina di Ganondorf",
                  .german  = "Ganondorfs Schwachpunkt",
              }),
              Text({
                  .english = "the lighting bolts",
                  .french  = "l'éclair sacré",
                  .spanish = "las puntas resplandecientes",
                  .italian = "saette sfolgoranti$",
                  .german  = "die Lichteinschläge$",
              }),
          },
          .ambiguous{ Text({
              .english = "a magic arrow",
              .french  = "une flèche magique",
              .spanish = "una flecha mágica",
              .italian = "una freccia magica",
              .german  = "magische Pfeile$",
          }) },
          .clear = Text({
              .english = "the Light Arrows",
              .french  = "la flèche de lumière",
              .spanish = "la flecha de luz",
              .italian = "la freccia di luce",
              .german  = "die Licht-Pfeile$",
          }) });

    Set(GERUDO_TOKEN, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a girl club membership",
                  .french  = "une carte de membre",
                  .spanish = "una fémina membresía",
                  .italian = "un'iscrizione ad un club",
                  .german  = "eine Frauen-Klub Mitgliedskarte",
              }),
              Text({
                  .english = "a desert tribe's pass",
                  .french  = "un laissez-passer",
                  .spanish = "el vale del desierto",
                  .italian = "la tessera delle amazzoni",
                  .german  = "ein Pass eines Wüstenstamms",
              }),
          },
          .ambiguous{ Text({
              .english = "a token of recognition",
              .french  = "une preuve de reconnaissance",
              .spanish = "una prueba de reconocimiento",
              .italian = "un simbolo di riconoscimento",
              .german  = "ein Zeichen der Anerkennung",
          }) },
          .clear = Text({
              .english = "the Gerudo Token",
              .french  = "la carte Gerudo",
              .spanish = "el pase de socio gerudo",
              .italian = "la Gerudo Card",
              .german  = "der Gerudo-Pass",
          }) });

    Set(MAGIC_BEAN, HintCategory::Item,
        { .obscure{ Text({
              .english = "a wizardly legume",
              .french  = "un légume ensorcelé",
              .spanish = "una legumbre hechizada",
              .italian = "un legume miracoloso",
              .german  = "ein zauberhaftes Gemüse",
          }) },
          .ambiguous{ Text({
              .english = "something sometimes buried",
              .french  = "une chose parfois enterrée",
              .spanish = "algo a veces enterrado",
              .italian = "qualcosa a volte sotterrato",
              .german  = "etwas manchmal Vergrabenes",
          }) },
          .clear = Text({
              .english = "a Magic Bean",
              .french  = "un haricot magique",
              .spanish = "una judía mágica",
              .italian = "un fagiolo magico",
              .german  = "eine Wundererbse",
          }) });

    Set(MAGIC_BEAN_PACK, HintCategory::Item,
        { .obscure{ Text({
              .english = "wizardly legumes",
              .french  = "un paquet de légumes ensorcelés",
              .spanish = "unas legumbres hechizadas",
              .italian = "legumi miracolosi$",
              .german  = "zauberhaftes Gemüse",
          }) },
          .ambiguous{ Text({
              .english = "something sometimes buried",
              .french  = "une chose parfois enterrée",
              .spanish = "algo a veces enterrado",
              .italian = "qualcosa a volte sotterrato",
              .german  = "etwas manchmal Vergrabenes",
          }) },
          .clear = Text({
              .english = "Magic Beans",
              .french  = "un paquet de haricots magiques",
              .spanish = "unas judías mágicas",
              .italian = "un pacco di fagioli magici",
              .german  = "das Wundererbsen-Bündel",
          }) });

    Set(DOUBLE_DEFENSE, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a white outline",
                  .french  = "un rebord blanc",
                  .spanish = "un contorno blanco",
                  .italian = "un contorno bianco",
                  .german  = "ein weißer Umriss",
              }),
              Text({
                  .english = "damage decrease",
                  .french  = "une protection supplémentaire",
                  .spanish = "una reducción de daño",
                  .italian = "una diminuzione di danno",
                  .german  = "Schadensverringerung",
              }),
              Text({
                  .english = "strengthened love",
                  .french  = "un amour coriace",
                  .spanish = "un amor fortalecido",
                  .italian = "amore rafforzato",
                  .german  = "gestärkte Liebe",
              }),
          },
          .ambiguous{
              Text({
                  .english = "a Great Fairy's power",
                  .french  = "le pouvoir d'une grande fée",
                  .spanish = "el poder de una Gran Hada",
                  .italian = "il potere di una Fata radiosa",
                  .german  = "eine Fähigkeit der Feen",
              }),
              Text({
                  .english = "something heart-shaped",
                  .french  = "une chose en forme de cœur",
                  .spanish = "algo con forma de corazón",
                  .italian = "qualcosa a forma di cuore",
                  .german  = "etwas herzförmiges",
              }),
          },
          .clear = Text({
              .english = "Double Defense",
              .french  = "la double défence",
              .spanish = "la doble defensa",
              .italian = "la doppia difesa",
              .german  = "Doppelte Abwehrkraft",
          }) });

    Set(GOLD_SKULLTULA_TOKEN, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "proof of destruction",
                  .french  = "un certificat d'élimination",
                  .spanish = "una prueba de la destrucción",
                  .italian = "la prova di un'eliminazione",
                  .german  = "ein Beweis der Zerstörung",
              }),
              Text({
                  .english = "an arachnid chip",
                  .french  = "un symbole cranien",
                  .spanish = "una figura arácnida",
                  .italian = "un pezzetto di aracnide",
                  .german  = "ein arachnider Chip",
              }),
              Text({
                  .english = "spider remains",
                  .french  = "une dépouille dorée",
                  .spanish = "unos restos dorados",
                  .italian = "spoglie di ragno$",
                  .german  = "Spinnenüberreste$",
              }),
              Text({
                  .english = "one percent of a curse",
                  .french  = "un centième de malédiction",
                  .spanish = "una centésima de una maldición",
                  .italian = "un centesimo di maledizione",
                  .german  = "ein Prozent eines Fluches",
              }),
          },
          .ambiguous{
              Text({
                  .english = "a token of recognition",
                  .french  = "une preuve de reconnaissance",
                  .spanish = "una prueba de reconocimiento",
                  .italian = "un simbolo di riconoscimento",
                  .german  = "ein Zeichen der Anerkennung",
              }),
              Text({
                  .english = "something sometimes buried",
                  .french  = "une chose parfois enterrée",
                  .spanish = "algo a veces enterrado",
                  .italian = "qualcosa a volte sotterrato",
                  .german  = "etwas manchmal Vergrabenes",
              }),
          },
          .clear = Text({
              .english = "a Gold Skulltula Token",
              .french{
                  .NA  = "un jeton de Skulltula d'or",
                  .EUR = "un crâne d'or",
              },
              .spanish = "un símbolo de skulltula dorada",
              .italian = "un teschio d'oro",
              .german  = "ein Skulltula-Symbol",
          }) });

    Set(POCKET_EGG, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a Cucco container",
                  .french  = "un réservoir à Cocotte",
                  .spanish = "cuco contenido",
                  .italian = "una noce di coccò",
                  .german  = "ein Huhncontainer",
              }),
              Text({
                  .english = "a Cucco, eventually",
                  .french  = "un poussin éventuel",
                  .spanish = "un futuro cuco",
                  .italian = "un coccò (fra un po')",
                  .german  = "ein Huhn in spe",
              }),
              Text({
                  .english = "a fowl youth",
                  .french  = "une omelette crue",
                  .spanish = "una dulce juventud",
                  .italian = "una frittata cruda",
                  .german  = "ein Geflügeljunges",
              }),
          },
          .ambiguous{
              Text({
                  .english = "a trade quest item",
                  .french  = "un objet de quête d'échanges",
                  .spanish = "un objeto de una misión secundaria",
                  .italian = "un oggetto da scambiare",
                  .german  = "ein Gegenstand zum Tauschen",
              }),
              Text({
                  .english = "an egg",
                  .french  = "un oeuf",
                  .spanish = "un huevo",
                  .italian = "un uovo",
                  .german  = "ein Ei",
              }),
          },
          .clear = Text({
              .english = "the Pocket Egg",
              .french  = "l'œuf de poche",
              .spanish = "el huevo de bolsillo",
              .italian = "l'uovo tascabile",
              .german  = "das Ei",
          }) });

    Set(POCKET_CUCCO, HintCategory::Item,
        { .obscure{ Text({
              .english = "a little clucker",
              .french  = "un petit glousseur",
              .spanish = "un pollito chiquito",
              .italian = "una piccola chioccia",
              .german  = "ein kleiner Gackerer",
          }) },
          .ambiguous{ Text({
              .english = "a trade quest item",
              .french  = "un objet de quête d'échanges",
              .spanish = "un objeto de una misión secundaria",
              .italian = "un oggetto da scambiare",
              .german  = "ein Gegenstand zum Tauschen",
          }) },
          .clear = Text({
              .english = "the Pocket Cucco",
              .french{
                  .NA  = "la poulette de poche",
                  .EUR = "la cocotte de poche",
              },
              .spanish = "el cuco de bolsillo",
              .italian = "il coccò tascabile",
              .german  = "Kiki",
          }) });

    Set(COJIRO, HintCategory::Item,
        { .obscure{ Text({
              .english = "a cerulean capon",
              .french  = "un paon azur",
              .spanish = "un cerúleo capón",
              .italian = "un cappone ceruleo",
              .german  = "ein himmelsblauer Hahn",
          }) },
          .ambiguous{ Text({
              .english = "a trade quest item",
              .french  = "un objet de quête d'échanges",
              .spanish = "un objeto de una misión secundaria",
              .italian = "un oggetto da scambiare",
              .german  = "ein Gegenstand zum Tauschen",
          }) },
          .clear = Text({
              .english = "Cojiro",
              .french  = "P'tit Poulet",
              .spanish = "a Cojiro",
              .italian = "Coblù",
              .german  = "Henni",
          }) });

    Set(ODD_MUSHROOM, HintCategory::Item,
        { .obscure{ Text({
              .english = "a powder ingredient",
              .french  = "un ingrédient à poudre",
              .spanish = "un oloroso ingrediente",
              .italian = "un ingrediente medicinale",
              .german  = "eine Zutat für Puder",
          }) },
          .ambiguous{ Text({
              .english = "a trade quest item",
              .french  = "un objet de quête d'échanges",
              .spanish = "un objeto de una misión secundaria",
              .italian = "un oggetto da scambiare",
              .german  = "ein Gegenstand zum Tauschen",
          }) },
          .clear = Text({
              .english = "an Odd Mushroom",
              .french{
                  .NA  = "un champignon étrange",
                  .EUR = "un champignon suspect",
              },
              .spanish = "un champiñón extraño",
              .italian = "un fungo strano",
              .german  = "ein Schimmelpilz",
          }) });

    Set(ODD_POULTICE, HintCategory::Item,
        { .obscure{ Text({
              .english = "Granny's goodies",
              .french  = "la confiserie de mamie",
              .spanish = "la especialidad de la abuela",
              .italian = "la conserva della nonna",
              .german  = "Omas Leckereien$",
          }) },
          .ambiguous{
              Text({
                  .english = "something that contains medicine",
                  .french  = "une chose médicamenteuse",
                  .spanish = "algo que contenga medicina",
                  .italian = "una medicina",
                  .german  = "etwas das Medizin enthält",
              }),
              Text({
                  .english = "something with a strange smell",
                  .french  = "une chose qui sent bizarre",
                  .spanish = "algo con un olor extraño",
                  .italian = "una cosa strana",
                  .german  = "etwas mit seltsamen Geruch",
              }),
              Text({
                  .english = "a trade quest item",
                  .french  = "un objet de quête d'échanges",
                  .spanish = "un objeto de una misión secundaria",
                  .italian = "un oggetto da scambiare",
                  .german  = "ein Gegenstand zum Tauschen",
              }),
          },
          .clear = Text({
              .english = "an Odd Poultice",
              .french{
                  .NA  = "une mixture étrange",
                  .EUR = "une mixture suspecte",
              },
              .spanish = "una medicina rara",
              .italian = "una medicina strana",
              .german  = "eine Moderpackung",
          }) });

    Set(POACHERS_SAW, HintCategory::Item,
        { .obscure{ Text({
              .english = "a tree killer",
              .french  = "un coupeur d'arbres",
              .spanish = "un destructor de árboles",
              .italian = "un distruttore d'alberi",
              .german  = "ein Baummörder",
          }) },
          .ambiguous{ Text({
              .english = "a trade quest item",
              .french  = "un objet de quête d'échanges",
              .spanish = "un objeto de una misión secundaria",
              .italian = "un oggetto da scambiare",
              .german  = "ein Gegenstand zum Tauschen",
          }) },
          .clear = Text({
              .english = "the Poacher's Saw",
              .french  = "la scie du chasseur",
              .spanish = "la sierra del furtivo",
              .italian = "la sega del bracconiere",
              .german  = "die Säge",
          }) });

    Set(BROKEN_SWORD, HintCategory::Item,
        { .obscure{ Text({
              .english = "a shattered slicer",
              .french  = "une arme cassée",
              .spanish = "una rebanadora rota",
              .italian = "una spada spaccata",
              .german  = "ein zerschmettertes Schneidewerkzeug",
          }) },
          .ambiguous{
              Text({
                  .english = "a trade quest item",
                  .french  = "un objet de quête d'échanges",
                  .spanish = "un objeto de una misión secundaria",
                  .italian = "un oggetto da scambiare",
                  .german  = "ein Gegenstand zum Tauschen",
              }),
              Text({
                  .english = "a sword",
                  .french  = "une épée",
                  .spanish = "una espada",
                  .italian = "una spada",
                  .german  = "ein Schwert",
              }),
          },
          .clear = Text({
              .english = "the Broken Goron's Sword",
              .french  = "l'épée Goron brisée",
              .spanish = "la espada goron rota",
              .italian = "la spada rotta dei Goron",
              .german  = "das zerbrochene Goronen-Schwert",
          }) });

    Set(PRESCRIPTION, HintCategory::Item,
        { .obscure{
              Text({
                  .english = "a pill pamphlet",
                  .french  = "un document urgent",
                  .spanish = "un instructivo medicinal",
                  .italian = "un foglietto illustrativo",
                  .german  = "eine Pillenbroschüre",
              }),
              Text({
                  .english = "a doctor's note",
                  .french  = "un papier médical",
                  .spanish = "unas notas del doctor",
                  .italian = "la nota del dottore",
                  .german  = "ein ärztliches Attest",
              }),
          },
          .ambiguous{ Text({
              .english = "a trade quest item",
              .french  = "un objet de quête d'échanges",
              .spanish = "un objeto de una misión secundaria",
              .italian = "un oggetto da scambiare",
              .german  = "ein Gegenstand zum Tauschen",
          }) },
          .clear = Text({
              .english = "the Prescription",
              .french  = "une ordonnance",
              .spanish = "la receta",
              .italian = "la ricetta",
              .german  = "das Rezept",
          }) });

    Set(EYEBALL_FROG, HintCategory::Item,
        { .obscure{ Text({
              .english = "a perceiving polliwog",
              .french  = "un amphibien",
              .spanish = "un variopinto batracio",
              .italian = "una raganella",
              .german  = "eine gut-sehende Kaulquappe",
          }) },
          .ambiguous{ Text({
              .english = "a trade quest item",
              .french  = "un objet de quête d'échanges",
              .spanish = "un objeto de una misión secundaria",
              .italian = "un oggetto da scambiare",
              .german  = "ein Gegenstand zum Tauschen",
          }) },
          .clear = Text({
              .english = "the Eyeball Frog",
              .french  = "le crapaud-qui-louche",
              .spanish = "la rana de ojos saltones",
              .italian = "la rana occhiuta",
              .german  = "der Glotzfrosch",
          }) });

    Set(EYEDROPS, HintCategory::Item,
        { .obscure{ Text({
              .english = "a vision vial",
              .french  = "une solution oculaire",
              .spanish = "un remedio para la vista",
              .italian = "un medicinale oculare",
              .german  = "etwas zur Verbesserung des Sehvermögens",
          }) },
          .ambiguous{ Text({
              .english = "a trade quest item",
              .french  = "un objet de quête d'échanges",
              .spanish = "un objeto de una misión secundaria",
              .italian = "un oggetto da scambiare",
              .german  = "ein Gegenstand zum Tauschen",
          }) },
          .clear = Text({
              .english = "the Eyedrops",
              .french{
                  .NA  = "une fiole de supergouttes",
                  .EUR = "une fiole de super gouttes",
              },
              .spanish = "las supergotas oculares",
              .italian = "il miglior collirio del mondo",
              .german  = "die Augentropfen",
          }) });

    Set(CLAIM_CHECK, HintCategory::Item,
        { .obscure{ Text({
              .english = "a three day wait",
              .french  = "un rendez-vous dans trois jours",
              .spanish = "unos tres días de espera",
              .italian = "un'attesa di tre giorni",
              .german  = "etwas mit drei Tagen Wartezeit",
          }) },
          .ambiguous{ Text({
              .english = "a trade quest item",
              .french  = "un objet de quête d'échanges",
              .spanish = "un objeto de una misión secundaria",
              .italian = "un oggetto da scambiare",
              .german  = "ein Gegenstand zum Tauschen",
          }) },
          .clear = Text({
              .english = "the Claim Check",
              .french  = "un certificat",
              .spanish = "el recibo",
              .italian = "il buono",
              .german  = "das Zertifikat",
          }) });
}
