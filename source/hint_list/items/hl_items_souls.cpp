#include "hints.hpp"

static std::vector<Text> ambiguousSoulHints{ Text({
    .english = "a Soul",
    .french  = "une Essence",
    .spanish = "un alma",
    .italian = "un'anima",
    .german  = "eine Seele",
}) };

void HintText::InitTable_Items_Souls() {
    Set(SOUL_ITEM_POE, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Poe Soul",
              .french  = "l'Essence d'Esprit",
              .spanish = "el alma de Poe",
              .italian = "l'anima di Poo",
              .german  = "die Seele von Irrlichtern",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_OCTOROK, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Octorok Soul",
              .french  = "l'Essence d'Octorok",
              .spanish = "el alma de Octorok",
              .italian = "l'anima di Octorok",
              .german  = "die Seele von Oktorok",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_KEESE, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Keese Soul",
              .french  = "l'Essence de chauve-souris",
              .spanish = "el alma de Keese",
              .italian = "l'anima di Pipistrello",
              .german  = "die Seele von Flederbeißern",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_TEKTITE, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Tektite Soul",
              .french  = "l'Essence d'Araknon",
              .spanish = "el alma de Tektite",
              .italian = "l'anima di Tektite",
              .german  = "die Seele von Arachnos",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_LEEVER, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Leever Soul",
              .french  = "l'Essence de Leever",
              .spanish = "el alma de Leever",
              .italian = "l'anima di Leever",
              .german  = "die Seele von Sandkillern",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_PEAHAT, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Peahat Soul",
              .french{
                  .NA  = "l'Essence de Poislico",
                  .EUR = "l'Essence de Peahat",
              },
              .spanish = "el alma de Peahat",
              .italian = "l'anima di Bulbocottero",
              .german  = "die Seele von Killeranas",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_LIZALFOS, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Lizalfos and Dinolfos Soul",
              .french  = "les Essences de Lézalfos et de Dinolfos",
              .spanish = "el alma de Lizalfos y Dinolfos",
              .italian = "l'anima di Lizalfos e Dinolfos",
              .german  = "die Seele von Echsalfos und Dinodorus",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_SHABOM, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Shabom Soul",
              .french  = "l'Essence de Bulld'O",
              .spanish = "el alma de Shabom",
              .italian = "l'anima di Shabom",
              .german  = "die Seele von Blubberblasen",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_BIRI_BARI, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Biri and Bari Soul",
              .french  = "l'Essence de Biri et de Bari",
              .spanish = "el alma de Biri y Bari",
              .italian = "l'anima di Cnidiri e Cnidari",
              .german  = "die Seele von Zappelquallen",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_TAILPASARAN, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Tailpasaran Soul",
              .french{
                  .NA  = "l'Essence de Téniachoc",
                  .EUR = "l'Essence de Tailpasaran",
              },
              .spanish = "el alma de Tailpasaran",
              .italian = "l'anima di Trivolt",
              .german  = "die Seele von Zangengreifern",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_SKULLTULA, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Skulltula Soul",
              .french  = "l'Essence de Skulltula",
              .spanish = "el alma de Skulltula",
              .italian = "l'anima di Aracnula",
              .german  = "die Seele von Skulltulas",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_TORCH_SLUG, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Torch Slug Soul",
              .french  = "l'Essence de Feu Visqueux",
              .spanish = "el alma de Llamababa",
              .italian = "l'anima di Lumaca di lava",
              .german  = "die Seele von Lavaschleimen",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_STINGER, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Stinger Soul",
              .french  = "l'Essence de Manta",
              .spanish = "el alma de Stinger",
              .italian = "l'anima di Trigone volante",
              .german  = "die Seele von Elektromantas",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_MOBLIN, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Moblin Soul",
              .french  = "l'Essence de Moblin",
              .spanish = "el alma de Moblin",
              .italian = "l'anima di Grublin",
              .german  = "die Seele von Moblin",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_ARMOS, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Armos Soul",
              .french  = "l'Essence d'Armos",
              .spanish = "el alma de Armos",
              .italian = "l'anima di Armos",
              .german  = "die Seele von Armos-Rittern",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_DEKU_BABA, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Deku Baba Soul",
              .french  = "l'Essence de Baba Mojo",
              .spanish = "el alma de Baba Deku",
              .italian = "l'anima di Deku Baba",
              .german  = "die Seele von Dekuranhas",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_BUBBLE, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Bubble Soul",
              .french  = "l'Essence de Tetdoss",
              .spanish = "el alma de Bubble",
              .italian = "l'anima di Nembo",
              .german  = "die Seele von Totenschädeln",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_FLYING_TRAP, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Flying Pot and Tile Soul",
              .french  = "les Essences de jarres et de dalles volantes",
              .spanish = "el alma de Jarrones y Baldosas voladoras",
              .italian = "l'anima di Vasi e Piastrelle volanti",
              .german  = "die Seele von fliegenden Krügen und Fliesen",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_BEAMOS, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Beamos Soul",
              .french  = "l'Essence de Sentinelle",
              .spanish = "el alma de Beamos",
              .italian = "l'anima di Laseros",
              .german  = "die Seele von Strahlzyklopen",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_WALLMASTER, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Wallmaster and Floormaster Soul",
              .french{
                  .NA  = "les Essences de Main du mal et de Grossbaffe",
                  .EUR = "les Essences de La Main et de Grossbaffe",
              },
              .spanish = "el alma de Wallmaster y Floormaster",
              .italian = "l'anima di Mano Diabolica e Mano Rapace",
              .german  = "die Seele von Todesgrapschern und Terrorgrapschern",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_REDEAD_GIBDO, HintCategory::Item,
        { .obscure{ Text({
              .english = "the ReDead and Gibdo Soul",
              .french{
                  .NA  = "les Essences de Remort et de Gibdo",
                  .EUR = "les Essences d'Effroi et de Gibdo",
              },
              .spanish = "el alma de ReDead y Gibdo",
              .italian = "l'anima di Zombie e Ghibdo",
              .german  = "die Seele von Zombies und Wickel-Zombies",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_SHELL_BLADE, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Shell Blade Soul",
              .french  = "l'Essence de Coquillos",
              .spanish = "el alma de Moluscuchilla",
              .italian = "l'anima di Ostrice",
              .german  = "die Seele von Killermuscheln",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_LIKE_LIKE, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Like Like Soul",
              .french  = "l'Essence de Like Like",
              .spanish = "el alma de Like Like",
              .italian = "l'anima di Like Like",
              .german  = "die Seele von Raubschleimen",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_TENTACLE, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Parasitic Tentacle Soul",
              .french  = "l'Essence de Tentacule Parasite",
              .spanish = "el alma de Tentáculo Parásito",
              .italian = "l'anima di Tentacolo",
              .german  = "die Seele von Parasiten-Tentakeln",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_ANUBIS, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Anubis Soul",
              .french  = "l'Essence d'Anubis",
              .spanish = "el alma de Anubis",
              .italian = "l'anima di Anubi",
              .german  = "die Seele von Anubis",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_SPIKE, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Spike Soul",
              .french{
                  .NA  = "l'Essence de Hérisson métallique",
                  .EUR = "l'Essence de Spike",
              },
              .spanish = "el alma de Erizo Metálico",
              .italian = "l'anima di Riccio di Ferro",
              .german  = "die Seele von Stachelsteinen",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_SKULL_KID, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Skull Kid Soul",
              .french  = "l'Essence de Skull Kid",
              .spanish = "el alma de Skull Kid",
              .italian = "l'anima di Bimbo Perduto",
              .german  = "die Seele von Horror-Kid",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_FREEZARD, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Freezard Soul",
              .french{
                  .NA  = "l'Essence de Glazzard",
                  .EUR = "l'Essence de Freezard",
              },
              .spanish = "el alma de Freezard",
              .italian = "l'anima di Freezard",
              .german  = "die Seele von Frostechsen",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_DEKU_SCRUB, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Deku Scrub Soul",
              .french  = "l'Essence de Peste Mojo",
              .spanish = "el alma de Matorral Deku",
              .italian = "l'anima di Cespuglio Deku",
              .german  = "die Seele von Laubkerlen",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_WOLFOS, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Wolfos Soul",
              .french{
                  .NA  = "l'Essence de Loufos",
                  .EUR = "l'Essence de Wolfos",
              },
              .spanish = "el alma de Wolfos",
              .italian = "l'anima di Lupo",
              .german  = "die Seele von Wolfos",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_STALCHILD, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Stalchild Soul",
              .french  = "l'Essence de Sakdoss",
              .spanish = "el alma de Stalchild",
              .italian = "l'anima di Stalfosso",
              .german  = "die Seele von Knochengängern",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_GUAY, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Guay Soul",
              .french  = "l'Essence de Toukor",
              .spanish = "el alma de Guay",
              .italian = "l'anima di Corvacchia",
              .german  = "die Seele von Wüstenkrähen",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_DOOR_MIMIC, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Door Mimic Soul",
              .french  = "l'Essence de Simili-Porte",
              .spanish = "el alma de Puerta Falsa",
              .italian = "l'anima di Porta Falsa",
              .german  = "die Seele von Türmimics",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_STALFOS, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Stalfos Soul",
              .french  = "l'Essence de Stalfos",
              .spanish = "el alma de Stalfos",
              .italian = "l'anima di Stalfos",
              .german  = "die Seele von Stalfos",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_DARK_LINK, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Dark @ Soul",
              .french  = "l'Essence de @ noir",
              .spanish = "el alma de @ Oscuro",
              .italian = "l'anima di @ Oscuro",
              .german  = "die Seele von schwarzen @",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_FLARE_DANCER, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Flare Dancer Soul",
              .french  = "l'Essence de Danse-Flamme",
              .spanish = "el alma de Bailafuego",
              .italian = "l'anima di Fiammerino",
              .german  = "die Seele von Flammenderwischen",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_DEAD_HAND, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Dead Hand Soul",
              .french{
                  .NA  = "l'Essence de Main mortelle",
                  .EUR = "l'Essence de Poigneur",
              },
              .spanish = "el alma de Mano Muerta",
              .italian = "l'anima di Smaniosso",
              .german  = "die Seele von Hirnsaugern",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_GERUDO, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Gerudo and Iron Knuckle Soul",
              .french{
                  .NA  = "l'Essence de Voleuse Gerudo et de Poing de fer",
                  .EUR = "l'Essence de Voleuse Gerudo et de Hache-Viande",
              },
              .spanish = "el alma de Gerudo y Nudillo de hierro",
              .italian = "l'anima di Gerudo e Guerriero d'acciaio",
              .german  = "die Seele von Gerudos und Eisenprinzen",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_GOHMA, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Gohma Soul",
              .french  = "l'Essence de Gohma",
              .spanish = "el alma de Gohma",
              .italian = "l'anima di Gohma",
              .german  = "die Seele von Gohma",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_DODONGO, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Dodongo Soul",
              .french  = "l'Essence de Dodongo",
              .spanish = "el alma de Dodongo",
              .italian = "l'anima di Dodongo",
              .german  = "die Seele von Dodongos",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_BARINADE, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Barinade Soul",
              .french  = "l'Essence de Barinade",
              .spanish = "el alma de Barinade",
              .italian = "l'anima di Cnidade",
              .german  = "die Seele von Barinade",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_PHANTOM_GANON, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Phantom Ganon Soul",
              .french  = "l'Essence de Ganon Spectral",
              .spanish = "el alma de Ganon Fantasma",
              .italian = "l'anima di Spettro Ganon",
              .german  = "die Seele von Phantom-Ganon",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_VOLVAGIA, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Volvagia Soul",
              .french  = "l'Essence de Volcania",
              .spanish = "el alma de Volvagia",
              .italian = "l'anima di Varubaja",
              .german  = "die Seele von Volvagia",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_MORPHA, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Morpha Soul",
              .french  = "l'Essence de Morpha",
              .spanish = "el alma de Morpha",
              .italian = "l'anima di Morpha",
              .german  = "die Seele von Morpha",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_BONGO_BONGO, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Bongo Bongo Soul",
              .french  = "l'Essence de Bongo Bongo",
              .spanish = "el alma de Bongo Bongo",
              .italian = "l'anima di Bongo Bongo",
              .german  = "die Seele von Bongo Bongo",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_TWINROVA, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Twinrova Soul",
              .french  = "l'Essence des Sorcières Jumelles",
              .spanish = "el alma de Birova",
              .italian = "l'anima di Duerova",
              .german  = "die Seele von Twinrova",
          }) },
          .ambiguous = ambiguousSoulHints });

    Set(SOUL_ITEM_GANON, HintCategory::Item,
        { .obscure{ Text({
              .english = "the Ganon Soul",
              .french  = "l'Essence de Ganon",
              .spanish = "el alma de Ganon",
              .italian = "l'anima di Ganon",
              .german  = "die Seele von Ganon",
          }) },
          .ambiguous = ambiguousSoulHints });
}
