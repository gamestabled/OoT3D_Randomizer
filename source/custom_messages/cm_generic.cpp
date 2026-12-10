#include "custom_messages.hpp"

#include "debug.hpp"
#include "message_utils.hpp"
#include "patch.hpp"
#include "settings.hpp"
#include "shops.hpp"

#include "s_item.h"
#include "s_message.h"

namespace CustomMessages {

void CreateGeneralMessages(void) {
    Text gsToken({
        .english = "You destroyed a #Gold Skulltula#. You got a&token proving you destroyed it!&&You have "
                   "#<count># tokens!",
        .french{
            .NA  = "Vous venez de détruire une #Skulltula d'or#!&Ce jeton prouve votre prouesse!&&Vous avez "
                   "#<count># jetons!",
            .EUR = "Vous venez de détruire une #Skulltula d'or# !&Ce symbole prouve votre haut fait !&&Vous "
                   "avez #<count># crânes d'or !",
        },
        .spanish = "¡Has eliminado una #skulltula dorada# y has&conseguido un símbolo para "
                   "probarlo!&&¡Tienes #<count># símbolos!",
        .italian = "Hai eliminato un'#Aracnula d'oro#.&Il teschio d'oro attesta la tua impresa!&&Hai "
                   "#<count># teschi!",
        .german  = "Du hast eine #Goldene Skulltula #zerstört.&Du erhältst dafür ein Skulltula-Symbol&als "
                   "Beweis! Du besitzt nun #<count># Symbole!",
    });
    gsToken.AddColorsAndFormat({ QM_RED }, MANUAL_NEWLINES).Replace("<count>", SKULLTULAS_DESTROYED());

    // Gold Skulltula Tokens (there are two text IDs the game uses)
    for (const u32 textId : { 0xB4, 0xB5 }) {
        CreateMessage(textId, 0, 2, 3, gsToken);
    }

    Text bombchuPurchasePrompt({
        .english = "Bombchu (10): 99 Rupees&&<choice>#Buy&Don't buy#",
        .french{
            .NA  = "Bombchus (10): 99 rubis&&<choice>#Acheter&Ne pas acheter#",
            .EUR = "Missiles teigneux (10): 99 rubis&&<choice>#Acheter&Ne pas acheter#",
        },
        .spanish = "Bombchus (10): 99 rupias&&<choice>#Comprar&No comprar#",
        .italian = "10 radiomine - 99 rupie&&<choice>#Compra&Non comprare#",
        .german  = "Krabbelminen (10 Stück): 99 Rubine&&<choice>#Kaufen!&Nicht kaufen!#",
    });
    bombchuPurchasePrompt.AddColorsAndFormat({ QM_GREEN }, MANUAL_NEWLINES).Replace("<choice>", TWO_WAY_CHOICE());
    CreateMessage(0x8C, 0, 2, 3, bombchuPurchasePrompt);

    Text bombchuShopDescription({
        .english = "#Bombchu (10): 99 Rupees#&These look like toy mice, but they're&actually self-propelled "
                   "time bombs!",
        .french{
            .NA  = "#Bombchus (10): 99 rubis#&Profilée comme une souris mécanique, il&s'agit en fait d'une "
                   "bombe à retardement&autopropulsée!",
            .EUR = "#Missiles Teigneux (10): 99 rubis#&Profilées comme des souris mécaniques,&ces armes sont "
                   "destructrices !!!",
        },
        .spanish = "#Bombchus (10): 99 rupias#&Aunque parezcan ratoncitos de juguete,&¡son bombas de "
                   "relojería autopropulsadas!",
        .italian = "#10 radiomine - 99 rupie#&Assomigliano a un topolino,&ma in realtà sono bombe "
                   "a&orologeria autoguidate!",
        .german  = "#Krabbelminen (10 Stück): 99 Rubine#&Sieht aus wie eine Spielzeugmaus,&ist aber eine "
                   "selbstgesteuerte Zeitbombe!",
    });
    bombchuShopDescription.AddColorsAndFormat({ QM_RED }, MANUAL_NEWLINES)
        .Replace(MESSAGE_END(), SHOP_MESSAGE_BOX() + MESSAGE_END());
    CreateMessage(0xBC, 0, 2, 3, bombchuShopDescription);

    Text masterSwordText({
        .english = "<icon>You got the #Master Sword#!&This sacred blade is the only weapon&capable of "
                   "defeating the #Evil King#!",
        .french{
            .NA  = "<icon>Vous obtenez l'#épée maîtresse#!&Cette lame sacrée est l'unique&arme capable de "
                   "vaincre le&#seigneur du Malin#!",
            .EUR = "<icon>Vous obtenez l'#épée de légende# !&Cette lame sacrée est l'unique&arme capable de "
                   "vaincre le&#seigneur du Malin# !",
        },
        .spanish = "<icon>¡Has obtenido la #Espada Maestra#!&¡Esta espada sagrada es la única arma&capaz de "
                   "derrotar al #Rey Malvado#!",
        .italian = "<icon>Hai ottenuto la #spada suprema#!&Questa spada sacra è l'unica arma&in grado di "
                   "sconfiggere il #re del male#!",
        .german  = "<icon>Das #Master-Schwert#!&Nur diese heilige Klinge ist dazu&in der Lage, den "
                   "#Großmeister des&Bösen #zu bezwingen!",
    });
    masterSwordText.AddColorsAndFormat({ QM_RED, QM_GREEN }, MANUAL_NEWLINES)
        .Replace("<icon>", ITEM_OBTAINED(ITEM_SWORD_MASTER));
    CreateMessage(0x9309, 0, 2, 3, masterSwordText);

    Text tycoonWalletText({
        .english = "<icon>You got a #Tycoon's Wallet#!&It's gigantic! Now you can carry&up to #999 Rupees#!",
        .french{
            .NA  = "<icon>Vous obtenez la #poche de star#!&Elle peut contenir jusqu'à #999 rubis#!&C'est "
                   "gigantesque!",
            .EUR = "<icon>Vous obtenez la #bourse de star# !&Elle peut contenir jusqu'à #999 rubis# !&C'est "
                   "gigantesque !",
        },
        .spanish = "<icon>¡Has conseguido una #bolsa para ricachones#!&¡Qué descomunal! Ya puedes "
                   "llevar&hasta #999 rupias#!",
        .italian = "<icon>Hai ottenuto il #portarupie di lusso#!&È colossale! Ora potrai portare&fino a #999 "
                   "rupie#!",
        .german  = "<icon>Die #Tycoon-Börse#!&Sie ist gigantisch! Jetzt kannst&du bis zu #999 Rubine #tragen!",
    });
    tycoonWalletText.AddColorsAndFormat({ QM_RED, QM_YELLOW }, MANUAL_NEWLINES)
        .Replace("<icon>", ITEM_OBTAINED(ITEM_WALLET_GIANT));
    CreateMessage(0x09F7, 0, 2, 3, tycoonWalletText);

    Text sariaSongText({
        .english = "Have you tried talking to the gossip&stones around Hyrule? They might have&some good advice... "
                   "Hee hee!^If you learn something from the gossip stones,&I will remember it!<event>",
        .french  = "As-tu parlé aux pierres à potins&dans Hyrule? Elles sont de bons conseils...&Hi hi!^Si "
                   "elles te révèlent quelque chose,&je m'en souviendrai!<event>",
        .spanish = "¿Has probado a consultarle a las&piedras chismosas esparcidas por Hyrule? Puede&que sean "
                   "de ayuda a tu empresa... ¡Ji, ji!^¡Puedo recordarte todo lo que aprendas de ellas,&si "
                   "así lo deseas!<event>",
        .italian = "Hai provato a parlare alle pietre&del pettegolezzo in giro per Hyrule?&Potrebbero darti "
                   "qualche buon consiglio...^Mi ricorderò tutto ciò che ti diranno, quindi&chiamami se vuoi "
                   "ascoltarle di nuovo!<event>",
        .german  = "Hast du schon mit den Mythensteinen,&die in ganz Hyrule verteilt sind,&gesprochen? Sie könnten "
                   "dir nützliche&Hinweise geben... Hi hi!^Wenn du etwas Hilfreiches von ihnen&erfährst und es "
                   "vergessen solltest,&frag mich nur. Ich kann mir so etwas&ziemlich gut merken!<event>",
    });
    sariaSongText.AddColorsAndFormat({ QM_RED, QM_GREEN }, MANUAL_NEWLINES)
        .Replace("<icon>", ITEM_OBTAINED(ITEM_SWORD_MASTER))
        .Replace("<event>", EVENT_TRIGGER());
    CreateMessage(0x0A00, 0, 2, 3, sariaSongText);

    // Business Scrubs
    // The less significant byte represents the price of the item
    for (u32 price = 0; price <= 95; price += 5) {
        Text scrubText({
            .english = "I'll sell you something good for #999 Rupees#!&&<choice>#OK&No way#",
            .french  = "Je te vends un truc super pour #999 Rubis#!&&<choice>#D'accord&Hors de question#",
            .spanish = "¡Te puedo vender algo bueno por #999 rupias#!&&<choice>#Vale&Ni hablar#",
            .italian = "Ti venderò una bella cosa per #999 rupie#!&&<choice>#Va bene&Non ci penso nemmeno#",
            .german  = "Ich verkaufe dir etwas Tolles für #999 Rubine#!&&<choice>#Her damit!&Niemals!#",
        });
        scrubText.AddColorsAndFormat({ QM_RED, QM_GREEN }, MANUAL_NEWLINES)
            .Replace("<choice>", TWO_WAY_CHOICE())
            .Replace("999", std::to_string(price));
        CreateMessage(0x9000 + price, 0, 0, 0, scrubText);
    }

    // Talon (this is to prevent accidentally skipping Malon in HC)
    Text talonText({
        .english = "You should go talk to my daughter Malon,&she has an item for you.&<speed3>.........<speed0>^I "
                   "have to think about some stuff now,&please don't distract me.",
        .french  = "Zzzz... Muh... Malon...&Parler avec... Malon...&<speed3>.........<speed0>^Si "
                   "fatigué...&Quelle vie...",
        .spanish = "Habla con Malon, tiene algo que darte...<speed3>.........<speed0>",
        .italian = "Dovresti andare a parlare a mia figlia&Malon, ha un oggetto per "
                   "te.&<speed3>.........<speed0>^Ora devo pensare a delle cose serie,&non distrarmi per favore.",
        .german  = "Du solltest mit meiner Tochter Malon&sprechen, sie hat etwas für "
                   "dich.&<speed3>.........<speed0>^Ich muss über etwas nachdenken,&bitte störe mich nicht weiter.",
    });
    talonText.AddColorsAndFormat({}, MANUAL_NEWLINES)
        .Replace("<speed3>", SET_SPEED(3))
        .Replace("<speed0>", SET_SPEED(0));
    CreateMessage(0x9100, 0, 2, 0, talonText);

    Text bowShootingGalleryReminderText({
        .english = "Come back when you have your own bow&and you'll get a #different prize#!<close>",
        .french  = "J'aurai #une autre récompense# pour toi&lorsque tu auras ton propre arc.<close>",
        .spanish = "Si regresas cuando tienes tu propio arco,&recibirás #otro premio#.<close>",
        .italian = "Torna quando avrai un tuo arco personale&e riceverai un #altro premio#!<close>",
        .german  = "Komm wieder sobald du deinen eigenen Bogen&hast, um einen #speziellen Preis# zu "
                   "erhalten!<close>",
    });
    bowShootingGalleryReminderText.AddColorsAndFormat({ QM_RED }, MANUAL_NEWLINES).Replace("<close>", CLOSE_AFTER(255));
    CreateMessage(0x9140, 0, 0, 0, bowShootingGalleryReminderText);

    // Shopsanity items
    // 64 textboxes, 2 for each of 32 potential shopsanity items
    for (u32 itemIdx = 0; itemIdx < NonShopItems.size(); itemIdx++) {
        Text name         = NonShopItems[itemIdx].Name;
        std::string price = std::to_string(NonShopItems[itemIdx].Price);
        name.Replace("Link", PLAYER_NAME()); // for "Dark Link Soul" item
        // Prevent names from being too long and overflowing textbox
        constexpr const char* priceNewLine = "&                                        ";
        auto chooseByLength                = [](const std::string name, const std::string withShortName,
                                 const std::string withLongName) {
            return name.length() <= 30 ? withShortName : withLongName;
        };
        Text priceSeparator({
            .english{
                .NA  = chooseByLength(name.GetEnglish().GetNA(), ": ", priceNewLine),
                .EUR = chooseByLength(name.GetEnglish().GetEUR(), ": ", priceNewLine),
            },
            .french{
                .NA  = chooseByLength(name.GetFrench().GetNA(), ": ", priceNewLine),
                .EUR = chooseByLength(name.GetFrench().GetEUR(), " : ", priceNewLine),
            },
            .spanish{
                .NA  = chooseByLength(name.GetSpanish().GetNA(), ": ", priceNewLine),
                .EUR = chooseByLength(name.GetSpanish().GetEUR(), ": ", priceNewLine),
            },
            .italian = chooseByLength(name.GetItalian(), " - ", priceNewLine),
            .german  = chooseByLength(name.GetGerman(), ": ", priceNewLine),
        });
        Text newlinesAfterPrice({
            .english{
                .NA  = chooseByLength(name.GetEnglish().GetNA(), "&&", "&"),
                .EUR = chooseByLength(name.GetEnglish().GetEUR(), "&&", "&"),
            },
            .french{
                .NA  = chooseByLength(name.GetFrench().GetNA(), "&&", "&"),
                .EUR = chooseByLength(name.GetFrench().GetEUR(), "&&", "&"),
            },
            .spanish{
                .NA  = chooseByLength(name.GetSpanish().GetNA(), "&&", "&"),
                .EUR = chooseByLength(name.GetSpanish().GetEUR(), "&&", "&"),
            },
            .italian = chooseByLength(name.GetItalian(), "&&", "&"),
            .german  = chooseByLength(name.GetGerman(), "&&", "&"),
        });

        Text nameAndPrice = name + priceSeparator + price +
                            Text({
                                .english = " Rupees",
                                .french  = " rubis",
                                .spanish = " rupias",
                                .italian = " rupie",
                                .german  = " Rubine",
                            });

        // Message to display when hovering over the item
        Text itemDescriptionText =
            Text{ "#" } + nameAndPrice + Text{ "#&" } +
            (NonShopItems[itemIdx].Repurchaseable
                 ? Text({
                       .english = "Special deal!&Buy as many as you want!",
                       .french  = "Offre spéciale!&Achetez-en à volonté!",
                       .spanish = "¡Oferta especial!&¡Compra todo lo que quieras!",
                       .italian = "Offerta speciale!&Compratene a volontà!",
                       .german  = "Sonderangebot!&Kauft so viel ihr wollt!",
                   })
                 : Text({
                       .english = "Special deal! ONE LEFT!&Get it while it lasts!",
                       .french  = "Offre spéciale! DERNIER EN STOCK!&Faites vite!",
                       .spanish = "¡Oferta especial! ¡SOLO QUEDA UNA UNIDAD!&¡Hazte con ella antes de que se agote!",
                       .italian = "Offerta speciale! ULTIMO PEZZO!&Affrettatevi ad aquistarlo!",
                       .german  = "Sonderangebot! NUR EINS AUF LAGER!&Schlagt zu solange ihr noch könnt!",
                   }));

        itemDescriptionText.AddColorsAndFormat({ QM_RED }, MANUAL_NEWLINES)
            .Replace(MESSAGE_END(), SHOP_MESSAGE_BOX() + MESSAGE_END());
        CreateMessage(0x9200 + itemIdx * 2, 0, 0, 0, itemDescriptionText);

        // Message to display when going to buy the item
        Text buyText = nameAndPrice + newlinesAfterPrice +
                       Text({
                           .english = "<choice>#Buy&Don't buy#",
                           .french  = "<choice>#Acheter&Ne pas acheter#",
                           .spanish = "<choice>#Comprar&No comprar#",
                           .italian = "<choice>#Compra&Non comprare#",
                           .german  = "<choice>#Kaufen!&Nicht kaufen!#",
                       });
        buyText.AddColorsAndFormat({ QM_GREEN }, MANUAL_NEWLINES).Replace("<choice>", TWO_WAY_CHOICE());
        CreateMessage(0x9200 + itemIdx * 2 + 1, 0, 0, 0, buyText);
    }

    // Easter egg
    Text mqUnlockText1({
        .english = "<center>Oh hey, you watched all the credits!&<center>Here's a prize for your "
                   "patience.&<center>Unlocking MQ and saving...&&<center>#Do not remove the Game "
                   "Card&<center>or turn the power off.#",
        .french  = "<center>Vous avez regardé le générique en entier!&<center>Voici une récompense pour votre "
                   "patience.&<center>Débloquage de Master Quest et sauvegarde...&&<center>#N'éteignez pas la "
                   "console et&<center>ne retirez pas la carte de jeu#",
        .spanish = "<center>Desbloqueando The Legend of Zelda&<center>Ocarina of Time 3D Master "
                   "Quest.&<center>Guardando. Espera un momento...&&<center>#No saques la tarjeta de "
                   "juego&<center>ni apagues la consola.#",
        .italian = "<center>Oh, hai guardato i crediti fino alla fine!&<center>Ecco un premio per la tua "
                   "pazienza.&<center>Sblocco MQ e salvataggio in corso...&&<center>#Non estrarre la scheda "
                   "di gioco&<center>e non spegnere la console.#",
        .german  = "<center>Oh, du hast dir den ganzen Abspann angeschaut!&<center>Hier ist eine Belohnung "
                   "für deine Geduld.&<center>Master Quest wird freigeschaltet...&&<center>#Bitte entferne "
                   "nicht die Karte und&<center>schalte das System nicht aus.#",
    });
    mqUnlockText1.AddColorsAndFormat({ QM_RED }, MANUAL_NEWLINES).Replace("<center>", CENTER_TEXT());
    CreateMessage(0x96F, 0, 2, 2, mqUnlockText1);
    Text mqUnlockText2({
        .english = "<center>Master Quest doesn't affect the Randomizer,&<center>so you can use 3 more save "
                   "slots now.&&<center>Thanks for playing!",
        .french  = "<center>Le randomizer désactive Master Quest,&<center>mais vous pouvez utiliser ses trois "
                   "emplacements&<center>de sauvegarde supplémentaires.&&<center>Merci d'avoir joué!",
        .spanish = "<center>¡Ya puedes jugar The Legend of Zelda&<center>Ocarina of Time 3D Master Quest!",
        .italian = "<center>Il Randomizer non cambierà in Master Quest,&<center>perciò ora puoi usare altri "
                   "3 file.&&<center>Grazie per aver giocato!",
        .german  = "<center>Master Quest beeinflusst den Randomizer&<center>nicht, dir stehen von jetzt an "
                   "nur 3&<center>weitere Speicherstände zur Verfügung.&&<center>Danke fürs Spielen!",
    });
    mqUnlockText2.AddColorsAndFormat({}, MANUAL_NEWLINES).Replace("<center>", CENTER_TEXT());
    CreateMessage(0x970, 0, 2, 3, mqUnlockText2);

    // Messages for the new Lake Hylia switch
    Text lakeSwitchText1({
        .english = "<center>Water level control system.&<center>Keep away!",
        .french  = "<center>Contrôle du niveau d'eau.&<center>Ne pas toucher!",
        .spanish = "<center>Control del nivel del agua.&<center>¡No te acerques!",
        .italian = "<center>Controllo del livello dell'acqua.&<center>Non toccare!",
        .german  = "<center>Wasserstand Kontrollsystem&<center>Finger weg!",
    });
    lakeSwitchText1.AddColorsAndFormat({}, MANUAL_NEWLINES).Replace("<center>", CENTER_TEXT());
    CreateMessage(0x346, 0, 1, 3, lakeSwitchText1);
    Text lakeSwitchText2({
        .english = "This switch is rustier than you think.^Something must be wrong with the pipe&system in "
                   "the Water Temple.",
        .french  = "Cet interrupteur est très rouillé.^Quelque chose ne va pas avec&la tuyauterie du Temple "
                   "de l'Eau.",
        .spanish = "El interruptor está más oxidado de lo que&aparenta.^Algo debe andar mal en el sistema "
                   "de&cañerías del Templo del Agua.",
        .italian = "Questo interruttore è più arrugginito di&quanto sembri.^Deve esserci qualche problema "
                   "nelle&tubature del Santuario dell'Acqua.",
        .german  = "Dieser Schalter scheint rostiger zu sein&als er aussieht.^Etwas muss mit dem "
                   "Leitungssystem&im Wassertempel nicht stimmen.",
    });
    lakeSwitchText2.AddColorsAndFormat({}, MANUAL_NEWLINES);
    CreateMessage(0x1B3, 0, 0, 3, lakeSwitchText2);

    // Treasure chest shop keys. If they're not randomized leave the base game text
    Text shopSmallKeyText;
    if (Settings::ShuffleChestMinigame.Is(SHUFFLECHESTMINIGAME_SINGLE_KEYS)) {
        shopSmallKeyText = Text({
            .english = "<icon>You got a #Treasure Chest Shop&Small Key#!",
            .french  = "<icon>Vous trouvez une #petite clé&de la chasse aux trésors#!",
            .spanish = "<icon>¡Has obtenido una #llave pequeña del&Cofre del Tesoro#!",
            .italian = "<icon>Hai ottenuto una #piccola chiave della&sala della fortuna#!",
            .german  = "<icon>Du hast einen #kleinen Schlüssel #der&#Truhenlotterie #erhalten!",
        });
    } else if (Settings::ShuffleChestMinigame.Is(SHUFFLECHESTMINIGAME_PACK)) {
        shopSmallKeyText = Text({
            .english = "<icon>You got all 6 #Treasure Chest Shop&Small Keys#!",
            .french  = "<icon>Vous trouvez les #petites clés&de la chasse aux trésors#!",
            .spanish = "<icon>¡Has obtenido todas las 6 #llaves&pequeñas del Cofre del Tesoro#!",
            .italian = "<icon>Hai ottenuto tutte e 6 le #piccole&chiavi della sala della fortuna#!",
            .german  = "<icon>Du hast das #Schlüsselbund #der&#Truhenlotterie #erhalten!",
        });
    }
    if (Settings::ShuffleChestMinigame.IsNot(SHUFFLECHESTMINIGAME_OFF)) {
        shopSmallKeyText.AddColorsAndFormat({ QM_RED }, MANUAL_NEWLINES)
            .Replace("<icon>", ITEM_OBTAINED(ITEM_KEY_SMALL));
        CreateMessage(0x0F3, 0, 2, 3, shopSmallKeyText);
    }

    // Poe Collector and Big Poes
    {
        Text poeSellingText({
            .english = "Oh, you brought a Poe today!^Hmmmm!^Very interesting! This is a #Big Poe#!^I'll buy "
                       "it for #50 Rupees#.^On top of that, I'll put #100 points# on&your card.^If you earn "
                       "#XXXX points#, you'll be a&happy man! Heh heh.",
            .french  = "Oh! Tu as apporté un fantôme!^Hmmmm!^Magnifique!&C'est une #Âme#!^Je t'en donne #50 "
                       "Rubis#.^Et en plus, j'inscris #100 points#&sur ta carte.^Obtiens #XXXX points# et tu "
                       "ne&seras pas déçu...&Hé hé hé.",
            .spanish = "¡Vaya! ¡Traes un poe!^¡Mmm! ¿A ver?^¡Qué interesante! ¡Es un #gran poe#!^Te daré #50 "
                       "rupias# por él.^Y además agregaré #100 puntos# a tu&tarjeta.^¡Si llegas a #XXXX "
                       "puntos#, serás muy feliz!&Je, je, je...",
            .italian = "Eccoti bello mio! Hai un Poo per me?^Sì???^Fantasmagorico! Questo è un #Grande "
                       "Poo#!^Ti do #50 Rupie#.^E aggiungo anche #100 punti# sulla tua&tessera! Sì, sono "
                       "molto generoso!^Se arrivi a #XXXX punti#, ti aspetta&una sorpresa stupenda!",
            .german  = "Oh, du bringst mir etwas!^Nun...^Erstaunlich!&Das ist ja ein #Nachtschwärmer#!^Dafür "
                       "bekommst du #50 Rubine#!^Obendrein hast du nun #100 Punkte#&auf dem Nachtschwärmer-Konto "
                       "gut.^Hast du #XXXX Punkte#, gesammelt, dann&wartet eine geniale Belohnung! Hehehe...",
        });
        poeSellingText.AddColorsAndFormat({ QM_RED, QM_RED, QM_RED, QM_RED }, MANUAL_NEWLINES)
            .Replace("XXXX", REQUIRED_BIG_POE_POINTS());
        CreateMessage(0x70F7, 0, 0, 0, poeSellingText);

        Text poeRewardText({
            .english = "Wait a minute! WOW!^You have earned enough points!^Young man, you are a genuine "
                       "#ghost hunter#!^Is that what you expected me to say?&Heh heh heh!^Because of you, I "
                       "have extra inventory of&#Big Poes#, so this will be the last time I can&buy one of "
                       "these ghosts.^You're thinking about what I promised would&happen when you earned "
                       "enough points.&Heh heh.^Don't worry. I didn't forget. Just take this.",
            .french  = "Ooooh! WHOA!^Tu as obtenu suffisamment de points!^Tu es un véritable #chasseur de "
                       "fantômes#!^Il est content, hein?&Il est content le monsieur?&Hé hé hé!^Grâce à toi, "
                       "mon stock d'#Âmes# est plein!&C'est donc la dernière fois que nous&faisons "
                       "affaire.^Je sais, je sais...^Nous avions passé un pacte...&Tu as eu tes points et je "
                       "t'en félicite...&Hé hé hé!^Alors prends donc ceci, mon bon ami!",
            .spanish = "¡Un momento! ¡OYE!^¡Has conseguido los puntos suficientes!^¡Jovencito, eres un auténtico "
                       "#cazador de&fantasmas#!^¿Era eso lo que esperabas que dijera?&¡Je, je je!^Gracias a ti, ya "
                       "tengo la cantidad necesaria&de #grandes poes#, así que esta será la&última vez que te "
                       "compre unos de ese tipo.^¿Recuerdas lo que te dije que ocurriría&cuando tuvieses "
                       "suficientes puntos?&Je, je, je.^Tranquilo, que no se me ha olvidado.&Toma esto.",
            .italian = "Aspetta un attimo, bello mio!^Hai ottenuto abbastanza punti!^Bello mio, sei un vero "
                       "#acchiappaspettri#!^Grazie a te, ora ho una bella scorta&di Grandi Poo e non devo "
                       "comprare^altri fantasmi di questo tipo.^So a cosa stai pensando, bello mio...^Ti "
                       "stai chiedendo dov'è la tua&sorpresa ora che hai raggiunto&i punti necessari... Non "
                       "me sono&dimenticato. Tieni, prendi!",
            .german  = "Oh! WOW!^Du hast jetzt #ausreichend Punkte#!^Du bist ja der geborene "
                       "#Geisterjäger#!^Du erwartest noch etwas von mir?&Was denn? Hehehe...^Dank dir ist "
                       "mein Bestand an #Nacht-&schwärmern# enorm gestiegen... Dies&ist der letzte, den ich "
                       "dir abnehme.^Ach, du wartest auf das, was ich dir für ein&volles Punkte-Konto "
                       "versprochen habe?&Hehehe...^Na, da will ich mal nicht so sein...&Nimm das hier!",
        });
        poeRewardText.AddColorsAndFormat({ QM_RED, QM_RED, QM_RED }, MANUAL_NEWLINES);
        CreateMessage(0x70F8, 0, 0, 0, poeRewardText);

        // Custom dialog to say both current and required points.
        Text poePointsText({
            .english = "Hey, young man. What's happening today?&Your card now has #XXXX# points.^If you earn "
                       "#YYYY points#, you'll be a&happy man! Heh heh.",
            .french  = "Hé ! Jeune homme plein de vie !&Quoi de neuf ? Ta carte a #XXXX# points.^Obtiens "
                       "#YYYY points# et tu ne&seras pas déçu...&Hé hé hé.",
            .spanish = "¿Qué tal estás hoy, jovencito?&Tu tarjeta tiene #XXXX# puntos.^¡Si llegas a #YYYY "
                       "puntos#, serás muy feliz!&Je, je, je...",
            .italian = "Ehi, bello mio, che si dice?&Sulla tua tessera ci sono&#XXXX# punti.^Se arrivi a "
                       "#YYYY punti#, ti aspetta&una sorpresa stupenda!",
            .german  = "Na, mein Junge!&Du hast bis jetzt #XXXX# Punkte auf&dem Nachtschwärmer-Konto "
                       "gut!^Hast du #YYYY Punkte#, gesammelt, dann&wartet eine geniale Belohnung! Hehehe...",
        });
        poePointsText.AddColorsAndFormat({ QM_PINK, QM_RED }, MANUAL_NEWLINES)
            .Replace("XXXX", BIG_POE_POINTS())
            .Replace("YYYY", REQUIRED_BIG_POE_POINTS());
        CreateMessage(CUSTOM_TEXT_POE_COLLECTOR_TELL_POINTS, 0, 0, 0, poePointsText);

        Text bigPoeText({
            .english = "You got a #Big Poe#!&Your card now has #XXXX# points!",
            .italian = "Hai ottenuto un #Grande Poo#!&La tua tessera ora ha #XXXX# punti!",
            .german  = "Du hast einen #Nachtschwärmer# gefunden!&Du hast jetzt #XXXX# Punkte auf deinem Konto!",
        });
        bigPoeText.AddColorsAndFormat({ QM_RED, QM_PINK }).Replace("XXXX", BIG_POE_POINTS());
        CreateMessage(0x9080, 0, 2, 3, bigPoeText);
    }

    // Ruto picking up the dungeon reward
    {
        u8 itemColor;
        switch (Location(BARINADE)->GetPlacedItem().GetHintKey()) {
            case KOKIRI_EMERALD:
            case FOREST_MEDALLION:
                itemColor = QM_GREEN;
                break;
            case ZORA_SAPPHIRE:
            case WATER_MEDALLION:
                itemColor = QM_BLUE;
                break;
            case SHADOW_MEDALLION:
                itemColor = QM_PINK;
                break;
            case LIGHT_MEDALLION:
            case SPIRIT_MEDALLION:
            case GOLD_SKULLTULA_TOKEN:
                itemColor = QM_YELLOW;
                break;
            default:
                itemColor = QM_RED;
                break;
        }

        Text rutoDialog = Text({
                              .english = "Princess Ruto got #",
                              .french  = "La princesse Ruto a trouvé #",
                              .spanish = "¡La princesa Ruto tiene #",
                              .italian = "La Principessa Ruto ha recuperato #",
                              .german  = "Prinzessin Ruto hat #",
                          }) +
                          Location(BARINADE)->GetPlacedItem().GetHint().GetClear() +
                          Text({
                              .english = "#!^But why Princess Ruto?",
                              .french  = "#!^Mais pourquoi la princesse Ruto?",
                              .spanish = "#!^Tú te quedas con las ganas...",
                              .italian = "#...",
                              .german  = "#!^Aber warum Prinzessin Ruto?",
                          });

        rutoDialog.Replace("$", ""); // Plural marker
        CreateMessage(0x4050, 0, 2, 3, rutoDialog.AddColorsAndFormat({ itemColor }));
    }

    for (ItemKey soulKey = SOUL_ITEM_POE; soulKey <= SOUL_ITEM_GANON; soulKey++) {
        Text soulText = Text({
                            .english = "You got #",
                            .french  = "Vous obtenez #",
                            .spanish = "¡Has obtenido #",
                            .italian = "Hai ottenuto #",
                            .german  = "Du hast #",
                        }) +
                        Hint(soulKey).GetClear() + "#!";

        CreateMessage(0x9450 + soulKey - SOUL_ITEM_POE, 0, 2, 3, soulText.AddColorsAndFormat({ QM_RED }));
    }

    for (ItemKey key = OCA_BUTTON_ITEM_L; key <= OCA_BUTTON_ITEM_A; key++) {
        Text text = Text({
                        .english = "You got #",
                        .french  = "Vous obtenez #",
                        .spanish = "¡Has obtenido #",
                        .italian = "Hai ottenuto #",
                        .german  = "Du hast #",
                    }) +
                    Hint(key).GetClear() + "#!";

        CreateMessage(0x93F0 + key - OCA_BUTTON_ITEM_L, 0, 2, 3, text.AddColorsAndFormat({ QM_RED }));
    }

    Text triforceMsg({
        .english = "You found a piece of the #Triforce#!&You have #" + TRIFORCE_PIECE_COUNT() + "#!",
        .french  = "Vous obtenez un morceau de la #Triforce#!&Vous en avez #" + TRIFORCE_PIECE_COUNT() + "#!",
        .spanish = "¡Has encontrado un fragmento de la Trifuerza!&¡Tienes #" + TRIFORCE_PIECE_COUNT() + "#!",
        .italian = "Hai trovato un frammento della #Triforza#!&Ne hai #" + TRIFORCE_PIECE_COUNT() + "#!",
        .german  = "Du hast ein Teil des #Triforce# gefunden!&Du hast jetzt #" + TRIFORCE_PIECE_COUNT() + "#!",
    });
    CreateMessage(0x9003, 0, 2, 3, triforceMsg.AddColorsAndFormat({ QM_RED, QM_RED }));

    if (Settings::FishingHints) {
        Text aquariumText({
            .english = "You can have this if you catch a fish to put in the aquarium.",
            .french  = "Tu peux avoir ce qu'il y a dans cet aquarium si tu pêches un poisson pour le remplacer.",
            .spanish = "Puedes tener esto si pescas un pez para ponerlo en el acuario.",
            .italian = "Puoi avere questo se catturi un pesce da mettere nell'acquario.",
            .german  = "Das kannst du haben, wenn du einen Fisch für das Aquarium fängst.",
        });
        CreateMessage(0x40AE, 0, 2, 3, aquariumText.AddColorsAndFormat({}));
    }

    // Deku Shield and Hylian Shield inventory descriptions. Add counter to vanilla text.
    if (Settings::ExtraShields.IsNot(EXTRASHIELDS_NEVER)) {
        Text dekuShieldText({
            .english = "#Deku Shield (x11)#&--A child-sized wooden shield.&--It's light, but also flammable.",
            .french  = "#Bouclier Mojo (x11)#&--Un bouclier en bois pour enfants.&--Il est léger mais inflammable.",
            .spanish = "#Escudo deku (x11)#&--Escudo de madera de pequeño tamaño.&--Es ligero, pero inflamable.",
            .italian = "#Scudo Deku (x11)#&--Uno scudo di legno ideale per i ragazzi.&--È leggero ma è "
                       "facilmente infiammabile.",
            .german  = "#Deku-Schild (x11)#&--Ein Holzschild, in der Größe passend für&--Kinder. Er ist "
                       "leicht, und entflammbar...",
        });
        dekuShieldText.AddColorsAndFormat({ QM_LBLUE })
            .Replace("11", DEKU_SHIELD_COUNT())
            .Replace("--", HORIZONTAL_SPACE(0x10))
            .Replace(MESSAGE_END(), SHOP_MESSAGE_BOX()) += MESSAGE_END();
        CreateMessage(0x73E, 0, 2, 3, dekuShieldText);

        Text hylianShieldText({
            .english = "#Hylian Shield (x11)#&--A big shield just like the Hylian Knights&--use. It's light, "
                       "sturdy and can stand up to&--flame attacks.",
            .french  = "#Bouclier Hylien (x11)#&--Un bouclier digne des chevaliers d'Hyrule.&--Il est léger, "
                       "robuste et résiste au feu.",
            .spanish = "#Escudo hyliano (x11)#&--Escudo grande como los que usan los&--caballeros hylianos. "
                       "Es ligero, sólido y&--resistente al fuego.",
            .italian = "#Scudo Hylia (x11)#&--Un grande scudo, uguale a&--quello usato dai cavalieri "
                       "Hylia.&--È leggero, robusto e resiste al fuoco.",
            .german  = "#Hylia-Schild (x11)#&--Ein großer Schild wie ihn die Hylia-Ritter&--tragen. Er ist "
                       "leicht, robust und feuerfest.",
        });
        hylianShieldText.AddColorsAndFormat({ QM_LBLUE })
            .Replace("11", HYLIAN_SHIELD_COUNT())
            .Replace("--", HORIZONTAL_SPACE(0x10))
            .Replace(MESSAGE_END(), SHOP_MESSAGE_BOX()) += MESSAGE_END();
        CreateMessage(0x73F, 0, 2, 3, hylianShieldText);
    }

    // Zelda final dialog
    {
        Text happyMsg({
            .english = "Thank you, @...&I've been keeping watch over you all this time...^...specifically, "
                       "you took #hh:mm:ss#&to bring down Ganondorf.^You have discovered #100.0p# of all "
                       "items scattered throughout Hyrule.^You saved your progress #999# times.",
            .french  = "Merci, @...&Je t'ai observé tout ce temps...^...au total, tu as pris #hh:mm:ss#&pour "
                       "vaincre Ganondorf.^Tu as découvert #100.0p# des objets éparpillés dans Hyrule.^Tu as "
                       "sauvegardé ta progression #999# fois.",
            .spanish = "Gracias, @...&He velado por ti durante todo este tiempo...^...especificamente, "
                       "tardaste #hh:mm:ss#&en derrotar a Ganondorf.^Has descubierto el #100.0p# de todos "
                       "los objetos dispersos por Hyrule.^Has guardado partida #999# veces.",
            .italian = "Grazie, @...&Ti ho osservato tutto questo tempo...^...per essere precisi, ci hai "
                       "messo #hh:mm:ss#&per sconfiggere Ganondorf.^Hai scoperto il #100.0p# di tutti gli "
                       "oggetti sparpagliati per Hyrule.^Hai salvato i tuoi progressi #999# volte.",
            .german  = "Danke, @...&Ich habe dich die ganze Zeit über beobachtet...^Du hast genau #hh:mm:ss# "
                       "gebraucht,&um Ganondorf zu besiegen.^Du hast #100.0p# aller Items entdeckt, die in "
                       "Hyrule verteilt wurden.^Du hast deinen Spielstand #999# mal gespeichert.",
        });
        happyMsg.AddColorsAndFormat({ QM_RED, QM_RED, QM_RED })
            .Replace("hh:mm:ss", FINAL_TIME())
            .Replace("100.0p", CHECK_PERCENTAGE())
            .Replace("999", SAVE_COUNT());
        CreateMessage(0x706F, 0, 2, 3, happyMsg);

        Text sadMsg({
            .english = "You've also received #111# hits, for a total of #2222# hearts of damage, and you've "
                       "been knocked out #333# times.",
            .french  = "Tu as aussi été blessé #111# fois, pour un total de #2222# cœurs de dégâts, et a été "
                       "abattu #333# fois.",
            .spanish = "También has recibido #111# golpes, por un total de #2222# corazones de daño, y has "
                       "sido noqueado #333# veces.",
            .italian = "Sei anche stato colpito #111# volte, per un totale di #2222# cuori di danno, e sei "
                       "stato messo al tappeto #333# volte.",
            .german  = "Außerdem hast du #111# mal Schaden genommen, zusammen #2222# Herzen an Schaden und du "
                       "wurdest #333# mal besiegt.",
        });
        sadMsg.AddColorsAndFormat({ QM_RED, QM_RED, QM_RED })
            .Replace("111", HIT_COUNT())
            .Replace("2222", DAMAGE_RECEIVED())
            .Replace("333", DEATH_COUNT());
        CreateMessage(0x7091, 0, 2, 3, sadMsg);

        Text linkMsg({
            .english = "...oh, and you've bonked #111# times.",
            .french  = "...oh, et tu t'es cogné #111# fois.",
            .spanish = "...oh, mas has bonqueado #111# veces.",
            .italian = "...oh, e sei andato a sbattere #111# volte.",
            .german  = "...oh, und du bist #111# mal gegen eine Wand gerollt.",
        });
        linkMsg.AddColorsAndFormat({ QM_RED }).Replace("111", BONK_COUNT());
        CreateMessage(0x7092, 0, 2, 3, linkMsg);
    }
}

} // namespace CustomMessages
