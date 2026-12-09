#include "hints.hpp"

void HintText::InitTable_Exclude_IceCavern() {
    Set(ICE_CAVERN_MAP_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#winds of ice# surround",
            .french  = "#figé dans la glace rouge# gît",
            .spanish = "#heladas borrascas# rodean",
            .italian = "dei #soffi gelati# circondano",
            .german  = "von #eisigen Winden umgeben#, |wäre|wären|",
        }) } });

    Set(ICE_CAVERN_COMPASS_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #wall of ice# protects",
            .french  = "#un mur de glace rouge# cache",
            .spanish = "una #gélida pared# protege",
            .italian = "un #muro di ghiaccio# cela",
            .german  = "hinter einer #Wand aus Eis#, |wäre|wären|",
        }) } });

    Set(ICE_CAVERN_IRON_BOOTS_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #monster in a frozen cavern# guards",
            .french  = "le #monstre de la caverne de glace# protège",
            .spanish = "un #monstruo de una helada caverna# guarda",
            .italian = "un #guardiano in una caverna ghiacciata# protegge",
            .german  = "nahe eines #Monsters einer gefrorenen Höhle#, |wäre|wären|",
        }) } });

    Set(ICE_CAVERN_FREESTANDING_POH, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #wall of ice# protects",
            .french  = "un #mur de glace rouge# cache",
            .spanish = "una #gélida pared# protege",
            .italian = "un #muro di ghiaccio# cela",
            .german  = "hinter einer #Wand aus Eis#, |wäre|wären|",
        }) } });

    Set(ICE_CAVERN_RED_ICE_BLUE_RUPEE, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "#some Gatorade will melt#",
              .french  = "#de la grenadine glacée# contient",
              .italian = "#un po' di Gatorade può scongelare#",
          }) },
          .clear = Text({
              .english = "melting #the red ice in the first Ice Cavern room# will give",
              .french  = "#une fonte de glace rouge dans la 1ère pièce de la caverne polaire# libère",
              .italian = "il #ghiaccio rosso nella prima stanza della caverna di ghiaccio# contiene",
          }) });

    HintClarityLevels floatingRupees{
        .obscure{ Text({
            .english = "apparently #cold cancels out gravity# on",
            .french  = "#le froid semble faire oublier la gravité# à",
            .italian = "apparentemente #il freddo annulla la forza di gravità# per",
        }) },
        .clear = Text({
            .english = "#the rupees floating above the push blocks in Ice Cavern# are",
            .french  = "#un rubis survolant les blocs glissants de la caverne polaire# est",
            .italian = "#a mezz'aria nella caverna di ghiaccio# puoi veder fluttuare",
        }),
    };
    Set(ICE_CAVERN_PUSH_BLOCK_ROOM_RED_RUPEE_1, HintCategory::Exclude, HintClarityLevels(floatingRupees));
    Set(ICE_CAVERN_PUSH_BLOCK_ROOM_RED_RUPEE_2, HintCategory::Exclude, HintClarityLevels(floatingRupees));
    Set(ICE_CAVERN_PUSH_BLOCK_ROOM_RED_RUPEE_3, HintCategory::Exclude, HintClarityLevels(floatingRupees));

    Set(ICE_CAVERN_MAP_CHEST_ROOM_HEART_1, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #repository for cold hearts# includes",
              .italian = "saltando da un #ponte frigido# puoi trovare",
          }) },
          .clear = Text({
              .english = "one of #the hearts in Ice Cavern on a platform# is",
              .italian = "un #cuore su una piattaforma# nella caverna di ghiaccio",
          }) });

    Set(ICE_CAVERN_MAP_CHEST_ROOM_HEART_2, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #repository for cold hearts# includes",
              .italian = "saltando da un #ponte frigido# puoi trovare",
          }) },
          .clear = Text({
              .english = "one of #the hearts in Ice Cavern on a platform# is",
              .italian = "un #cuore su una piattaforma# nella caverna di ghiaccio",
          }) });

    Set(ICE_CAVERN_MAP_CHEST_ROOM_HEART_3, HintCategory::Exclude,
        { .obscure{ Text({
              .english = "a #repository for cold hearts# includes",
              .italian = "saltando da un #ponte frigido# puoi trovare",
          }) },
          .clear = Text({
              .english = "one of #the hearts in Ice Cavern on a platform# is",
              .italian = "un #cuore su una piattaforma# nella caverna di ghiaccio",
          }) });

    Set(ICE_CAVERN_MQ_IRON_BOOTS_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #monster in a frozen cavern# guards",
            .french  = "le #monstre de la caverne de glace# protège",
            .spanish = "un #monstruo de una helada caverna# guarda",
            .italian = "un #guardiano in una caverna ghiacciata# protegge",
            .german  = "nahe eines #Monsters einer gefrorenen Höhle#, |wäre|wären|",
        }) } });

    Set(ICE_CAVERN_MQ_COMPASS_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#winds of ice# surround",
            .french  = "#entouré de vent glacial# gît",
            .spanish = "#heladas borrascas# rodean",
            .italian = "dei #soffi gelati# circondano",
            .german  = "von #eisigen Winden umgeben#, |wäre|wären|",
        }) } });

    Set(ICE_CAVERN_MQ_MAP_CHEST, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #wall of ice# protects",
            .french  = "#un mur de glace rouge# cache",
            .spanish = "una #gélida pared# protege",
            .italian = "un #muro di ghiaccio# cela",
            .german  = "hinter einer #Wand aus Eis#, |wäre|wären|",
        }) } });

    Set(ICE_CAVERN_MQ_FREESTANDING_POH, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#winds of ice# surround",
            .french  = "#entouré de vent glacial# gît",
            .spanish = "#heladas borrascas# rodean",
            .italian = "dei #soffi gelati# circondano",
            .german  = "von #eisigen Winden umgeben#, |wäre|wären|",
        }) } });

    Set(ICE_CAVERN_GS_PUSH_BLOCK_ROOM, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider above icy pits# holds",
            .french  = "une #Skulltula au dessus d'un goufre glacial# a",
            .spanish = "una #Skulltula sobre gélidos vacíos# otorga",
            .italian = "un ragno #sopra un crepaccio nel ghiaccio# cela",
            .german  = "in einer #Spinne über eisigen Abgründen#, |wäre|wären|",
        }) } });

    Set(ICE_CAVERN_GS_SPINNING_SCYTHE_ROOM, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "#spinning ice# guards a spider holding",
            .french  = "une #Skulltula près de deux lames de glace# a",
            .spanish = "unos #témpanos giratorios# custodian una Skulltula que otorga",
            .italian = "un ragno #sopra un tritaghiaccio# nasconde",
            .german  = "in einer, von #rotierendem Eis# geschützten Spinne, |wäre|wären|",
        }) } });

    Set(ICE_CAVERN_GS_HEART_PIECE_ROOM, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider behind a wall of ice# hides",
            .french  = "une #Skulltula derrière un mur de glace# a",
            .spanish = "una #Skulltula tras una gélida pared# otorga",
            .italian = "un #ragno dietro un muro di ghiaccio# cela",
            .german  = "in einer #Spinne hinter einer Wand aus Eis#, |wäre|wären|",
        }) } });

    Set(ICE_CAVERN_MQ_GS_SCARECROW, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider above icy pits# holds",
            .french  = "une #Skulltula au dessus d'un goufre glacial# a",
            .spanish = "una #Skulltula sobre gélidos vacíos# otorga",
            .italian = "un ragno #presso un crepaccio nel ghiaccio# cela",
            .german  = "in einer #Spinne über eisigen Abgründen#, |wäre|wären|",
        }) } });

    Set(ICE_CAVERN_MQ_GS_ICE_BLOCK, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #web of ice# surrounds a spider with",
            .french  = "une #Skulltula protégée d'une toile glacée# a",
            .spanish = "una #gélida red# rodea a una Skulltula que otorga",
            .italian = "un #ragno in una tela di ghiaccio# si nasconde con",
            .german  = "in einer Spinne in #eisigen Spinnenweben#, |wäre|wären|",
        }) } });

    Set(ICE_CAVERN_MQ_GS_RED_ICE, HintCategory::Exclude,
        { .obscure{ Text({
            .english = "a #spider in fiery ice# hoards",
            .french  = "une #Skulltula figée dans la glace rouge# a",
            .spanish = "una #Skulltula tras un ardiente hielo# otorga",
            .italian = "un ragno nel #fuoco ghiacciato# ha",
            .german  = "in einer #Spinne in feurigem Eis#, |wäre|wären|",
        }) } });
}
