#include "custom_messages.hpp"

#include "message_utils.hpp"
#include "patch.hpp"
#include "settings.hpp"
#include "shops.hpp"

#include "s_message.h"

namespace CustomMessages {

void CreateTrapMessages(void) {
    Text foolText({
        .english = "#FOOL!#",
        .french  = "#IDIOT!#",
        .spanish = "#¡TONTO!#",
        .italian = "#STOLTO!#",
        .german  = "#NARR!#",
    });
    foolText.AddColorsAndFormat({ QM_RED }, MANUAL_NEWLINES)
        .Replace(INSTANT_TEXT_ON(), INSTANT_TEXT_ON() + CENTER_TEXT());
    CreateMessage(0x9001, 0, 2, 3, foolText);

    Text rupoorMsg({
        .english = "You got a #Rupoor#!&You lost some rupees.",
        .french  = "Vous obtenez un #roupir#!&Vous perdez des rubis.",
        .spanish = "¡Has obtenido una #Rupobre#!&Significa que has perdido unas rupias.",
        .italian = "Hai ottenuto una #Baba Rupia#!&Hai perso delle rupie.",
        .german  = "Du hast eine #Rubinfalle# gefunden!&Du hast einige Rubine verloren.",
    });
    CreateMessage(0x9002, 0, 2, 3, rupoorMsg.AddColorsAndFormat({ QM_RED }));

    Text baseCurseText({
        .english = "You've been #cursed#!",
        .french  = "Un #sort# vous a été jeté!",
        .spanish = "¡Has sido #hechizado#!",
        .italian = "Sei caduto vittima di una #maledizione#!",
        .german  = "Du wurdest #verflucht#!",
    });
    std::vector<Text> curseDescriptions = {
        Text({
            .english = "You can't use your #shield#!",
            .french  = "Vous ne pouvez pas utiliser votre #bouclier#!",
            .spanish = "¡No puedes usar tu #escudo#!",
            .italian = "Non puoi usare lo #scudo#!",
            .german  = "Du kannst deinen #Schild# nicht mehr benutzen!",
        }),
        Text({
            .english = "Your sword #can't hit# anything!",
            .french  = "Votre épée #ne peut rien toucher#!",
            .spanish = "¡Tu espada #no puede golpear# nada!",
            .italian = "La tua spada #non può colpire# nulla!",
            .german  = "Dein Schwert #verfehlt# absolut alles!",
        }),
        Text({
            .english = "You are #confused#!",
            .french  = "Vous êtes #confus#!",
            .spanish = "¡Estás #confundido#!",
            .italian = "Sei #confuso#!",
            .german  = "Du bist #verwirrt#!",
        }),
        Text({
            .english = "Terrain is #invisible#!",
            .french  = "Le terrain est #invisible#!",
            .spanish = "¡El terreno es #invisible#!",
            .italian = "Il terreno è #invisibile#!",
            .german  = "Die Umgebung ist #unsichtbar#!",
        }),
        Text({
            .english = "Many things are #invisible#!",
            .french{
                .NA  = "Plein de choses sont #invisibles#!",
                .EUR = "Plein de choses sont #invisibles# !",
            },
            .spanish = "¡Muchos objetos están #invisible#!",
            .italian = "Molte cose sono #invisibili#!",
            .german  = "Viele Dinge sind #unsichtbar#!",
        }),
        Text({
            .english = "You are feeling #sluggish#...",
            .french  = "Vous vous sentez #léthargique#...",
            .spanish = "Te sientes #lento#...",
            .italian = "Ti senti un po' #fiacco#...",
            .german  = "Du fühlst dich #träge#...",
        }),
        Text({
            .english = "#Navi# disappeared!",
            .french{
                .NA  = "#Navi# a disparu!",
                .EUR = "#Navi# a disparu !",
            },
            .spanish = "¡#Navi# ha desaparecido!",
            .italian = "#Navi# è sparita!",
            .german  = "#Navi# ist verschwunden!",
        }),
        Text({
            .english = "The world is #crooked#!",
            .french  = "Le monde est #penché#!",
            .spanish = "¡El mundo está #torcido#!",
            .italian = "Il mondo si è #inclinato#!",
            .german  = "Die Welt wurde #gedreht#!",
        }),
        Text({
            .english = "The camera is #unstable#!",
            .french  = "La caméra est #instable#!",
            .spanish = "¡La cámara está #inestable#!",
            .italian = "La visuale è #impazzita#!",
            .german  = "Die Kameraperspektive #ändert sich stetig#!",
        }),
    };
    for (u32 i = 0; i < curseDescriptions.size(); i++) {
        Text curseText = baseCurseText + "&" + curseDescriptions[i];
        curseText.AddColorsAndFormat({ QM_RED, QM_RED }, MANUAL_NEWLINES)
            .Replace(INSTANT_TEXT_ON(), INSTANT_TEXT_ON() + CENTER_TEXT())
            .Replace(NEWLINE(), NEWLINE() + CENTER_TEXT())
            .Replace(MESSAGE_END(), CLOSE_AFTER(120) + MESSAGE_END());
        CreateMessage(CURSETRAP_TEXT_BASE_INDEX + i, 0, 2, 3, curseText);
    }
}

} // namespace CustomMessages
