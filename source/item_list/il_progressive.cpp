#include "item.hpp"

#include "logic.hpp"

#include "s_item.h"

void Item::InitTable_Progressive(void) {
    using namespace Logic;

    // Progression Items
    Set(PROGRESSIVE_HOOKSHOT, ITEMTYPE_ITEM, GI_PROG_HOOKSHOT, ITEMCLASS_ADVANCEMENT, &ProgressiveHookshot,
        Text({
            .english = "Progressive Hookshot",
            .french  = "Grappin (prog.)",
            .spanish = "Gancho progresivo",
            .italian = "Arpione progressivo",
            .german  = "Fanghaken Aufwertung",
        }));
    Set(PROGRESSIVE_STRENGTH, ITEMTYPE_ITEM, GI_PROG_STRENGTH, ITEMCLASS_ADVANCEMENT, &ProgressiveStrength,
        Text({
            .english = "Progressive Strength Upgrade",
            .french  = "Amélioration de force (prog.)",
            .spanish = "Fuerza progresiva",
            .italian = "Potenziamento di forza progressivo",
            .german  = "Stärke Aufwertung",
        }));
    Set(PROGRESSIVE_BOMB_BAG, ITEMTYPE_ITEM, GI_PROG_BOMB_BAG, ITEMCLASS_ADVANCEMENT, &ProgressiveBombBag,
        Text({
            .english = "Progressive Bomb Bag",
            .french  = "Sac de bombes (prog.)",
            .spanish = "Saco de bombas progresivo",
            .italian = "Portabombe progressivo",
            .german  = "Bombentaschen Aufwertung",
        }));
    Set(PROGRESSIVE_BOW, ITEMTYPE_ITEM, GI_PROG_BOW, ITEMCLASS_ADVANCEMENT, &ProgressiveBow,
        Text({
            .english = "Progressive Bow",
            .french  = "Arc (prog.)",
            .spanish = "Arco progresivo",
            .italian = "Arco progressivo",
            .german  = "Bogen Aufwertung",
        }));
    Set(PROGRESSIVE_SLINGSHOT, ITEMTYPE_ITEM, GI_PROG_SLINGSHOT, ITEMCLASS_ADVANCEMENT, &ProgressiveBulletBag,
        Text({
            .english = "Progressive Slingshot",
            .french  = "Lance-pierre (prog.)",
            .spanish = "Resortera progresiva",
            .italian = "Fionda progressiva",
            .german  = "Schleuder Aufwertung",
        }));
    Set(PROGRESSIVE_WALLET, ITEMTYPE_ITEM, GI_PROG_WALLET, ITEMCLASS_ADVANCEMENT, &ProgressiveWallet,
        Text({
            .english = "Progressive Wallet",
            .french  = "Bourse (prog.)",
            .spanish = "Bolsa de rupias progresiva",
            .italian = "Portarupie progressivo",
            .german  = "Geldbörsen Aufwertung",
        }));
    Set(PROGRESSIVE_SCALE, ITEMTYPE_ITEM, GI_PROG_SCALE, ITEMCLASS_ADVANCEMENT, &ProgressiveScale,
        Text({
            .english = "Progressive Scale",
            .french  = "Écaille (prog.)",
            .spanish = "Escama progresiva",
            .italian = "Squama progressiva",
            .german  = "Zora-Schuppen Aufwertung",
        }));
    Set(PROGRESSIVE_NUT_UPGRADE, ITEMTYPE_ITEM, GI_PROG_NUT_UPGRADE, ITEMCLASS_NONE, &noVariable,
        Text({
            .english = "Progressive Nut Capacity",
            .french  = "Capacité de noix (prog.)",
            .spanish = "Capacidad de nueces deku progresiva",
            .italian = "Espansione per noci Deku progressiva",
            .german  = "Nuss-Kapazität Aufwertung",
        }));
    Set(PROGRESSIVE_STICK_UPGRADE, ITEMTYPE_ITEM, GI_PROG_STICK_UPGRADE, ITEMCLASS_NONE, &noVariable,
        Text({
            .english = "Progressive Stick Capacity",
            .french  = "Capacité de bâtons (prog.)",
            .spanish = "Capacidad de palos deku progresiva",
            .italian = "Espansione per rami Deku progressiva",
            .german  = "Stab-Kapazität Aufwertung",
        }));
    Set(PROGRESSIVE_BOMBCHUS, ITEMTYPE_ITEM, GI_PROG_BOMBCHUS, ITEMCLASS_ADVANCEMENT, &Bombchus,
        Text({
            .english = "Progressive Bombchu",
            .french{
                .NA  = "Bombchus (prog.)",
                .EUR = "Missiles teigneux (prog.)",
            },
            .spanish = "Bombchus progresivos",
            .italian = "Radiomine progressive",
            .german  = "Krabbelminen Aufwertung",
        }));
    Set(PROGRESSIVE_MAGIC_METER, ITEMTYPE_ITEM, GI_PROG_MAGIC_METER, ITEMCLASS_ADVANCEMENT, &ProgressiveMagic,
        Text({
            .english = "Progressive Magic Meter",
            .french  = "Jauge de magie (prog.)",
            .spanish = "Poder mágico progresivo",
            .italian = "Barra della magia progressiva",
            .german  = "Magische Kraft Aufwertung",
        }));
    Set(PROGRESSIVE_OCARINA, ITEMTYPE_ITEM, GI_PROG_OCARINA, ITEMCLASS_ADVANCEMENT, &ProgressiveOcarina,
        Text({
            .english = "Progressive Ocarina",
            .french  = "Ocarina (prog.)",
            .spanish = "Ocarina progresiva",
            .italian = "Ocarina progressiva",
            .german  = "Okarina Aufwertung",
        }));
    Set(PROGRESSIVE_GORONSWORD, ITEMTYPE_ITEM, GI_PROG_GORON_SWORD, ITEMCLASS_ADVANCEMENT, &ProgressiveGiantKnife,
        Text({
            .english = "Progressive Goron Sword",
            .french  = "Épée Goron (prog.)",
            .spanish = "Espada Goron progresiva",
            .italian = "Spada Goron progressiva",
            .german  = "Goronen-Schwert Aufwertung",
        }));
}
