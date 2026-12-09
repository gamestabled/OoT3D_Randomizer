#include "hints.hpp"

void HintText::InitTable_Junk() {
    Set(JUNK01, HintCategory::Junk,
        { .obscure{ Text({
            .english = "Remember to check your 3DS battery level and save often.",
            .french  = "Surveillez votre batterie 3DS et sauvegardez souvent!",
            .spanish = "No te olvides de revisar la batería de la 3DS y guarda partida de vez en cuando.",
            .italian = "Ricorda di controllare la batteria del 3DS e di salvare spesso.",
            .german  = "Denk daran, regelmäßig den Akku deines 3DS zu überprüfen und häufig zu #speichern#.",
        }) } });

    Set(JUNK02, HintCategory::Junk,
        { .obscure{ Text({
            .english = "They say you must read the names of \"Special Deal\" shop items carefully.",
            .french  = "Selon moi, les « Offres spéciales » sont parfois trompeuses... Lisez attentivement!",
            .spanish = "Según dicen, se debería prestar atención a los nombres de las ofertas especiales.",
            .italian = "Ho sentito dire che è bene prestare molta attenzione ai nomi delle offerte speciali.",
            .german = "Man erzählt sich, die Namen von \"Sonderangeboten\" sorgfältig zu lesen, wäre eine gute Idee.",
        }) } });

    Set(JUNK03, HintCategory::Junk,
        { .obscure{ Text{ "{563}" } + // SFX: Zelda gasp
                    Text({
                        .english = "They say that Zelda is a poor leader.",
                        .french  = "Selon moi, Zelda ne ferait pas un bon monarque.",
                        .spanish = "Según dicen, Zelda es mala líder.",
                        .italian = "Ho sentito dire che Zelda non è brava a governare.",
                        .german  = "Man erzählt sich, Zelda sei eine schlechte Anführerin.",
                    }) } });

    Set(JUNK04, HintCategory::Junk,
        { .obscure{ Text({
            .english = "These hints can be quite useful. This is an exception.",
            .french  = "Ces indices sont très utiles, à l'exception de celui-ci.",
            .spanish = "Las pistas suelen servir de ayuda. En cambio, esta no.",
            .italian = "Questi indizi sono molto utili. Io sono l'eccezione che conferma la regola.",
            .german  = "Die Hinweise von uns Mythensteinen können echt nützlich sein. Dies ist eine Ausnahme.",
        }) } });

    Set(JUNK05, HintCategory::Junk,
        { .obscure{
            Text{ "{299}" } + // SFX: Lizalfos cry
            Text({
                .english = "They say that the Lizalfos in Dodongo's Cavern like to play in lava.",
                .french  = "Selon moi, les Lézalfos de la caverne Dodongo aiment patauger dans la lave.",
                .spanish = "Según dicen, a los Lizalfos de la Cueva de los Dodongos les gusta jugar en la lava.",
                .italian = "Ho sentito dire che i Lizalfos nella caverna dei Dodongo adorano giocare nella lava.",
                .german  = "Man erzählt sich, die Lizalfos in Dodongos Höhle würden gerne in Lava planschen.",
            }) } });

    Set(JUNK06, HintCategory::Junk,
        { .obscure{ Text({
            .english = "They say that all the Zora drowned in Wind Waker.",
            .french  = "Selon moi, les Zoras se sont noyés dans Wind Waker.",
            .spanish = "Según dicen, en Wind Waker todos los zora se ahogaron.",
            .italian = "Ho sentito dire che in Wind Waker tutti gli Zora sono annegati.",
            .german  = "Man erzählt sich, in Wind Waker wären alle Zoras ertrunken.",
        }) } });

    Set(JUNK07, HintCategory::Junk,
        { .obscure{
            Text{ "{36C}" } + // SFX: Goron waking up
            Text({
                .english = "If Gorons eat rocks, does that mean I'm in danger?",
                .french  = "Ne dis pas au Gorons que je suis ici. Ils mangent des roches, tu sais!",
                .spanish = "Si los Goron se tragan las piedras, ¿no me hace ser una especia vulnarable o algo así",
                .italian = "Ma se i Goron mangiano pietre... non è che sono in pericolo?",
                .german  = "Da Goronen Steine essen... bedeutet das, dass ich in Gefahr bin?",
            }) } });

    Set(JUNK08, HintCategory::Junk,
        { .obscure{ Text(
            { // SFX: Ganondorf reflecting light ball
              .english = "'Member when Ganon was a blue pig?^{43A}I 'member.",
              .french =
                  "Dans mon temps, Ganon était un cochon bleu...^{43A}Pff! Les jeunes de nos jours, et leur Ganondorf!",
              .spanish = "¿T'acuerdas cuando Ganon era un cerdo azul?^{43A}Qué tiempos, chico.",
              .italian = "Mi ricordo i bei vecchi tempi, quando Ganon era un cinghiale blu.^{43A}Ah, i giovani d'oggi "
                         "e il loro Ganondorf!",
              .german  = "Weißte' noch als Ganon nur 'n blaues Schwein war?^{43A}Damals war alles besser, kein "
                         "unnötiger Schnickschnack!" }) } });

    Set(JUNK09, HintCategory::Junk,
        { .obscure{ Text({
            .english = "One who does not have Triforce can't go in.",
            .french  = "Ceux sans Triforce doivent rebrousser chemin.",
            .spanish = "Aquel que no porte la Trifuerza no podrá pasar.",
            .italian = "Coloro che non hanno la Triforza non potranno passare.",
            .german  = "One who does not have Triforce can't go in.^Übersetzungen waren nicht immer von Priorität.",
        }) } });

    Set(JUNK10, HintCategory::Junk,
        { .obscure{ Text({
            .english = "Save your future, end the Happy Mask Salesman.",
            .french  = "Selon moi, tu t'éviteras des jours de malheur si tu vaincs le vendeur de masques...",
            .spanish = "Salva tu futuro, acaba con el dueño de La Máscara Feliz.",
            .italian = "Salva il tuo futuro! Fai fuori il venditore di maschere!",
            .german  = "Rette deine Zukunft, stoppe den Maskenhändler solange du noch kannst.",
        }) } });

    Set(JUNK11, HintCategory::Junk,
        { .obscure{ Text({
            .english = "Glitches are a pathway to many abilities some consider to be... Unnatural.",
            .french = "Les glitchs sont un moyen d'acquérir de nombreuses facultés considérées par certains comme... "
                      "contraire à la nature.",
            .spanish = "Los glitches son el camino a muchas habilidades que varios consideran... nada natural.",
            .italian =
                "I glitch sono la via per acquistare molte capacità da alcuni ritenute ingiustamente non naturali.",
            .german = "Man erzählt sich, Glitches würden Fähigkeiten erlauben, die manch Einer als... unnatürlich "
                      "bezeichnen würde.",
        }) } });

    Set(JUNK12, HintCategory::Junk,
        { .obscure{ Text{ "{437}" } + // SFX: Ganondorf laugh
                    Text({
                        .english = "I'm stoned. Get it?",
                        .french  = "Allez, roche, papier, ciseau...&Roche.",
                        .spanish = "Me he quedado de piedra. ¿Lo pillas?",
                        .italian = "AH! Non mi spaventare così. Mi hai proprio pietrificato!",
                        .german  = "Ich bin stoned. Verstehste'?",
                    }) } });

    Set(JUNK13, HintCategory::Junk,
        { .obscure{ Text{ "{396}" } + // SFX: Owl flutter
                    Text({
                        .english = "Hoot! Hoot! Would you like me to repeat that?",
                        .french  = "Hou hou! Veux-tu que je répète tout ça?",
                        .spanish = "¡Buuu, buuu! ¿Te lo vuelvo a repetir?",
                        .italian = "Uh uuh! Uh uuh! Vuoi che ti ripeta cos'ho appena detto?",
                        .german  = "Uhuuu! Uhu! Soll ich mich noch einmal wiederholen?",
                    }) } });

    Set(JUNK14, HintCategory::Junk,
        { .obscure{ Text{ "{36D}" } + // SFX: Goron sitting down
                    Text({
                        .english = "Gorons are stupid. They eat rocks.",
                        .french  = "Les Gorons sont des vraies têtes dures.",
                        .spanish = "Los Goron son tontos. Se comen las piedras.",
                        .italian = "I Goron sono stupidi. Hanno proprio la testa dura come la roccia.",
                        .german  = "Goronen sind bescheuert. Sie essen Steine!",
                    }) } });

    Set(JUNK15, HintCategory::Junk,
        { .obscure{ Text{ "{541}" } + // SFX: Ingo whips horse
                    Text({
                        .english = "They say that Lon Lon Ranch prospered under Ingo.",
                        .french  = "Selon moi, le ranch Lon Lon était plus prospère sous Ingo.",
                        .spanish = "Según dicen, el Rancho Lon Lon prosperó gracias a Ingo.",
                        .italian = "Ho sentito dire che la Fattoria Lon Lon è prosperata molto grazie a Ingo.",
                        .german  = "Man erzählt sich, die Lon Lon-Farm floriere seit Basil das Sagen hat.",
                    }) } });

    Set(JUNK16, HintCategory::Junk,
        { .obscure{ Text{ "{488}" } + // SFX: Get rupee
                    Text({
                        .english = "The single rupee is a unique item.",
                        .french  = "Nul objet n'est plus unique que le rubis vert.",
                        .spanish = "La rupia de uno es un objeto singular.",
                        .italian = "La singola rupia verde è un oggetto più unico che raro.",
                        .german  = "Der einzelne Rubin ist ein einzigartiger Gegenstand.",
                    }) } });

    Set(JUNK17, HintCategory::Junk,
        { .obscure{ Text({
            .english = "Without the Lens of Truth, the Treasure Chest Mini-Game is a 1 out of 32 chance.^Good luck!",
            .french  = "Gagner la chasse aux trésors est 1 chance sur 32.^Bonne chance!",
            .spanish = "Sin la Lupa de la Verdad, ganarías 1/32 veces en el Cofre del Tesoro.^¡Buena suerte con ello!",
            .italian = "Senza la lente della verità, la probabilità di vincere il gioco della sala della fortuna è 1 "
                       "su 32.^Buona fortuna!",
            .german  = "Ohne das Auge der Wahrheit bei der Truhenlotterie zu gewinnen, ist eine Wahrscheinlichkeit von "
                       "1 zu 32.^Viel Glück!",
        }) } });

    Set(JUNK18, HintCategory::Junk,
        { .obscure{ Text({
            .english = "Use bombs wisely.",
            .french  = "Utilise les bombes avec précaution.",
            .spanish = "No desperdicies las bombas.",
            .italian = "Non sprecare bombe.",
            .german  = "Setze Bomben mit Bedacht ein.",
        }) } });

    Set(JUNK19, HintCategory::Junk,
        { .obscure{ Text{ "{342}" } + // SFX: Volvagia hit with hammer
                    Text({
                        .english = "They say that Volvagia hates splinters.",
                        .french  = "Selon moi, Volvagia déteste les échardes.",
                        .spanish = "Según dicen, Volvagia le teme a las astillas.",
                        .italian = "Ho sentito dire che Varubaja odia le schegge.",
                        .german  = "Man erzählt sich, Volvagia habe eine Abneigung gegenüber Splittern.",
                    }) } });

    Set(JUNK20, HintCategory::Junk,
        { .obscure{ Text({
            .english = "They say that funky monkeys can be spotted on Friday.",
            .french  = "Selon moi, des capucins coquins sortent le vendredi.",
            .spanish = "Según dicen, en los viernes puedes hallar monos marchosos.",
            .italian = "Ho sentito dire che di venerdì si possono vedere scimmie stravaganti.",
            .german  = "Man erzählt sich, man könne flippige Affen jeden Freitag sichten.",
        }) } });

    Set(JUNK21, HintCategory::Junk,
        { .obscure{ Text({
            .english = "I found you, faker!",
            .french  = "Je t'ai retrouvé, imposteur!",
            .spanish = "¡Ahí estás, impostor!",
            .italian = "Ti ho trovato, impostore!",
            .german  = "Ich habe dich gefunden, Schwindler!",
        }) } });

    Set(JUNK22, HintCategory::Junk,
        { .obscure{ Text({
            .english = "They say the Groose is loose.",
            .french  = "Selon moi, Hergo est le vrai héros.",
            .spanish = "Según dicen, Malton es un espanto.",
            .italian = "Ho sentito dire che Bado è proprio un baro!",
            .german  = "Man erzählt sich, der Bado sei los.",
        }) } });

    Set(JUNK23, HintCategory::Junk,
        { .obscure{ Text{ "{4D2}" } + // SFX: Cursor selection
                    Text({
                        .english = "They say that players who select the \"ON\" option for \"MOTION CONTROL\" are the "
                                   "real \"Zelda players!\"",
                        .french  = "Selon moi, ceux qui utilisent les contrôles gyroscopiques sont les VRAIS joueurs.",
                        .spanish = "Según dicen, aquellos que juegan usando el control por movimiento son los "
                                   "verdaderos jugadores de Zelda.",
                        .italian = "Ho sentito dire che solo coloro che impostano i sensori di movimento su \"Sì\" "
                                   "sono i veri giocatori di Zelda!",
                        .german  = "Man erzählt sich, Spieler die die \"Bewegungssteuerung\" aktivieren, wären die "
                                   "wahren \"Zelda-Spieler\".",
                    }) } });

    Set(JUNK24, HintCategory::Junk,
        { .obscure{ Text{ "{55D}" } + // SFX: Sheik falls after being thrown
                    Text({
                        .english = "What happened to Sheik?",
                        .french  = "Donc... Qu'est-ce qui arrive avec Sheik?",
                        .spanish = "¿Qué la habrá pasado a Sheik?",
                        .italian = "Cosa sarà successo a Sheik?",
                        .german  = "Was ist wohl mit Shiek passiert?",
                    }) } });

    Set(JUNK25, HintCategory::Junk,
        { .obscure{ Text{ "{446}" } + // SFX: Phantom Ganon laugh
                    Text({
                        .english = "L2P @.",
                        .french  = "Arrête de lire les indices et joue comme un grand, @.",
                        .spanish = "Mira que eres novato, @.",
                        .italian = "Sei proprio un novellino, @.",
                        .german  = "Lern einfach mal Spielen, @.",
                    }) } });

    Set(JUNK26, HintCategory::Junk,
        { .obscure{ Text({
            .english = "I've heard you can cheat at Sploosh Kaboom.",
            .french  = "Selon moi, il y a une carte aux trésors à Mercantîle... Duh!",
            .spanish = "He oído por ahí que puedes hacer trampa en el Sploosh Kaboom.",
            .italian = "Si dice che si possa barare al gioco di \"Sploosh\" e \"Kaboom\".",
            .german  = "Ich habe gehört, man könne bei Sploosh Kaboom schummeln.",
        }) } });

    Set(JUNK27, HintCategory::Junk,
        { .obscure{ Text({
            .english = "I'm Lonk from Pennsylvania.",
            .french  = "Je suis Lonk, le héros de Pennsylvanie!",
            .spanish = "Soy Lonk, de Pensilvania.",
            .italian = "Sono Lonk, dalla Pennsylvania.",
            .german  = "Ich bin Lonk aus Pennsylvania.",
        }) } });

    Set(JUNK28, HintCategory::Junk,
        { .obscure{ Text({
            .english = "I bet you'd like to have more bombs.",
            .french  = "Je parie que tu veux plus de bombes.",
            .spanish = "Me apuesto a que quisieras tener más bombas.",
            .italian = "Scommetto ti piacerebbe avere più bombe, eh?",
            .german  = "Möchtest du zur Strafe mehr Bomben tragen können?",
        }) } });

    Set(JUNK29, HintCategory::Junk,
        { .obscure{ Text({
            .english = "When all else fails, use Fire.",
            .french  = "Quand rien ne marche, utilise le feu.",
            .spanish = "Cuando nada funcione, usa el fuego.",
            .italian = "Se nient'altro funziona, usa il fuoco.",
            .german  = "Wenn nichts weiterhilft, nutze Feuer.",
        }) } });

    Set(JUNK30, HintCategory::Junk,
        { .obscure{ Text({
            .english = "Here's a hint, @. Don't be bad.",
            .french  = "Selon moi, la #Triforce# n'est pas dans le jeu... Duh!",
            .spanish = "Aquí tienes una pista, @: deja de ser manco.",
            .italian = "Eccoti un indizio, @: gioca meglio.",
            .german  = "Hier ist ein Hinweis, @. Sei einfach nicht schlecht, das hat mir immer geholfen.",
        }) } });

    Set(JUNK31, HintCategory::Junk,
        { .obscure{ Text{ "{446}" } + // SFX: Phantom Ganon laugh
                    Text({
                        .english = "Game Over. Return of Ganon.",
                        .french  = "Partie terminée. RETOUR DE GANON.",
                        .spanish = "Fin de la partida. El regreso de Ganon.",
                        .italian = "Game Over. Ritorno di Ganon.",
                        .german  = "Game Over. Ganons Rückkehr.",
                    }) } });

    Set(JUNK32, HintCategory::Junk,
        { .obscure{ Text({
            .english = "May the way of the Hero lead to the Triforce.",
            .french  = "Que le chemin du héros te mène à la Triforce.",
            .spanish = "Puede que la senda del héroe te lleve hacia la Trifuerza.",
            .italian = "Che il cammino dell'eroe possa condurre alla Triforza!",
            .german  = "Möge der Weg des Helden zum Triforce führen.",
        }) } });

    Set(JUNK33, HintCategory::Junk,
        { .obscure{ Text({
            .english = "Can't find an item? Scan an Amiibo.",
            .french  = "Tu cherches de quoi? Utilise un Amiibo!",
            .spanish = "¿No encuentras algo? Escanea un amiibo.",
            .italian = "Non riesci a trovare un oggetto? Scansiona un Amiibo!",
            .german  = "Du kannst einen Gegenstand nicht finden? Scanne ein Amiibo!",
        }) } });

    Set(JUNK34, HintCategory::Junk,
        { .obscure{ Text({
            .english = "They say this game has just a few glitches.",
            .french  = "Selon moi, ce jeu est complètement exempt de glitchs.",
            .spanish = "Dicen que este juego apenas tiene glitches.",
            .italian = "Ho sentito dire che di glitch questo gioco ne ha proprio pochi.",
            .german  = "Man erzählt sich, dieses Spiel habe nur ein paar Glitches.",
        }) } });

    Set(JUNK35, HintCategory::Junk,
        { .obscure{ Text{ "{22A}" } + // SFX: Bombchu Bowling target hit
                    Text({
                        .english = "BRRING BRRING This is Ulrira. Wrong number?",
                        .french  = "DRING DRING!! Pépé le Ramollo à l'appareil... Quoi? Faux numéro?",
                        .spanish = "¡Ring! ¡Ring! Al habla Ulrira. ¿Me he equivocado de número?",
                        .italian = "DRIIIN! DRIIIN! Pronto? Sono Ulrira. Hai sbagliato numero?",
                        .german  = "TUUUUT! TUUUUT! Ja? Hier Ulrira! Muss sich wohl verwählt haben.",
                    }) } });

    Set(JUNK36, HintCategory::Junk,
        { .obscure{ Text({
            // This text will be green
            .english = "#Tingle Tingle Kooloo Limpah!#",
            .french  = "#Tingle! Tingle! Kooloolin... Pah!#",
            .spanish = "#Tingle, Tingle, Kurulín... ¡PA!#",
            .italian = "#Tingle, Tingle!&Kururìn-PA!#",
            .german  = "#Tingle, Tingle! Kuuluu-Limpah!#",
        }) } });

    Set(JUNK37, HintCategory::Junk,
        { .obscure{ Text({
            .english = "L is real 2401",
            .french  = "L is real 2401",
            .spanish = "L es real 2401.",
            .italian = "L is real 2401",
            .german  = "L is real 2401... Ein Mysterium.",
        }) } });

    Set(JUNK38, HintCategory::Junk,
        { .obscure{ Text{ "{43A}" } + // SFX: Ganondorf reflecting light ball
                    Text({
                        .english = "They say that Ganondorf will appear in the next Mario Tennis.",
                        .french  = "Selon moi, Ganondorf sera la nouvelle recrue dans Mario Tennis.",
                        .spanish = "Según dicen, Ganondorf estará en el próximo Mario Tennis.",
                        .italian = "Ho sentito dire che Ganondorf apparirà nel prossimo Mario Tennis.",
                        .german  = "Man erzählt sich, Ganondorf werde im nächsten Mario Tennis vorkommen.",
                    }) } });

    Set(JUNK39, HintCategory::Junk,
        { .obscure{ Text{ "{36C}" } + // SFX: Goron waking up
                    Text({
                        .english = "Medigoron sells the earliest Breath of the Wild demo.",
                        .french  = "Selon moi, Medigoron vend une démo de #Breath of the Wild#.",
                        .spanish = "Medigoron vende la primera demo del Breath of the Wild.",
                        .italian = "Ho sentito dire che Medigoron vende la prima demo di Breath of the Wild.",
                        .german  = "Medigoron verkauft eine frühe Breath of the Wild Demo.",
                    }) } });

    Set(JUNK40, HintCategory::Junk,
        { .obscure{ Text({
            .english = "Can you move me? I don't get great service here.",
            .french  = "Peux-tu me déplacer? J'ai pas une bonne réception ici.",
            .spanish = "¿Puedes llevarme a otro lado? Aquí nadie me presta atención.",
            .italian = "Potrebbe spostarmi? Non ricevo un grande servizio qui.",
            .german  = "Kannst du mich etwas bewegen? Ich habe schlechten Empfang.",
        }) } });

    Set(JUNK41, HintCategory::Junk,
        { .obscure{ Text({
            .english = "They say if you use Strength on the truck, you can find Mew.",
            .french  = "Selon moi, #Mew# se trouve sous le camion... Duh!",
            .spanish = "Según dicen, puedes hallar un Mew usando Fuerza contra el camión de Ciudad Carmín.",
            .italian = "Ho sentito dire che usando Forza sul camioncino, puoi trovare Mew.",
            .german = "Man erzählt sich, Mew wäre unter dem LKW bei der M.S. Anne zu finden. Man benötigt Stärke um "
                      "ihn zu verschieben.",
        }) } });

    Set(JUNK42, HintCategory::Junk,
        { .obscure{ Text{ "{240}" } + // SFX: Gossip stone growing
                    Text({
                        .english = "I'm a helpful hint Gossip Stone!^See, I'm helping.",
                        .french  = "Salut! Je suis une pierre de bons conseils!^Tiens, tu vois? J'aide bien, hein?",
                        .spanish = "Soy una Piedra Sheikah muy útil.^¡Mira cómo te ayudo!",
                        .italian = "Sono un'utile pietra del pettegolezzo!^Non vedi, ti sto aiutando!",
                        .german  = "Ich bin ein hilfreicher Mythenstein!^Siehste'? Ich bin hilfreich!",
                    }) } });

    Set(JUNK43, HintCategory::Junk,
        { .obscure{
            Text{ "{562}" } + // SFX: Zelda opens gate
            Text({
                .english = "Dear @, please come to the castle. I've baked a cake for you.&Yours truly, Princess Zelda.",
                .french = "Mon très cher @:&Viens vite au château, je t'ai préparé un délicieux gâteau...&À bientôt, "
                          "Princesse Zelda",
                .spanish = "Querido @: Por favor, ven al castillo. He hecho una tarta para ti.&Sinceramente tuya: "
                           "Princesa Zelda.",
                .italian =
                    "Caro @, vieni al castello, ho preparato una torta per te.&Con affetto, la Principessa Zelda.",
                .german = "Lieber @!&Komm mich doch einmal im Schloss besuchen! Der Kuchen steht bereit!&In "
                          "Freundschaft, Prinzessin Zelda.",
            }) } });

    Set(JUNK44, HintCategory::Junk,
        { .obscure{ Text({
            .english = "They say all toasters toast toast.",
            .french  = "Selon moi, s'il y a trop de grille-pains, c'est grillé!",
            .spanish = "Según dicen, todas las tostadoras tostan tostadas tostadas.",
            .italian = "Ho sentito dire che tutti i tostapane tostano pane.",
            .german  = "Man erzählt sich, alle Toaster würden Toast toasten.",
        }) } });

    Set(JUNK45, HintCategory::Junk,
        { .obscure{ Text({
            .english = "You thought it would be a useful hint, but it was me, junk hint!",
            .french  = "Tu t'attendais à un bon indice... Mais c'était moi, un mauvais indice!",
            .spanish = "Je... Creeías que iba a ser una piedra de utilidad, ¡pero no, era yo, la piedra de la agonía!",
            .italian = "Pensavi che fossi un indizio utile, invece ero io, Dato Inutile Oltraggioso!",
            .german  = "Du dachtest dies wäre ein nützlicher Hinweis. Doch hier bin ich, der Schrotthinweis!",
        }) } });

    Set(JUNK46, HintCategory::Junk,
        { .obscure{ Text{ "{240}" } + // SFX: Gossip stone growing
                    Text({
                        .english = "They say that quest guidance can be found at a talking rock.",
                        .french  = "Selon moi, des #indices# se trouvent auprès d'une pierre parlante... Duh!",
                        .spanish = "Según dicen, puedes consultarle ayuda a rocas parlanchinas.",
                        .italian = "Ho sentito dire che le pietre parlanti possono aiutare gli avventurieri.",
                        .german = "Man erzählt sich, sprechende Steine würden dich bei deinem Abenteuer unterstützen.",
                    }) } });

    Set(JUNK47, HintCategory::Junk,
        { .obscure{ Text({
            .english = "They say that the final item you're looking for can be found somewhere in Hyrule.",
            .french  = "Selon moi, le #dernier objet# se trouve quelque part dans Hyrule... Duh!",
            .spanish = "Según dicen, el último objeto que te falte puede estar en cualquier rincón de Hyrule.",
            .italian = "Ho sentito dire che quell'oggetto che stai cercando si trova ad Hyrule da qualche parte.",
            .german = "Man erzählt sich, der Gegenstand nachdem du gerade suchst, wäre irgendwo in Hyrule zu finden.",
        }) } });

    Text tempMweepHint = Text{ "" };
    Text mweep({
        .english = "Mweep.",
        .french  = "Mwip.",
        .spanish = "Mweep.",
        .italian = "Mweep.",
        .german  = "Miep.",
    });
    for (int i = 12; i > 0; i--) {
        // SFX: Mweep
        tempMweepHint = tempMweepHint + "{565}" + mweep + (i > 1 ? "^" : "");
    }
    Set(JUNK48, HintCategory::Junk, { .obscure{ tempMweepHint } });

    Set(JUNK49, HintCategory::Junk,
        { .obscure{ Text{ "{3B4}" } + // SFX: Barinade's Bari killed
                    Text({
                        .english = "They say that Barinade fears Deku Nuts.",
                        .french  = "Selon moi, Barinade a la frousse des noix Mojo.",
                        .spanish = "Según dicen, lo que más teme a Barinade son las nueces deku.",
                        .italian = "Ho sentito dire che Cnidade teme le noci Deku.",
                        .german  = "Man erzählt sich, Barinade habe Angst vor Deku-Nüssen.",
                    }) } });

    Set(JUNK50, HintCategory::Junk,
        { .obscure{ Text{ "{3F1}" } + // SFX: Flare Dancer laugh
                    Text({
                        .english = "They say that Flare Dancers do not fear Goron-crafted blades.",
                        .french  = "Selon moi, le danse-flamme n'a pas peur des armes de Goron.",
                        .spanish = "Según dicen, los Bailafuegos no le temen a las armas forjadas por Gorons.",
                        .italian = "Ho sentito dire che i Fiammerini non temono le lame forgiate dai Goron.",
                        .german  = "Man erzählt sich, dass Flammenderwische keine Angst vor goronengeschmiedeten "
                                   "Klingen haben sollen.",
                    }) } });

    Set(JUNK51, HintCategory::Junk,
        { .obscure{ Text{ "{367}" } + // SFX: Morpha jumps on water
                    Text({
                        .english = "They say that Morpha is easily trapped in a corner.",
                        .french  = "Selon moi, Morpha est facilement coincé.",
                        .spanish = "Según dicen, puedes atrapar a Morpha con facilidad en una esquina.",
                        .italian = "Ho sentito dire che è facile intrappolare Morpha in un angolo.",
                        .german  = "Man erzählt sich, Morpha wäre leicht in einer Ecke festzuhalten.",
                    }) } });

    Set(JUNK52, HintCategory::Junk,
        { .obscure{ Text{ "{3DA}" } + // SFX: Bongo's hand hurt
                    Text({
                        .english = "They say that Bongo Bongo really hates the cold.",
                        .french  = "Selon moi, Bongo Bongo a facilement froid aux doigts.",
                        .spanish = "Según dicen, Bongo Bongo odia a muerte el frío.",
                        .italian = "Ho sentito dire che Bongo Bongo odia a morte il freddo.",
                        .german  = "Man erzählt sich, Bongo Bongo würde die Kälte wirklich verabscheuen.",
                    }) } });

    Set(JUNK53, HintCategory::Junk,
        { .obscure{
            Text{ "{0F4}" } + // SFX: Sword put away
            Text({
                .english = "They say that your sword is most powerful when you put it away.",
                .french  = "Selon moi, ton épée est à pleine puissance quand tu la rengaines.",
                .spanish = "Según dicen, tu espada se vuelve más poderosa si la guardas.",
                .italian = "Ho sentito dire che la spada è molto più potente quando è nel fodero.",
                .german = "Man erzählt sich, dein Schwert wäre am Mächtigsten, würde es in die Scheide zurückgesteckt.",
            }) } });

    Set(JUNK54, HintCategory::Junk,
        { .obscure{ Text({
            .english = "They say that bombing the hole Volvagia last flew into can be rewarding.",
            .french  = "Selon moi, le trou où se creuse Volvagia est vulnérable aux bombes.",
            .spanish = "Según dicen, trae buena suerte colocar una bomba en el último agujero de donde salió Volvagia.",
            .italian = "Ho sentito dire che porta bene buttare bombe sull'ultima buca in cui si è infilato Varubaja.",
            .german  = "Man erzählt sich, das Loch indem Volvagia zuletzt verschwand, mit Bomben anzugreifen, könne "
                       "lohnenswert sein.",
        }) } });

    Set(JUNK55, HintCategory::Junk,
        { .obscure{
            Text{ "{11D}" } + // SFX: Deku nut flash
            Text({
                .english = "They say that invisible ghosts can be exposed with Deku Nuts.",
                .french  = "Selon moi, les noix Mojo peuvent exposer les fantômes invisibles.",
                .spanish = "Según dicen, puedes exponer a los espectros invisibles con nueces deku.",
                .italian = "Ho sentito dire che puoi far apparire i fantasmi invisibili usando noci Deku.",
                .german  = "Man erzählt sich, unsichtbare Geister könnten mit Deku-Nüssen sichtbar gemacht werden.",
            }) } });

    Set(JUNK56, HintCategory::Junk,
        { .obscure{ Text({
            .english = "They say that the real Phantom Ganon is bright and loud.",
            .french  = "Selon moi, le vrai spectre de Ganon est clair et bruyant.",
            .spanish = "Según dicen, el verdadero Ganon Fantasma es brillante y ruidoso.",
            .italian = "Ho sentito dire che il vero Spettro Ganon è brillante e rumoroso.",
            .german  = "Man erzählt sich, der echte Phantom-Ganon wäre hell und laut.",
        }) } });

    Set(JUNK57, HintCategory::Junk,
        { .obscure{ Text({
            .english = "They say that walking backwards is very fast.",
            .french  = "Selon moi, tu fais marche arrière très rapidement pour un héros.",
            .spanish = "Según dicen, es más rápido caminar hacia atrás.",
            .italian = "Ho sentito dire che camminando all'indietro si va molto veloci.",
            .german  = "Man erzählt sich, rückwärts zu laufen wäre äußerst schnell.",
        }) } });

    Set(JUNK58, HintCategory::Junk,
        { .obscure{ Text({
            .english = "They say that leaping above the Market entrance enriches most children.",
            .french  = "Selon moi, les enfants riches se pavanent en haut du pont-levis.",
            .spanish = "Según dicen, saltar por las cadenas a la entrada de la plaza enriquece a muchos chiquillos.",
            .italian = "Ho sentito dire che saltare sopra il ponte levatoio rende i bambini ricchi.",
            .german  = "Man erzählt sich, über dem Eingang des Marktes herumzuspringen, würde Kinder bereichern.",
        }) } });

    Set(JUNK59, HintCategory::Junk,
        { .obscure{ Text{ "{540}" } + // SFX: Ingo lost race
                    Text({
                        .english = "They say Ingo is not very good at planning ahead.",
                        .french  = "Selon moi, Ingo ne fait pas un très bon geôlier.",
                        .spanish = "Según dicen, a Ingo no se le da especialmente bien planificar con antelación.",
                        .italian = "Ho sentito dire che Ingo non è bravo a fare piani.",
                        .german  = "Man erzählt sich, Basils Zukunftsplanung sei mangelhaft.",
                    }) } });

    Set(JUNK60, HintCategory::Junk,
        { .obscure{ Text{ "{4B6}" } + // SFX: Get small item from chest
                    Text({
                        .english = "You found a Spiritual Stone! By which I mean, I worship Nayru.",
                        .french  = "Vous avez trouvé une pierre spirituelle! En effet, je vénère la déesse Hylia.",
                        .spanish = "¡Has encontrado una piedra espiritual! Es que le rindo culto a Nayru...",
                        .italian = "Hai trovato una pietra spirituale! Sai com'è, io venero Nayru.",
                        .german  = "Du hast einen Heiligen Stein gefunden! Ich meine..., ich bin sozusagen ein "
                                   "Geistlicher da ich Nayru vergöttere.",
                    }) } });

    Set(JUNK61, HintCategory::Junk,
        { .obscure{ Text({
            .english = "They say that a flying strike with a Deku Stick is no stronger than a grounded one.",
            .french  = "Selon moi, un coup de bâton sauté n'est pas meilleur qu'au sol.",
            .spanish = "Según dicen, los golpes aéreos con palos deku son tan fuertes como los normales.",
            .italian = "Ho sentito dire che un colpo aereo con un ramo Deku non è affatto più forte di uno normale.",
            .german =
                "Man erzählt sich, ein fliegender Streich mit Deku-Stäben, sei nicht stärker als ein bodenständiger.",
        }) } });

    Set(JUNK62, HintCategory::Junk,
        { .obscure{ Text({ // SFX: Zelda sigh
                           .english = "Open your eyes.^Open your eyes.^{554}Wake up, @.",
                           .french  = "Réveille-toi...^Réveille-toi.^{554}Ouvre les yeux, @.",
                           .spanish = "Abre los ojos...^Abre los ojos...^{554}Despierta, @...",
                           .italian = "Svegliati...^Svegliati...^{554}Apri gli occhi, @...",
                           .german  = "Öffne die Augen...^Öffne die Augen...^{554}Wach auf, @." }) } });

    Set(JUNK63, HintCategory::Junk,
        { .obscure{ Text({
            .english = "They say that the Nocturne of Shadow can bring you very close to Ganon.",
            .french  = "Selon moi, le nocturne de l'ombre peut t'amener très près de Ganon.",
            .spanish = "Según dicen, el Nocturno de la sombra te puede acercar mucho a Ganon.",
            .italian = "Ho sentito dire che il Notturno delle ombre può portarti molto vicino a Ganon.",
            .german  = "Man erzählt sich, die Nocturne des Schattens bringe dich in die Nähe von Ganon.",
        }) } });

    Set(JUNK64, HintCategory::Junk,
        { .obscure{ Text({
            .english = "They say that Twinrova always casts the same spell the first three times.",
            .french  = "Selon moi, Twinrova lance toujours les mêmes trois premiers sorts.",
            .spanish = "Según dicen, Birova siempre lanza el mismo hechizo las tres primeras veces.",
            .italian = "Ho sentito dire che Kotakoume spara sempre la stessa magia le prime tre volte.",
            .german  = "Man erzählt sich, die ersten drei Zauber von Twinrova, würden immer dieselben sein.",
        }) } });

    Set(JUNK65, HintCategory::Junk,
        { .obscure{ Text({
            .english = "They say that the nightly builds may be unstable.",
            .french  = "Selon moi, les « nightly builds » peuvent être instables.",
            .spanish = "Según dicen, las últimas nightlies pueden llegar a ser algo inestables.",
            .italian = "Ho sentito dire che le versioni \"nightly\" potrebbero essere instabili.",
            .german  = "Man erzählt sich, Nightly Builds könnten instabil sein.",
        }) } });

    Set(JUNK66, HintCategory::Junk,
        { .obscure{ Text({
            .english =
                "You're playing a Randomizer. I'm randomized!^Here's a random number:  #4#.&Enjoy your Randomizer!",
            .french = "Tu joues à un randomizer. Je suis aléatoire!^Voici un nombre aléatoire: #4#.&Bonne partie!",
            .spanish = "¡Estás jugando un Randomizer! ¡Yo también estoy aleatorizada!^Aquí tienes un número aleatorio: "
                       " #8#.&¡Diviértete!",
            .italian = "Stai giocando a un Randomizer. Io sono randomizzata!^Eccoti un numero random:  #4#.&Buon "
                       "divertimento!",
            .german  = "Du spielst einen Randomizer. Ich wurde zufällig generiert!^Hier ist deine Zufallszahl: "
                       "#4#.&Viel Spaß damit!",
        }) } });

    Set(JUNK67, HintCategory::Junk,
        { .obscure{ Text({
            .english = "They say Ganondorf's bolts can be reflected with glass or steel.",
            .french  = "Selon moi, les éclairs de Ganon se reflètent sur l'acier et le verre.",
            .spanish = "Según dicen, puedes reflejar las esferas de energía de Ganondorf con cristal y acero.",
            .italian = "Ho sentito dire che i colpi magici di Ganondorf si riflettono sull'acciaio e sul vetro.",
            .german  = "Man erzählt sich, Ganondorfs magische Attacken, könne man mit Glas oder Stahl zurückwerfen.",
        }) } });

    Set(JUNK68, HintCategory::Junk,
        { .obscure{ Text({
            .english = "They say Ganon's tail is vulnerable to nuts, arrows, swords, explosives, hammers...^...sticks, "
                       "seeds, boomerangs...^...rods, shovels, iron balls, angry bees...",
            .french =
                "Selon moi, la queue de Ganon est vulnérable aux noix, flèches, épées, bombes, marteaux...^...bâtons, "
                "graines, boomerangs...^...baguettes, pelles, boulets de fer, abeilles enragées...",
            .spanish = "Según dicen, la cola de Ganon es vulnerable a nueces, flechas, espadas, explosivos, "
                       "martillos...^...palos, semillas, bumeráns...^...cetros, palas, bolas de hierro, abejas...",
            .italian = "Ho sentito dire che la coda di Ganon è vulnerabile a spade, frecce, martelli, esplosivi, "
                       "noci...^...bastoni, semi, boomerang...^...bacchette, badili, palle di ferro, api irascibili...",
            .german  = "Man erzählt sich, Ganons Schwanz sei anfällig gegenüber: Nüssen, Pfeilen, "
                       "Schwertern,...^...Sprengstoffen, Hämmern, Stäben, Kernen, Bumerängen,...^...Zauberstäben, "
                       "Schaufeln, Eisenkugeln, wütenden Bienen...^Was eigentlich nicht?",
        }) } });

    Set(JUNK69, HintCategory::Junk,
        { .obscure{
            Text{ "{240}" } + // SFX: Gossip stone growing
            Text({
                .english = "They say that you're wasting time reading this hint, but I disagree. Talk to me again!",
                .french  = "Selon moi... tu sais quoi? Parle-moi encore, et je te le dirai!",
                .spanish = "Según dicen, pierdes el tiempo en leer esta pista, pero no pienso igual. ¡Vuelve a "
                           "hablarme, ya verás!",
                .italian = "Ho sentito dire che stai perdendo tempo a leggere questo messaggio, ma io non sono affatto "
                           "d'accordo. Parlami di nuovo!",
                .german  = "Man erzählt sich, deine Zeit wäre erfolgreich verschwendet worden, da du diesen Hinweis "
                           "gelesen hast. Ich bin da anderer Meinung, bis zum nächsten Mal!",
            }) } });

    Set(JUNK70, HintCategory::Junk,
        { .obscure{ Text({
            .english = "They say Ganondorf knows where to find the instrument of his doom.",
            .french  = "Selon moi, Ganondorf sait où il a caché son point faible.",
            .spanish = "Según dicen, Ganondorf sabe dónde hallar el instrumento de su perdición.",
            .italian = "Ho sentito dire che Ganondorf sa dove trovare lo strumento della sua sconfitta.",
            .german  = "Man erzählt sich, Ganondorf wisse wo das Instrument seines Verderbens zu finden sei.^Warum er "
                       "es sich nicht holt und verwahrt weiß niemand.",
        }) } });

    Set(JUNK71, HintCategory::Junk,
        { .obscure{ Text({
            .english = "I heard @ is pretty good at Zelda.",
            .french  = "Apparemment, @ est super bon à Zelda.",
            .spanish = "He oído que a @ se le dan muy bien los Zelda.",
            .italian = "Dicono che @ sia davvero bravo a Zelda.",
            .german  = "Ich habe gehört @ sei ziemlich gut in Zelda Spielen.",
        }) } });

    Set(JUNK72, HintCategory::Junk,
        { .obscure{ Text({
            .english = "Hi @, we've been trying to reach you about your car's extended warranty. ",
            .french  = "Bonjour, @. Vous avez une voiture? Vous savez, nous offrons des assurances abordables...",
            .spanish = "Buenas, @. Le llamamos para ofrecerle un nuevo seguro de hogar que puede pagar en cómodos "
                       "plazos, sin intereses ni comisiones.",
            .italian = "Congratulazioni @! Sei stato sorteggiato come vincitore di una Pleistescion 5! Clicca qui per "
                       "ritirare il tuo premio: bombch.us/DR1b",
            .german =
                "Sehr geehrter @, wir haben versucht, dich wegen deiner Kfz-Versicherungsverlängerung zu erreichen.",
        }) } });

    Set(JUNK73, HintCategory::Junk,
        { .obscure{
            Text{ "{4C3}" } + // SFX: Equip Fire Arrow
            Text({
                .english = "They say that the best weapon against Iron Knuckles is item 176.",
                .french{
                    .NA  = "Selon moi, les Poings de fer sont vulnérables contre l'objet 176.",
                    .EUR = "Selon moi, les hache-viandes sont vulnérables contre l'objet 176.",
                },
                .spanish = "Según dicen, la mejor arma para enfrentarse a los Nudillos de hierro es el objeto 176.",
                .italian = "Ho sentito dire che l'arma più forte contro i guerrieri d'acciaio è l'oggetto 176.",
                .german  = "Man erzählt sich, die beste Waffe gegen Eisenprinzen, sei Gegenstand Nummer 176",
            }) } });

    Set(JUNK74, HintCategory::Junk,
        { .obscure{ Text({
            .english = "They say that it's actually possible to beat the running man.",
            .french  = "Selon moi, il est possible de battre le coureur.&Donc, tu prends ton arc, et...",
            .spanish = "Según dicen, con mucha perseverancia puedes ganarle al corredor con la capucha de conejo.",
            .italian = "Ho sentito dire che è veramente possibile vincere contro il corridore.",
            .german = "Man erzählt sich, es sei möglich den reisenden Rennläufer zu besiegen. ^Wirklich! Vertrau mir "
                      "einfach.",
        }) } });

    Set(JUNK75, HintCategory::Junk,
        { .obscure{ Text({
            .english = "They say that the stone-cold guardian of the Well is only present during work hours.",
            .french  = "Selon moi, le gardien de pierre du puits quitte le soir pour aller se coucher.",
            .spanish = "Según dicen, la inmensa roca que bloquea el pozo solo trabaja en horas laborales.",
            .italian = "Ho sentito dire che il roccioso guardiano del pozzo è presente solo in orario lavorativo.",
            .german = "Man erzählt sich, das selbst der steinerne Wächter des Brunnens, sich an Arbeitszeiten halte.",
        }) } });

    Set(JUNK76, HintCategory::Junk,
        { .obscure{ Text({
            .english = "They say this hint makes more sense in other languages.",
            .french  = "Selon moi, ces indices auraient pu être mieux traduits... Duh!",
            .spanish = "Según dicen, esta pista revela algo de vital importancia si cambias el idioma del juego...",
            .italian = "Ho sentito dire che la traduzione italiana avrebbe potuto essere fatta meglio...",
            .german  = "Man erzählt sich, dieser Hinweis mache mehr Sinn in anderen Sprachen.",
        }) } });

    Set(JUNK77, HintCategory::Junk,
        { .obscure{ Text({
            .english = "BOK? No way.",
            .french  = "BD'accord? Hors de question.",
            .spanish = "¿BVale? Ni hablar.",
            .italian = "BVa bene? Non ci penso nemmeno.",
            .german  = "BOK? Niemals!",
        }) } });
}
