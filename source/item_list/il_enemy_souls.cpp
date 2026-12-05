#include "item.hpp"

#include "logic.hpp"

#include "s_item.h"

void Item::InitTable_EnemySouls(void) {
    using namespace Logic;

    // Enemy souls
    Set(SOUL_ITEM_POE, ITEMTYPE_ENEMY_SOUL, GI_SOUL_POE, ITEMCLASS_ADVANCEMENT, &SoulPoe,
        Text({
            .english = "Poe Soul",
            .french  = "Essence d'Esprit",
            .spanish = "Alma de Poe",
            .italian = "Anima di Poo",
            .german  = "Seele von Irrlichtern",
        }));
    Set(SOUL_ITEM_OCTOROK, ITEMTYPE_ENEMY_SOUL, GI_SOUL_OCTOROK, ITEMCLASS_ADVANCEMENT, &SoulOctorok,
        Text({
            .english = "Octorok Soul",
            .french  = "Essence d'Octorok",
            .spanish = "Alma de Octorok",
            .italian = "Anima di Octorok",
            .german  = "Seele von Oktorok",
        }));
    Set(SOUL_ITEM_KEESE, ITEMTYPE_ENEMY_SOUL, GI_SOUL_KEESE, ITEMCLASS_ADVANCEMENT, &SoulKeese,
        Text({
            .english = "Keese Soul",
            .french  = "Essence de chauve-souris",
            .spanish = "Alma de Keese",
            .italian = "Anima di Pipistrello",
            .german  = "Seele von Flederbeißern",
        }));
    Set(SOUL_ITEM_TEKTITE, ITEMTYPE_ENEMY_SOUL, GI_SOUL_TEKTITE, ITEMCLASS_ADVANCEMENT, &SoulTektite,
        Text({
            .english = "Tektite Soul",
            .french  = "Essence d'Araknon",
            .spanish = "Alma de Tektite",
            .italian = "Anima di Tektite",
            .german  = "Seele von Arachnos",
        }));
    Set(SOUL_ITEM_LEEVER, ITEMTYPE_ENEMY_SOUL, GI_SOUL_LEEVER, ITEMCLASS_ADVANCEMENT, &SoulLeever,
        Text({
            .english = "Leever Soul",
            .french  = "Essence de Leever",
            .spanish = "Alma de Leever",
            .italian = "Anima di Leever",
            .german  = "Seele von Sandkillern",
        }));
    Set(SOUL_ITEM_PEAHAT, ITEMTYPE_ENEMY_SOUL, GI_SOUL_PEAHAT, ITEMCLASS_ADVANCEMENT, &SoulPeahat,
        Text({
            .english = "Peahat Soul",
            .french{
                .NA  = "Essence de Poislico",
                .EUR = "Essence de Peahat",
            },
            .spanish = "Alma de Peahat",
            .italian = "Anima di Bulbocottero",
            .german  = "Seele von Killeranas",
        }));
    Set(SOUL_ITEM_LIZALFOS, ITEMTYPE_ENEMY_SOUL, GI_SOUL_LIZALFOS, ITEMCLASS_ADVANCEMENT, &SoulLizalfosDinolfos,
        Text({
            .english = "Lizalfos and Dinolfos Soul",
            .french  = "Essences de Lézalfos et de Dinolfos",
            .spanish = "Alma de Lizalfos y Dinolfos",
            .italian = "Anima di Lizalfos e Dinolfos",
            .german  = "Seele von Echsalfos und Dinodorus",
        }));
    Set(SOUL_ITEM_SHABOM, ITEMTYPE_ENEMY_SOUL, GI_SOUL_SHABOM, ITEMCLASS_ADVANCEMENT, &SoulShabom,
        Text({
            .english = "Shabom Soul",
            .french  = "Essence de Bulld'O",
            .spanish = "Alma de Shabom",
            .italian = "Anima di Shabom",
            .german  = "Seele von Blubberblasen",
        }));
    Set(SOUL_ITEM_BIRI_BARI, ITEMTYPE_ENEMY_SOUL, GI_SOUL_BIRI_BARI, ITEMCLASS_ADVANCEMENT, &SoulBiriBari,
        Text({
            .english = "Biri and Bari Soul",
            .french  = "Essence de Biri et de Bari",
            .spanish = "Alma de Biri y Bari",
            .italian = "Anima di Cnidiri e Cnidari",
            .german  = "Seele von Zappelquallen",
        }));
    Set(SOUL_ITEM_TAILPASARAN, ITEMTYPE_ENEMY_SOUL, GI_SOUL_TAILPASARAN, ITEMCLASS_ADVANCEMENT, &SoulTailpasaran,
        Text({
            .english = "Tailpasaran Soul",
            .french{
                .NA  = "Essence de Téniachoc",
                .EUR = "Essence de Tailpasaran",
            },
            .spanish = "Alma de Tailpasaran",
            .italian = "Anima di Trivolt",
            .german  = "Seele von Zangengreifern",
        }));
    Set(SOUL_ITEM_SKULLTULA, ITEMTYPE_ENEMY_SOUL, GI_SOUL_SKULLTULA, ITEMCLASS_ADVANCEMENT, &SoulSkulltula,
        Text({
            .english = "Skulltula Soul",
            .french  = "Essence de Skulltula",
            .spanish = "Alma de Skulltula",
            .italian = "Anima di Aracnula",
            .german  = "Seele von Skulltulas",
        }));
    Set(SOUL_ITEM_TORCH_SLUG, ITEMTYPE_ENEMY_SOUL, GI_SOUL_TORCH_SLUG, ITEMCLASS_ADVANCEMENT, &SoulTorchSlug,
        Text({
            .english = "Torch Slug Soul",
            .french  = "Essence de Feu Visqueux",
            .spanish = "Alma de Llamababa",
            .italian = "Anima di Lumaca di lava",
            .german  = "Seele von Lavaschleimen",
        }));
    Set(SOUL_ITEM_STINGER, ITEMTYPE_ENEMY_SOUL, GI_SOUL_STINGER, ITEMCLASS_ADVANCEMENT, &SoulStinger,
        Text({
            .english = "Stinger Soul",
            .french  = "Essence de Manta",
            .spanish = "Alma de Stinger",
            .italian = "Anima di Trigone volante",
            .german  = "Seele von Elektromantas",
        }));
    Set(SOUL_ITEM_MOBLIN, ITEMTYPE_ENEMY_SOUL, GI_SOUL_MOBLIN, ITEMCLASS_ADVANCEMENT, &SoulMoblin,
        Text({
            .english = "Moblin Soul",
            .french  = "Essence de Moblin",
            .spanish = "Alma de Moblin",
            .italian = "Anima di Grublin",
            .german  = "Seele von Moblin",
        }));
    Set(SOUL_ITEM_ARMOS, ITEMTYPE_ENEMY_SOUL, GI_SOUL_ARMOS, ITEMCLASS_ADVANCEMENT, &SoulArmos,
        Text({
            .english = "Armos Soul",
            .french  = "Essence d'Armos",
            .spanish = "Alma de Armos",
            .italian = "Anima di Armos",
            .german  = "Seele von Armos-Rittern",
        }));
    Set(SOUL_ITEM_DEKU_BABA, ITEMTYPE_ENEMY_SOUL, GI_SOUL_DEKU_BABA, ITEMCLASS_ADVANCEMENT, &SoulDekuBaba,
        Text({
            .english = "Deku Baba Soul",
            .french  = "Essence de Baba Mojo",
            .spanish = "Alma de Baba Deku",
            .italian = "Anima di Deku Baba",
            .german  = "Seele von Dekuranhas",
        }));
    Set(SOUL_ITEM_BUBBLE, ITEMTYPE_ENEMY_SOUL, GI_SOUL_BUBBLE, ITEMCLASS_ADVANCEMENT, &SoulBubble,
        Text({
            .english = "Bubble Soul",
            .french  = "Essence de Tetdoss",
            .spanish = "Alma de Bubble",
            .italian = "Anima di Nembo",
            .german  = "Seele von Totenschädeln",
        }));
    Set(SOUL_ITEM_FLYING_TRAP, ITEMTYPE_ENEMY_SOUL, GI_SOUL_FLYING_TRAP, ITEMCLASS_ADVANCEMENT, &SoulFlyingTrap,
        Text({
            .english = "Flying Pot and Tile Soul",
            .french  = "Essences de jarres et de dalles volantes",
            .spanish = "Alma de Jarrones y Baldosas voladoras",
            .italian = "Anima di Vasi e Piastrelle volanti",
            .german  = "Seele von fliegenden Krügen und Fliesen",
        }));
    Set(SOUL_ITEM_BEAMOS, ITEMTYPE_ENEMY_SOUL, GI_SOUL_BEAMOS, ITEMCLASS_ADVANCEMENT, &SoulBeamos,
        Text({
            .english = "Beamos Soul",
            .french  = "Essence de Sentinelle",
            .spanish = "Alma de Beamos",
            .italian = "Anima di Laseros",
            .german  = "Seele von Strahlzyklopen",
        }));
    Set(SOUL_ITEM_WALLMASTER, ITEMTYPE_ENEMY_SOUL, GI_SOUL_WALLMASTER, ITEMCLASS_ADVANCEMENT, &SoulWallmaster,
        Text({
            .english = "Wallmaster and Floormaster Soul",
            .french{
                .NA  = "Essences de Main du mal et de Grossbaffe",
                .EUR = "Essences de La Main et de Grossbaffe",
            },
            .spanish = "Alma de Wallmaster y Floormaster",
            .italian = "Anima di Mano Diabolica e Mano Rapace",
            .german  = "Seele von Todesgrapschern und Terrorgrapschern",
        }));
    Set(SOUL_ITEM_REDEAD_GIBDO, ITEMTYPE_ENEMY_SOUL, GI_SOUL_REDEAD_GIBDO, ITEMCLASS_ADVANCEMENT, &SoulRedeadGibdo,
        Text({
            .english = "ReDead and Gibdo Soul",
            .french{
                .NA  = "Essences de Remort et de Gibdo",
                .EUR = "Essences d'Effroi et de Gibdo",
            },
            .spanish = "Alma de ReDead y Gibdo",
            .italian = "Anima di Zombie e Ghibdo",
            .german  = "Seele von Zombies und Wickel-Zombies",
        }));
    Set(SOUL_ITEM_SHELL_BLADE, ITEMTYPE_ENEMY_SOUL, GI_SOUL_SHELL_BLADE, ITEMCLASS_ADVANCEMENT, &SoulShellBlade,
        Text({
            .english = "Shell Blade Soul",
            .french  = "Essence de Coquillos",
            .spanish = "Alma de Moluscuchilla",
            .italian = "Anima di Ostrice",
            .german  = "Seele von Killermuscheln",
        }));
    Set(SOUL_ITEM_LIKE_LIKE, ITEMTYPE_ENEMY_SOUL, GI_SOUL_LIKE_LIKE, ITEMCLASS_ADVANCEMENT, &SoulLikeLike,
        Text({
            .english = "Like Like Soul",
            .french  = "Essence de Like Like",
            .spanish = "Alma de Like Like",
            .italian = "Anima di Like Like",
            .german  = "Seele von Raubschleimen",
        }));
    Set(SOUL_ITEM_TENTACLE, ITEMTYPE_ENEMY_SOUL, GI_SOUL_TENTACLE, ITEMCLASS_ADVANCEMENT, &SoulParasiticTentacle,
        Text({
            .english = "Parasitic Tentacle Soul",
            .french  = "Essence de Tentacule Parasite",
            .spanish = "Alma de Tentáculo Parásito",
            .italian = "Anima di Tentacolo",
            .german  = "Seele von Parasiten-Tentakeln",
        }));
    Set(SOUL_ITEM_ANUBIS, ITEMTYPE_ENEMY_SOUL, GI_SOUL_ANUBIS, ITEMCLASS_ADVANCEMENT, &SoulAnubis,
        Text({
            .english = "Anubis Soul",
            .french  = "Essence d'Anubis",
            .spanish = "Alma de Anubis",
            .italian = "Anima di Anubi",
            .german  = "Seele von Anubis",
        }));
    Set(SOUL_ITEM_SPIKE, ITEMTYPE_ENEMY_SOUL, GI_SOUL_SPIKE, ITEMCLASS_ADVANCEMENT, &SoulSpike,
        Text({
            .english = "Spike Soul",
            .french{
                .NA  = "Essence de Hérisson métallique",
                .EUR = "Essence de Spike",
            },
            .spanish = "Alma de Erizo Metálico",
            .italian = "Anima di Riccio di Ferro",
            .german  = "Seele von Stachelsteinen",
        }));
    Set(SOUL_ITEM_SKULL_KID, ITEMTYPE_ENEMY_SOUL, GI_SOUL_SKULL_KID, ITEMCLASS_ADVANCEMENT, &SoulSkullKid,
        Text({
            .english = "Skull Kid Soul",
            .french  = "Essence de Skull Kid",
            .spanish = "Alma de Skull Kid",
            .italian = "Anima di Bimbo Perduto",
            .german  = "Seele von Horror-Kid",
        }));
    Set(SOUL_ITEM_FREEZARD, ITEMTYPE_ENEMY_SOUL, GI_SOUL_FREEZARD, ITEMCLASS_ADVANCEMENT, &SoulFreezard,
        Text({
            .english = "Freezard Soul",
            .french{
                .NA  = "Essence de Glazzard",
                .EUR = "Essence de Freezard",
            },
            .spanish = "Alma de Freezard",
            .italian = "Anima di Freezard",
            .german  = "Seele von Frostechsen",
        }));
    Set(SOUL_ITEM_DEKU_SCRUB, ITEMTYPE_ENEMY_SOUL, GI_SOUL_DEKU_SCRUB, ITEMCLASS_ADVANCEMENT, &SoulDekuScrub,
        Text({
            .english = "Deku Scrub Soul",
            .french  = "Essence de Peste Mojo",
            .spanish = "Alma de Matorral Deku",
            .italian = "Anima di Cespuglio Deku",
            .german  = "Seele von Laubkerlen",
        }));
    Set(SOUL_ITEM_WOLFOS, ITEMTYPE_ENEMY_SOUL, GI_SOUL_WOLFOS, ITEMCLASS_ADVANCEMENT, &SoulWolfos,
        Text({
            .english = "Wolfos Soul",
            .french{
                .NA  = "Essence de Loufos",
                .EUR = "Essence de Wolfos",
            },
            .spanish = "Alma de Wolfos",
            .italian = "Anima di Lupo",
            .german  = "Seele von Wolfos",
        }));
    Set(SOUL_ITEM_STALCHILD, ITEMTYPE_ENEMY_SOUL, GI_SOUL_STALCHILD, ITEMCLASS_ADVANCEMENT, &SoulStalchild,
        Text({
            .english = "Stalchild Soul",
            .french  = "Essence de Sakdoss",
            .spanish = "Alma de Stalchild",
            .italian = "Anima di Stalfosso",
            .german  = "Seele von Knochengängern",
        }));
    Set(SOUL_ITEM_GUAY, ITEMTYPE_ENEMY_SOUL, GI_SOUL_GUAY, ITEMCLASS_ADVANCEMENT, &SoulGuay,
        Text({
            .english = "Guay Soul",
            .french  = "Essence de Toukor",
            .spanish = "Alma de Guay",
            .italian = "Anima di Corvacchia",
            .german  = "Seele von Wüstenkrähen",
        }));
    Set(SOUL_ITEM_DOOR_MIMIC, ITEMTYPE_ENEMY_SOUL, GI_SOUL_DOOR_MIMIC, ITEMCLASS_ADVANCEMENT, &SoulDoorMimic,
        Text({
            .english = "Door Mimic Soul",
            .french  = "Essence de Simili-Porte",
            .spanish = "Alma de Puerta Falsa",
            .italian = "Anima di Porta Falsa",
            .german  = "Seele von Türmimics",
        }));
    Set(SOUL_ITEM_STALFOS, ITEMTYPE_ENEMY_SOUL, GI_SOUL_STALFOS, ITEMCLASS_ADVANCEMENT, &SoulStalfos,
        Text({
            .english = "Stalfos Soul",
            .french  = "Essence de Stalfos",
            .spanish = "Alma de Stalfos",
            .italian = "Anima di Stalfos",
            .german  = "Seele von Stalfos",
        }));
    Set(SOUL_ITEM_DARK_LINK, ITEMTYPE_ENEMY_SOUL, GI_SOUL_DARK_LINK, ITEMCLASS_ADVANCEMENT, &SoulDarkLink,
        Text({
            .english = "Dark Link Soul",
            .french  = "Essence de Link noir",
            .spanish = "Alma de Link Oscuro",
            .italian = "Anima di Link Oscuro",
            .german  = "Seele von schwarzen Link",
        }));
    Set(SOUL_ITEM_FLARE_DANCER, ITEMTYPE_ENEMY_SOUL, GI_SOUL_FLARE_DANCER, ITEMCLASS_ADVANCEMENT, &SoulFlareDancer,
        Text({
            .english = "Flare Dancer Soul",
            .french  = "Essence de Danse-Flamme",
            .spanish = "Alma de Bailafuego",
            .italian = "Anima di Fiammerino",
            .german  = "Seele von Flammenderwischen",
        }));
    Set(SOUL_ITEM_DEAD_HAND, ITEMTYPE_ENEMY_SOUL, GI_SOUL_DEAD_HAND, ITEMCLASS_ADVANCEMENT, &SoulDeadHand,
        Text({
            .english = "Dead Hand Soul",
            .french{
                .NA  = "Essence de Main mortelle",
                .EUR = "Essence de Poigneur",
            },
            .spanish = "Alma de Mano Muerta",
            .italian = "Anima di Smaniosso",
            .german  = "Seele von Hirnsaugern",
        }));
    Set(SOUL_ITEM_GERUDO, ITEMTYPE_ENEMY_SOUL, GI_SOUL_GERUDO, ITEMCLASS_ADVANCEMENT, &SoulGerudo,
        Text({
            .english = "Gerudo and Iron Knuckle Soul",
            .french{
                .NA  = "Essence de Voleuse Gerudo et Poing de fer",
                .EUR = "Essence de Voleuse Gerudo et Hache-Viande",
            },
            .spanish = "Alma de Gerudo y Nudillo de hierro",
            .italian = "Anima di Gerudo e Guerriero d'acciaio",
            .german  = "Seele von Gerudos und Eisenprinzen",
        }));
    Set(SOUL_ITEM_GOHMA, ITEMTYPE_ENEMY_SOUL, GI_SOUL_GOHMA, ITEMCLASS_ADVANCEMENT, &SoulGohma,
        Text({
            .english = "Gohma Soul",
            .french  = "Essence de Gohma",
            .spanish = "Alma de Gohma",
            .italian = "Anima di Gohma",
            .german  = "Seele von Gohma",
        }));
    Set(SOUL_ITEM_DODONGO, ITEMTYPE_ENEMY_SOUL, GI_SOUL_DODONGO, ITEMCLASS_ADVANCEMENT, &SoulDodongo,
        Text({
            .english = "Dodongo Soul",
            .french  = "Essence de Dodongo",
            .spanish = "Alma de Dodongo",
            .italian = "Anima di Dodongo",
            .german  = "Seele von Dodongos",
        }));
    Set(SOUL_ITEM_BARINADE, ITEMTYPE_ENEMY_SOUL, GI_SOUL_BARINADE, ITEMCLASS_ADVANCEMENT, &SoulBarinade,
        Text({
            .english = "Barinade Soul",
            .french  = "Essence de Barinade",
            .spanish = "Alma de Barinade",
            .italian = "Anima di Cnidade",
            .german  = "Seele von Barinade",
        }));
    Set(SOUL_ITEM_PHANTOM_GANON, ITEMTYPE_ENEMY_SOUL, GI_SOUL_PHANTOM_GANON, ITEMCLASS_ADVANCEMENT, &SoulPhantomGanon,
        Text({
            .english = "Phantom Ganon Soul",
            .french  = "Essence de Ganon Spectral",
            .spanish = "Alma de Ganon Fantasma",
            .italian = "Anima di Spettro Ganon",
            .german  = "Seele von Phantom-Ganon",
        }));
    Set(SOUL_ITEM_VOLVAGIA, ITEMTYPE_ENEMY_SOUL, GI_SOUL_VOLVAGIA, ITEMCLASS_ADVANCEMENT, &SoulVolvagia,
        Text({
            .english = "Volvagia Soul",
            .french  = "Essence de Volcania",
            .spanish = "Alma de Volvagia",
            .italian = "Anima di Varubaja",
            .german  = "Seele von Volvagia",
        }));
    Set(SOUL_ITEM_MORPHA, ITEMTYPE_ENEMY_SOUL, GI_SOUL_MORPHA, ITEMCLASS_ADVANCEMENT, &SoulMorpha,
        Text({
            .english = "Morpha Soul",
            .french  = "Essence de Morpha",
            .spanish = "Alma de Morpha",
            .italian = "Anima di Morpha",
            .german  = "Seele von Morpha",
        }));
    Set(SOUL_ITEM_BONGO_BONGO, ITEMTYPE_ENEMY_SOUL, GI_SOUL_BONGO_BONGO, ITEMCLASS_ADVANCEMENT, &SoulBongoBongo,
        Text({
            .english = "Bongo Bongo Soul",
            .french  = "Essence de Bongo Bongo",
            .spanish = "Alma de Bongo Bongo",
            .italian = "Anima di Bongo Bongo",
            .german  = "Seele von Bongo Bongo",
        }));
    Set(SOUL_ITEM_TWINROVA, ITEMTYPE_ENEMY_SOUL, GI_SOUL_TWINROVA, ITEMCLASS_ADVANCEMENT, &SoulTwinrova,
        Text({
            .english = "Twinrova Soul",
            .french{
                .NA  = "Essence de Birova",
                .EUR = "Essence de Twinrova",
            },
            .spanish = "Alma de Birova",
            .italian = "Anima di Duerova",
            .german  = "Seele von Twinrova",
        }));
    Set(SOUL_ITEM_GANON, ITEMTYPE_ENEMY_SOUL, GI_SOUL_GANON, ITEMCLASS_ADVANCEMENT, &SoulGanon,
        Text({
            .english = "Ganon Soul",
            .french  = "Essence de Ganon",
            .spanish = "Alma de Ganon",
            .italian = "Anima di Ganon",
            .german  = "Seele von Ganon",
        }));
}
