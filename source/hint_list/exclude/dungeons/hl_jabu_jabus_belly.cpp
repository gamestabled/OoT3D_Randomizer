#include "hints.hpp"

void HintText::InitTable_Exclude_JabuJabusBelly() {
    Set(JABU_JABUS_BELLY_MAP_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#tentacle trouble# in a deity's belly guards",
              .french  = "la #membrane# dans le ventre du gardien protège",
              .spanish = "un #problema tentaculoso# en la tripa de cierta deidad esconde",
              .italian = "bisogna risolvere un #problema di tentacoli# per ottenere",
              .german  = "nahe eines #Tentakelproblems# im Bauche einer Gottheit, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "a #slimy thing# guards",
              .french  = "la #chose gluante# gardien protège",
              .spanish = "un #tentáculo parasitario# protege",
              .italian = "un #coso rosso# protegge",
              .german  = "nahe eines #schleimigen Dings#, |wäre|wären|",
          }) });

    Set(JABU_JABUS_BELLY_COMPASS_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#bubble trouble# in a deity's belly guards",
              .french  = "un #horde de bulles# dans le ventre du gardien protègent",
              .spanish = "un #problema burbujesco# en la tripa de cierta deidad esconde",
              .italian = "bisogna risolvere un #problema di bolle# per ottenere",
              .german  = "nahe eines #Blubberblasenproblems# im Bauche einer Gottheit, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "#bubbles# guard",
              .french  = "des #bulles# entourent",
              .spanish = "unas #burbujas# protegen",
              .italian = "gli #shabom# proteggono",
              .german  = "nahe #Blubberblasen#, |wäre|wären|",
          }) });

    Set(JABU_JABUS_BELLY_MQ_FIRST_ROOM_SIDE_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "shooting a #mouth cow# reveals",
            .french  = "tirer sur une #vache# révèle",
            .spanish = "#dispararle a una vaca# revela",
            .italian = "sparare a una #mucca in bocca# rivela",
            .german  = "nahe einer #Kuh im Maule# einer Gottheit, |wäre|wären|",
        }) } });

    Set(JABU_JABUS_BELLY_MQ_MAP_CHEST, HintCategory::Exclude,
        { .obscure{
              Text({
                  .english = "#pop rocks# hide",
                  .french  = "des #pierres aux reins# cachent",
                  .spanish = "#cepillarse los dientes con explosivos# revela",
                  .italian = "#gargarismi esplosivi# rivelano",
                  .german  = "eine #prickelnde Entdeckung# einer Gottheit, |wäre|wären|",
              }),
              Text({
                  .english = "an #explosive palate# holds",
                  .french  = "des #gargouillis explosifs# cachent",
                  .spanish = "un #paladar explosivo# esconde",
                  .italian = "un #groppo in gola# nasconde",
                  .german  = "ein #explosiver Geschmack#, |wäre|wären|",
              }),
          },
          .clear = Text({
              .english = "a #boulder before cows# hides",
              .french  = "des #rochers près des vaches# cachent",
              .spanish = "cierta #roca rodeada de vacas# esconde",
              .italian = "un #macigno nella bocca di Jabu Jabu# nasconde",
              .german  = "unter einem #Felsen im Maule# einer Gottheit, |wäre|wären|",
          }) });

    Set(JABU_JABUS_BELLY_MQ_SECOND_ROOM_LOWER_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "near a #spiked elevator# lies",
            .french  = "près d'un #ascenseur visqueux# gît",
            .spanish = "cerca de un #ascensor puntiagudo# yace",
            .italian = "un forziere sotto un #ascensore spinoso# contiene",
            .german  = "nahe eines #stacheligen Aufzugs#, |wäre|wären|",
        }) } });

    Set(JABU_JABUS_BELLY_MQ_COMPASS_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #drowning cow# unveils",
            .french  = "une #vache à l'eau# a",
            .spanish = "una #vaca sumergida# revela",
            .italian = "una #mucca sommozzatrice# fa apparire",
            .german  = "nahe einer #ertrinkenden Kuh#, |wäre|wären|",
        }) } });

    Set(JABU_JABUS_BELLY_MQ_SECOND_ROOM_UPPER_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#moving anatomy# creates a path to",
            .french  = "un #organe descendant# mène à",
            .spanish = "un #ser movedizo entre paredes# conduce a",
            .italian = "un #intervento chirurgico# apre la via per",
            .german  = "nahe sich #bewegender Anatomie#, |wäre|wären|",
        }) } });

    Set(JABU_JABUS_BELLY_MQ_BASEMENT_NEAR_SWITCHES_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #pair of digested cows# hold",
            .french  = "#deux bœufs digérés# détiennent",
            .spanish = "un #par de digeridas vacas# otorgan",
            .italian = "una #coppia di mucche digerite# nasconde",
            .german  = "nahe #zwei halb-verdauten Kühen#, |wäre|wären|",
        }) } });

    Set(JABU_JABUS_BELLY_MQ_BASEMENT_NEAR_VINES_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #pair of digested cows# hold",
            .french  = "#deux bœufs digérés# détiennent",
            .spanish = "un #par de digeridas vacas# otorgan",
            .italian = "una #coppia di mucche digerite# nasconde",
            .german  = "nahe #zwei halb-verdauten Kühen#, |wäre|wären|",
        }) } });

    Set(JABU_JABUS_BELLY_MQ_NEAR_BOSS_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "the #final cows' reward# in a deity's belly is",
            .french  = "le #cadeau des dernières vaches# estomacales est",
            .spanish = "las #vacas al final# de la tripa de cierta deidad otorgan",
            .italian = "il #premio dell'ultima mucca inghiottita# è",
            .german  = "nahe #den letzten Kühen# im Bauche einer Gottheit, |wäre|wären|",
        }) } });

    Set(JABU_JABUS_BELLY_MQ_FALLING_LIKE_LIKE_ROOM_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#cows protected by falling monsters# in a deity's belly guard",
            .french  = "des #vaches protégées par des monstres tombants# cachent",
            .spanish = "unas #vacas custodiadas por monstruos del techo# de la tripa de cierta deidad otorgan",
            .italian = "delle #mucche inghiottite liberano dei mostri# per difendere",
            .german  = "nahe, von #herabfallenden Monstern beschützten Kühen#, |wäre|wären|",
        }) } });

    Set(JABU_JABUS_BELLY_MQ_BOOMERANG_ROOM_SMALL_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a school of #stingers swallowed by a deity# guard",
              .french  = "les #raies avalées par le gardien# protègent",
              .spanish = "unos #stingers engullidos por cierta deidad# guardan",
              .italian = "una divinità ha inghiottito #un banco di trigoni volanti# con",
              .german  = "nahe eines #verschluckten Fischschwarms#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "a school of #stingers swallowed by Jabu-Jabu# guard",
              .french  = "les #mantas avalées par Jabu-Jabu# protègent",
              .spanish = "unos #stingers engullidos por Jabu-Jabu# guardan",
              .italian = "#un banco di trigoni volanti# nella pancia di Jabu Jabu protegge",
              .german  = "nahe #Fischen in Jabu-Jabus Bauch#, |wäre|wären|",
          }) });

    Set(JABU_JABUS_BELLY_MQ_BOOMERANG_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a school of #stingers swallowed by a deity# guard",
              .french  = "les #raies avalées par le gardien# protègent",
              .spanish = "unos #stingers engullidos por cierta deidad# guardan",
              .italian = "una divinità ha inghiottito #un banco di trigoni volanti# con",
              .german  = "nahe eines #verschluckten Fischschwarms#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "a school of #stingers swallowed by Jabu-Jabu# guard",
              .french  = "les #mantas avalées par Jabu-Jabu# protègent",
              .spanish = "unos #stingers engullidos por Jabu-Jabu# guardan",
              .italian = "#un banco di trigoni volanti# nella pancia di Jabu Jabu protegge",
              .german  = "nahe #Fischen in Jabu-Jabus Bauch#, |wäre|wären|",
          }) });

    Set(JABU_JABUS_BELLY_MQ_NEAR_COW_BOTTOM_GREEN_RUPEE, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#deep in belly juice near a steak# you'll find",
              .french  = "#au fond d'un lac gastrique contenant du steak# gît",
              .italian = "#in profondità nei succhi gastrici che digeriscono una bistecca# troverai",
          }) },
          .clear = Text({
              .english = "#on the bottom of water in Jabu's Belly near a cow# is",
              .french  = "#au fond de l'eau du ventre de Jabu-Jabu où nage une vache# gît",
              .italian = "#nella pancia di Jabu Jabu, sul fondo dell'acqua in cui è immersa una mucca#, troverai",
          }) });

    Set(JABU_JABUS_BELLY_MQ_NEAR_COW_MIDDLE_GREEN_RUPEE, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#halfway in belly juice near a steak# you'll find",
              .french  = "#à mi-profondeur d'un lac gastrique contenant du steak# gît",
              .italian = "#a mollo nei succhi gastrici che digeriscono una bistecca# troverai",
          }) },
          .clear = Text({
              .english = "#in the middle of water in Jabu's Belly near a cow# is",
              .french  = "#à mi-profondeur de l'eau du ventre de Jabu-Jabu où nage une vache# gît",
              .italian = "#nella pancia di Jabu Jabu, in mezzo all'acqua in cui è immersa una mucca#, troverai",
          }) });

    Set(JABU_JABUS_BELLY_MQ_NEAR_COW_TOP_GREEN_RUPEE, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#almost floating in belly juice near a steak# you'll find",
              .french  = "#vers la surface d'un lac gastrique contenant du steak# gît",
              .italian = "#quasi a galla nei succhi gastrici che digeriscono una bistecca# troverai",
          }) },
          .clear = Text({
              .english = "#near the top of water in Jabu's Belly near a cow# is",
              .french  = "vers la surface de l'eau du ventre de Jabu-Jabu où nage une vache# gît",
              .italian = "#nella pancia di Jabu Jabu, vicino al pelo dell'acqua in cui è immersa una mucca#, troverai",
          }) });

    Set(JABU_JABUS_BELLY_BARINADE_HEART, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "the #Bio-Electric Anemone# holds",
              .french  = "l'#anémone bioélectrique# possède",
              .spanish = "la #anémona bioeléctrica# porta",
              .italian = "l'#anemone bio-elettrico# possiede",
              .german  = "nahe dem #elektroterrestrischen Biotentakel#, |wäre|wären|",
          }) },
          .clear = Text({
              .english = "#Barinade# holds",
              .french  = "#Barinade# possède",
              .spanish = "#Barinade# porta",
              .italian = "#Cnidade# possiede",
              .german  = "nahe #Barinade#, |wäre|wären|",
          }) });

    Set(JABU_JABUS_BELLY_GS_LOBBY_BASEMENT_LOWER, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider resting near a princess# in Jabu-Jabu's Belly holds",
            .french  = "une #Skulltula près de la princesse dans le ventre de Jabu-Jabu# a",
            .spanish = "una #Skulltula junto a una princesa# en la Tripa de Jabu-Jabu otorga",
            .italian = "un #ragno vicino a una principessa# nella pancia di Jabu Jabu ha",
            .german  = "in einer #Spinne, nahe einer Prinzessin# in Jabu-Jabus Bauch, |wäre|wären|",
        }) } });

    Set(JABU_JABUS_BELLY_GS_LOBBY_BASEMENT_UPPER, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider resting near a princess# in Jabu-Jabu's Belly holds",
            .french  = "une #Skulltula près de la princesse dans le ventre de Jabu-Jabu# a",
            .spanish = "una #Skulltula junto a una princesa# en la Tripa de Jabu-Jabu otorga",
            .italian = "un #ragno vicino a una principessa# nella pancia di Jabu Jabu ha",
            .german  = "in einer #Spinne, nahe einer Prinzessin# in Jabu-Jabus Bauch, |wäre|wären|",
        }) } });

    Set(JABU_JABUS_BELLY_GS_NEAR_BOSS, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#jellyfish surround a spider# holding",
            .french  = "une #Skulltula entourée de méduses dans le ventre de Jabu-Jabu# a",
            .spanish = "una #Skulltula rodeada de medusas# otorga",
            .italian = "un #ragno circondato da meduse# possiede",
            .german  = "in einer #Spinne nahe Quallen#, |wäre|wären|",
        }) } });

    Set(JABU_JABUS_BELLY_GS_WATER_SWITCH_ROOM, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider guarded by a school of stingers# in Jabu-Jabu's Belly holds",
            .french  = "une #Skulltula protégée par des raies dans le ventre de Jabu-Jabu# a",
            .spanish = "una #Skulltula rodeada por unos stingers# en la Tripa de Jabu-Jabu otorga",
            .italian = "un #ragno protetto da trigoni volanti# nasconde",
            .german  = "in einer #Spinne, nahe eines Fischschwarms# in Jabu-Jabus Bauch",
        }) } });

    Set(JABU_JABUS_BELLY_MQ_GS_TAILPASARAN_ROOM, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider surrounded by electricity# in Jabu-Jabu's Belly holds",
            .french  = "une #Skulltula entourée d'électricité dans le ventre de Jabu-Jabu# a",
            .spanish = "una #Skulltula rodeada de electricidad# en la Tripa de Jabu-Jabu otorga",
            .italian = "un #ragno circondato da trivolt# nasconde",
            .german  = "in einer, #von Elektrizität umgebenen Spinne# in Jabu-Jabus Bauch, |wäre|wären|",
        }) } });

    Set(JABU_JABUS_BELLY_MQ_GS_BOOMERANG_CHEST_ROOM, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider guarded by a school of stingers# in Jabu-Jabu's Belly holds",
            .french  = "une #Skulltula protégée par des raies dans le ventre de Jabu-Jabu# a",
            .spanish = "una #Skulltula protegida por unos stingers# en la Tripa de Jabu-Jabu otorga",
            .italian = "un #ragno protetto da trigoni volanti# nasconde",
            .german  = "in einer #Spinne, nahe eines Fischschwarms# in Jabu-Jabus Bauch",
        }) } });

    Set(JABU_JABUS_BELLY_MQ_GS_NEAR_BOSS, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider in a web within Jabu-Jabu's Belly# holds",
            .french  = "une #Skulltula sur une toile dans le ventre de Jabu-Jabu# a",
            .spanish = "una #Skulltula sobre una red# en la Tripa de Jabu-Jabu otorga",
            .italian = "un #ragno sopra una rete# nella pancia di Jabu Jabu nasconde",
            .german  = "in einer, #Spinne in einem Netz in Jabu-Jabus Bauch#, |wäre|wären|",
        }) } });

    Set(JABU_JABUS_BELLY_DEKU_SCRUB, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #scrub in a deity# sells",
            .french  = "la #peste Mojo dans le ventre du gardien# vend",
            .spanish = "un #deku dentro de cierta deidad# vende",
            .italian = "un #cespuglio inghiottito# vende",
            .german  = "die Ware, eines #Deku-Händlers in einer Gottheit#, |wäre|wären|",
        }) } });
}
