#include "location_access.hpp"

#include "enemizer_logic.hpp"
#include "entrance.hpp"
#include "gold_skulltulas.hpp"
#include "logic.hpp"

using namespace Logic;
using namespace Settings;

void AreaTable_Init_Kakariko() {

    areaTable[KAKARIKO_VILLAGE] = Area( //
        "Kakariko Village", "Kakariko Village", KAKARIKO_VILLAGE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&CojiroAccess, { [] { return CojiroAccess || (IsAdult && WakeUpAdultTalon); } }),
                EventAccess(&BugRock, { [] { return true; } }),
                EventAccess(&KakarikoVillageGateOpen, { [] {
                    return KakarikoVillageGateOpen || (IsChild && (ZeldasLetter || OpenKakariko.Is(OPENKAKARIKO_OPEN)));
                } }),
            },
            .locations{
                LocationAccess(SHEIK_IN_KAKARIKO,
                               { [] { return IsAdult && ForestMedallion && FireMedallion && WaterMedallion; } }),
                LocationAccess(KAK_ANJU_AS_CHILD, { [] {
                                   return IsChild && AtDay && (CanBreakCrate || NumRequiredCuccos.Value<u8>() < 7);
                               } }),
                LocationAccess(KAK_ANJU_AS_ADULT, { [] { return IsAdult && AtDay; } }),
                LocationAccess(KAK_TRADE_POCKET_CUCCO,
                               { [] { return IsAdult && AtDay && PocketEgg && WakeUpAdultTalon; } }),
            },
            .exits{
                Entrance(HYRULE_FIELD, { [] { return true; } }),
                Entrance(KAK_CARPENTER_BOSS_HOUSE, { [] { return true; } }),
                Entrance(KAK_HOUSE_OF_SKULLTULA, { [] { return true; } }),
                Entrance(KAK_IMPAS_HOUSE, { [] { return true; } }),
                Entrance(KAK_WINDMILL, { [] { return true; } }),
                Entrance(
                    KAK_BAZAAR,
                    {
                        .glitchless = [] { return IsAdult && AtDay; },
                        .glitched   = [] { return CanDoGlitch(GlitchType::TripleSlashClip, GlitchDifficulty::NOVICE); },
                    }),
                Entrance(KAK_SHOOTING_GALLERY, { [] { return IsAdult && AtDay; } }),
                Entrance(
                    BOTTOM_OF_THE_WELL_ENTRYWAY,
                    {
                        .glitchless =
                            [] { return DrainWell && (IsChild || ShuffleDungeonEntrances.IsNot(SHUFFLEDUNGEONS_OFF)); },
                        .glitched =
                            [] {
                                return (IsChild &&
                                        (CanDoGlitch(GlitchType::TripleSlashClip, GlitchDifficulty::NOVICE) ||
                                         (AtNight &&
                                          (CanDoGlitch(GlitchType::NaviDive_Stick, GlitchDifficulty::NOVICE) ||
                                           ((Bugs || Fish) && CanUse(HOVER_BOOTS) &&
                                            CanDoGlitch(GlitchType::CutsceneDive, GlitchDifficulty::INTERMEDIATE)) ||
                                           (CanUse(FARORES_WIND) &&
                                            (FaroresWindAnywhere ||
                                             (CanDoGlitch(GlitchType::RestrictedItems, GlitchDifficulty::NOVICE) &&
                                              (HasBottle || WeirdEgg))) &&
                                            ((CanUse(NAYRUS_LOVE) &&
                                              CanDoGlitch(GlitchType::CutsceneDive, GlitchDifficulty::NOVICE)) ||
                                             (CanUseMagicArrow && CanDoGlitch(GlitchType::CutsceneDive,
                                                                              GlitchDifficulty::ADVANCED)))))))) ||
                                       (IsAdult && CanUse(LONGSHOT) && AtDay &&
                                        CanDoGlitch(GlitchType::TripleSlashClip, GlitchDifficulty::NOVICE));
                            },
                    }),
                Entrance(KAK_POTION_SHOP_FRONT, { [] { return AtDay || IsChild; } }),
                Entrance(KAK_REDEAD_GROTTO, { [] { return CanOpenBombGrotto; } }),
                Entrance(KAK_IMPAS_LEDGE,
                         {
                             .glitchless = [] { return (IsChild && AtDay) || CanUse(HOOKSHOT); },
                             .glitched =
                                 [] {
                                     return IsAdult &&
                                            ((HoverBoots &&
                                              CanDoGlitch(GlitchType::Megaflip, GlitchDifficulty::INTERMEDIATE)) ||
                                             (Bombs && HasBombchus &&
                                              CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::INTERMEDIATE)) ||
                                             CanDoGlitch(GlitchType::HoverBoost, GlitchDifficulty::INTERMEDIATE));
                                 },
                         }),
                Entrance(
                    KAK_ROOFTOP,
                    {
                        .glitchless =
                            [] {
                                return CanUse(HOOKSHOT) ||
                                       (LogicManOnRoof &&
                                        (IsAdult || AtDay || Gs_IsMoved(KAK_GS_WATCHTOWER) || Slingshot ||
                                         HasBombchus || CanUse(BOW) || CanUse(LONGSHOT)));
                            },
                        .glitched =
                            [] { return LogicManOnRoof && CanDoGlitch(GlitchType::ISG, GlitchDifficulty::NOVICE); },
                    }),
                Entrance(KAK_IMPAS_ROOFTOP,
                         {
                             .glitchless = [] { return CanUse(HOOKSHOT); },
                             .glitched =
                                 [] {
                                     return (HoverBoots &&
                                             CanDoGlitch(GlitchType::Megaflip, GlitchDifficulty::INTERMEDIATE)) ||
                                            (Bombs && HasBombchus &&
                                             CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::INTERMEDIATE)) ||
                                            CanDoGlitch(GlitchType::HoverBoost, GlitchDifficulty::INTERMEDIATE);
                                 },
                         }),
                Entrance(THE_GRAVEYARD, { [] { return true; } }),
                Entrance(
                    KAK_BEHIND_GATE,
                    {
                        .glitchless = [] { return IsAdult || (KakarikoVillageGateOpen); },
                        .glitched   = [] { return CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::INTERMEDIATE); },
                    }),
            },
        });

    areaTable[KAK_IMPAS_LEDGE] = Area( //
        "Kak Impas Ledge", "Kakariko Village", KAKARIKO_VILLAGE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(KAK_IMPAS_HOUSE_BACK, { [] { return true; } }),
                Entrance(KAKARIKO_VILLAGE, { [] { return true; } }),
            },
        });

    areaTable[KAK_IMPAS_ROOFTOP] = Area( //
        "Kak Impas Rooftop", "Kakariko Village", KAKARIKO_VILLAGE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(KAK_IMPAS_LEDGE, { [] { return true; } }),
                Entrance(KAKARIKO_VILLAGE, { [] { return true; } }),
            },
        });

    areaTable[KAK_ROOFTOP] = Area( //
        "Kak Rooftop", "Kakariko Village", KAKARIKO_VILLAGE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(KAK_MAN_ON_ROOF, { [] { return true; } }),
            },
            .exits{
                Entrance(KAK_BACKYARD, { [] { return true; } }),
            },
        });

    areaTable[KAK_BACKYARD] = Area( //
        "Kak Backyard", "Kakariko Village", KAKARIKO_VILLAGE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(KAKARIKO_VILLAGE, { [] { return true; } }),
                Entrance(KAK_OPEN_GROTTO, { [] { return true; } }),
                Entrance(KAK_ODD_POULTICE_BUILDING, { [] { return IsAdult; } }),
                Entrance(
                    KAK_POTION_SHOP_BACK,
                    {
                        .glitchless = [] { return IsAdult && AtDay; },
                        .glitched   = [] { return CanDoGlitch(GlitchType::TripleSlashClip, GlitchDifficulty::NOVICE); },
                    }),
            },
        });

    areaTable[KAK_CARPENTER_BOSS_HOUSE] = Area( //
        "Kak Carpenter Boss House", "Kak Carpenter Boss House", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&WakeUpAdultTalon, { [] { return WakeUpAdultTalon || (IsAdult && PocketEgg); } }),
            },
            .exits{
                Entrance(KAKARIKO_VILLAGE, { [] { return true; } }),
            },
        });

    areaTable[KAK_HOUSE_OF_SKULLTULA] = Area( //
        "Kak House of Skulltula", "Kak House of Skulltula", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(KAK_10_GOLD_SKULLTULA_REWARD, { [] { return GoldSkulltulaTokens >= 10; } }),
                LocationAccess(KAK_20_GOLD_SKULLTULA_REWARD, { [] { return GoldSkulltulaTokens >= 20; } }),
                LocationAccess(KAK_30_GOLD_SKULLTULA_REWARD, { [] { return GoldSkulltulaTokens >= 30; } }),
                LocationAccess(KAK_40_GOLD_SKULLTULA_REWARD, { [] { return GoldSkulltulaTokens >= 40; } }),
                LocationAccess(KAK_50_GOLD_SKULLTULA_REWARD, { [] { return GoldSkulltulaTokens >= 50; } }),
            },
            .exits{
                Entrance(KAKARIKO_VILLAGE, { [] { return true; } }),
            },
        });

    areaTable[KAK_IMPAS_HOUSE] = Area( //
        "Kak Impas House", "Kak Impas House", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(KAK_IMPAS_HOUSE_NEAR_COW, { [] { return true; } }),
                Entrance(KAKARIKO_VILLAGE, { [] { return true; } }),
            },
        });

    areaTable[KAK_IMPAS_HOUSE_BACK] = Area( //
        "Kak Impas House Back", "Kak Impas House", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(KAK_IMPAS_HOUSE_FREESTANDING_POH, { [] { return true; } }),
            },
            .exits{
                Entrance(KAK_IMPAS_LEDGE, { [] { return true; } }),
                Entrance(KAK_IMPAS_HOUSE_NEAR_COW, { [] { return true; } }),
            },
        });

    areaTable[KAK_IMPAS_HOUSE_NEAR_COW] = Area( //
        "Kak Impas House Near Cow", "Kak Impas House", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(KAK_IMPAS_HOUSE_COW,
                               {
                                   .glitchless = [] { return CanPlay(EponasSong); },
                                   .glitched =
                                       [] {
                                           return (CanDoGlitch(GlitchType::IndoorBombOI, GlitchDifficulty::ADVANCED) ||
                                                   ((Bugs || Fish) && CanShield &&
                                                    (CanSurviveDamage || (Fairy && NumBottles >= 2)) &&
                                                    CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED))) &&
                                                  EponasSong;
                                       },
                               }),
            },
        });

    areaTable[KAK_WINDMILL] = Area( //
        "Kak Windmill", "Windmill and Dampes Grave", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DrainWell,
                            {
                                .glitchless = [] { return DrainWell || (IsChild && CanPlay(SongOfStorms)); },
                                .glitched =
                                    [] {
                                        return IsChild && SongOfStorms &&
                                               (CanDoGlitch(GlitchType::WindmillBombOI, GlitchDifficulty::ADVANCED) ||
                                                ((Fish || Bugs) && CanShield &&
                                                 ((Bombs && (CanSurviveDamage || (Fairy && NumBottles >= 2))) ||
                                                  CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::INTERMEDIATE)) &&
                                                 CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED)) ||
                                                ((Fish || Bugs) && HasBombchus && CanShield &&
                                                 CanDoGlitch(GlitchType::ActionSwap, GlitchDifficulty::ADVANCED)));
                                    },
                            }),
            },
            .locations{
                LocationAccess(
                    KAK_WINDMILL_FREESTANDING_POH,
                    {
                        .glitchless =
                            [] {
                                return CanUse(BOOMERANG) || DampesWindmillAccess ||
                                       (IsAdult && CanJumpslash && CanUse(HOOKSHOT) && LogicWindmillPoHHookshot);
                            },
                        .glitched = [] { return CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::INTERMEDIATE); },
                    }),
                LocationAccess(
                    SONG_FROM_WINDMILL,
                    {
                        .glitchless = [] { return IsAdult && Ocarina; },
                        .glitched =
                            [] {
                                return IsAdult &&
                                       (CanDoGlitch(GlitchType::WindmillBombOI, GlitchDifficulty::EXPERT) ||
                                        ((Fish || Bugs) && CanShield &&
                                         ((Bombs && (CanSurviveDamage || (Fairy && NumBottles >= 2))) ||
                                          (DampesWindmillAccess ||
                                           (IsAdult && CanJumpslash && CanUse(HOOKSHOT) && LogicWindmillPoHHookshot) ||
                                           CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::INTERMEDIATE))) &&
                                         CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED)) ||
                                        ((Fish || Bugs) && HasBombchus && CanShield &&
                                         CanDoGlitch(GlitchType::ActionSwap, GlitchDifficulty::ADVANCED)));
                            },
                    }),
            },
            .exits{
                Entrance(KAKARIKO_VILLAGE, { [] { return true; } }),
            },
        });

    areaTable[KAK_BAZAAR] = Area( //
        "Kak Bazaar", "Kak Bazaar", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(KAK_BAZAAR_ITEM_1, { [] { return true; } }),
                LocationAccess(KAK_BAZAAR_ITEM_2, { [] { return true; } }),
                LocationAccess(KAK_BAZAAR_ITEM_3, { [] { return true; } }),
                LocationAccess(KAK_BAZAAR_ITEM_4, { [] { return true; } }),
                LocationAccess(KAK_BAZAAR_ITEM_5, { [] { return true; } }),
                LocationAccess(KAK_BAZAAR_ITEM_6, { [] { return true; } }),
                LocationAccess(KAK_BAZAAR_ITEM_7, { [] { return true; } }),
                LocationAccess(KAK_BAZAAR_ITEM_8, { [] { return true; } }),
            },
            .exits{
                Entrance(KAKARIKO_VILLAGE, { [] { return true; } }),
            },
        });

    areaTable[KAK_SHOOTING_GALLERY] = Area( //
        "Kak Shooting Gallery", "Kak Shooting Gallery", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(KAK_SHOOTING_GALLERY_REWARD, { [] { return IsAdult && Bow; } }),
            },
            .exits{
                Entrance(KAKARIKO_VILLAGE, { [] { return true; } }),
            },
        });

    areaTable[KAK_POTION_SHOP_FRONT] = Area( //
        "Kak Potion Shop Front", "Kak Potion Shop", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(KAK_POTION_SHOP_ITEM_1, { [] { return IsAdult; } }),
                LocationAccess(KAK_POTION_SHOP_ITEM_2, { [] { return IsAdult; } }),
                LocationAccess(KAK_POTION_SHOP_ITEM_3, { [] { return IsAdult; } }),
                LocationAccess(KAK_POTION_SHOP_ITEM_4, { [] { return IsAdult; } }),
                LocationAccess(KAK_POTION_SHOP_ITEM_5, { [] { return IsAdult; } }),
                LocationAccess(KAK_POTION_SHOP_ITEM_6, { [] { return IsAdult; } }),
                LocationAccess(KAK_POTION_SHOP_ITEM_7, { [] { return IsAdult; } }),
                LocationAccess(KAK_POTION_SHOP_ITEM_8, { [] { return IsAdult; } }),
            },
            .exits{
                Entrance(KAKARIKO_VILLAGE, { [] { return true; } }),
                Entrance(KAK_POTION_SHOP_BACK, { [] { return IsAdult; } }),
            },
        });

    areaTable[KAK_POTION_SHOP_BACK] = Area( //
        "Kak Potion Shop Back", "Kak Potion Shop", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(KAK_BACKYARD, { [] { return IsAdult; } }),
                Entrance(KAK_POTION_SHOP_FRONT, { [] { return true; } }),
            },
        });

    areaTable[KAK_ODD_POULTICE_BUILDING] = Area( //
        "Kak Granny's Potion Shop", "Kak Granny's Potion Shop", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&OddPoulticeAccess, { [] {
                    return OddPoulticeAccess || (IsAdult && (OddMushroomAccess || (OddMushroom && DisableTradeRevert)));
                } }),
            },
            .locations{
                LocationAccess(KAK_TRADE_ODD_MUSHROOM, { [] { return IsAdult && OddMushroom; } }),
                LocationAccess(KAK_GRANNYS_SHOP, { [] { return IsAdult && OddMushroom && AdultsWallet; } }),
            },
            .exits{
                Entrance(KAK_BACKYARD, { [] { return true; } }),
            },
        });

    areaTable[KAK_REDEAD_GROTTO] = Area( //
        "Kak Redead Grotto", "Kak Redead Grotto", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(KAK_REDEAD_GROTTO_CHEST, { [] { return CanDefeatEnemies(62, 0, 2); } }),
            },
            .exits{
                Entrance(KAKARIKO_VILLAGE, { [] { return true; } }),
            },
        });

    areaTable[KAK_OPEN_GROTTO] = Area( //
        "Kak Open Grotto", "Kak Open Grotto", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .events = grottoEvents,
            .locations{
                LocationAccess(KAK_OPEN_GROTTO_CHEST, { [] { return true; } }),
                LocationAccess(KAK_OPEN_GROTTO_GOSSIP_STONE, { [] { return true; } }),
            },
            .exits{
                Entrance(KAK_BACKYARD, { [] { return true; } }),
            },
        });

    static constexpr auto ForEachEnemy_Graveyard = [](auto& enemyCheckFn) {
        return IsAdult && enemyCheckFn(83, 2, 1, {});
    };
    areaTable[THE_GRAVEYARD] = Area( //
        "The Graveyard", "The Graveyard", THE_GRAVEYARD, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks,
                            { [] { return DekuBabaSticks || ForEachEnemy_Graveyard(CanGetDekuBabaSticks); } }),
                EventAccess(&DekuBabaNuts,
                            { [] { return DekuBabaNuts || ForEachEnemy_Graveyard(CanGetDekuBabaNuts); } }),
                EventAccess(&ButterflyFairy, { [] { return ButterflyFairy || (CanUse(STICKS) && AtDay); } }),
                EventAccess(&BeanPlantFairy, { [] {
                    return BeanPlantFairy || (CanPlantBean(THE_GRAVEYARD) && CanPlay(SongOfStorms));
                } }),
                EventAccess(&BugRock, { [] { return true; } }),
            },
            .locations{
                LocationAccess(GRAVEYARD_FREESTANDING_POH,
                               {
                                   .glitchless =
                                       [] {
                                           return (CanBreakCrate &&
                                                   ((IsAdult && CanPlantBean(THE_GRAVEYARD)) || CanUse(LONGSHOT))) ||
                                                  (LogicGraveyardPoH && CanUse(BOOMERANG));
                                       },
                                   .glitched =
                                       [] {
                                           return CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::INTERMEDIATE) ||
                                                  CanDoGlitch(GlitchType::HookshotJump_Boots,
                                                              GlitchDifficulty::NOVICE) ||
                                                  CanDoGlitch(GlitchType::HookshotJump_Bonk, GlitchDifficulty::NOVICE);
                                       },
                               }),
                LocationAccess(GRAVEYARD_DAMPE_GRAVEDIGGING_TOUR,
                               { [] { return IsChild && AtNight; } }), // TODO: This needs to change
            },
            .exits{
                Entrance(GRAVEYARD_SHIELD_GRAVE, { [] { return IsAdult || AtNight; } }),
                Entrance(GRAVEYARD_COMPOSERS_GRAVE,
                         {
                             .glitchless = [] { return CanPlay(ZeldasLullaby); },
                             .glitched =
                                 [] {
                                     return (CanDoGlitch(GlitchType::OutdoorBombOI, GlitchDifficulty::NOVICE) ||
                                             ((Bugs || Fish) && CanShield &&
                                              (IsChild || AdultCanAccess(GRAVEYARD_WARP_PAD_REGION) ||
                                               (IsAdult && (CanPlantBean(THE_GRAVEYARD) || CanUse(LONGSHOT))) ||
                                               CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::INTERMEDIATE) ||
                                               (Bombs && (CanSurviveDamage || (Fairy && NumBottles >= 2)))) &&
                                              CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED)) ||
                                             ((Bugs || Fish) && CanShield && HasBombchus &&
                                              CanDoGlitch(GlitchType::ActionSwap, GlitchDifficulty::ADVANCED))) &&
                                            ZeldasLullaby;
                                 },
                         }),
                Entrance(GRAVEYARD_HEART_PIECE_GRAVE, { [] { return IsAdult || AtNight; } }),
                Entrance(GRAVEYARD_DAMPES_GRAVE, { [] { return IsAdult; } }),
                Entrance(GRAVEYARD_DAMPES_HOUSE,
                         { [] { return IsAdult || AtDampeTime; } }), // TODO: This needs to be handled
                Entrance(KAKARIKO_VILLAGE, { [] { return true; } }),
                Entrance(GRAVEYARD_WARP_PAD_REGION, {
                                                        .glitchless = [] { return false; },
                                                        .glitched =
                                                            [] {
                                                                return CanDoGlitch(GlitchType::BombHover,
                                                                                   GlitchDifficulty::NOVICE) ||
                                                                       CanDoGlitch(GlitchType::HookshotJump_Bonk,
                                                                                   GlitchDifficulty::INTERMEDIATE) ||
                                                                       CanDoGlitch(GlitchType::HookshotJump_Boots,
                                                                                   GlitchDifficulty::NOVICE);
                                                            },
                                                    }),
            },
        });

    areaTable[GRAVEYARD_SHIELD_GRAVE] = Area( //
        "Graveyard Shield Grave", "Graveyard Shield Grave", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(GRAVEYARD_SHIELD_GRAVE_CHEST, { [] { return true; } }),
                // Free Fairies
            },
            .exits{
                Entrance(THE_GRAVEYARD, { [] { return true; } }),
            },
        });

    areaTable[GRAVEYARD_HEART_PIECE_GRAVE] = Area( //
        "Graveyard Heart Piece Grave", "Graveyard Heart Piece Grave", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(
                    GRAVEYARD_HEART_PIECE_GRAVE_CHEST,
                    {
                        .glitchless =
                            [] { return CanPlay(SunsSong) && CanPassEnemy(63, 0, 0, 1, SpaceAroundEnemy::NARROW); },
                        .glitched =
                            [] {
                                return (CanDoGlitch(GlitchType::OutdoorBombOI, GlitchDifficulty::NOVICE) ||
                                        ((Bugs || Fish) && CanShield &&
                                         (Bombs && (CanSurviveDamage || (Fairy && NumBottles >= 2))) &&
                                         CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED)) ||
                                        ((Bugs || Fish) && CanShield && HasBombchus &&
                                         CanDoGlitch(GlitchType::ActionSwap, GlitchDifficulty::ADVANCED))) &&
                                       SunsSong && CanPassEnemy(63, 0, 0, 1, SpaceAroundEnemy::NARROW);
                            },
                    }),
            },
            .exits{
                Entrance(THE_GRAVEYARD, { [] { return true; } }),
            },
        });

    static constexpr auto ForEachEnemy_ComposersGrave = [](auto& enemyCheckFn) {
        return (Here(GRAVEYARD_COMPOSERS_GRAVE, [] { return CanDefeatEnemies(65, 0, 3); }) &&
                enemyCheckFn(65, 0, 1, {}));
    };
    areaTable[GRAVEYARD_COMPOSERS_GRAVE] = Area( //
        "Graveyard Composers Grave", "Graveyard Composers Grave", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks,
                            { [] { return DekuBabaSticks || ForEachEnemy_ComposersGrave(CanGetDekuBabaSticks); } }),
                EventAccess(&DekuBabaNuts,
                            { [] { return DekuBabaNuts || ForEachEnemy_ComposersGrave(CanGetDekuBabaNuts); } }),
            },
            .locations{
                LocationAccess(GRAVEYARD_COMPOSERS_GRAVE_CHEST,
                               {
                                   .glitchless = [] { return HasFireSource; },
                                   .glitched =
                                       [] {
                                           return CanUse(STICKS) &&
                                                  CanDoGlitch(GlitchType::QPA, GlitchDifficulty::INTERMEDIATE);
                                       },
                               }),
                LocationAccess(SONG_FROM_COMPOSERS_GRAVE, { [] { return CanDefeatEnemies(65, 0, 3); } }),
            },
            .exits{
                Entrance(THE_GRAVEYARD, { [] { return true; } }),
            },
        });

    static constexpr auto ForEachEnemy_DampesGrave = [](auto& enemyCheckFn) {
        return enemyCheckFn(72, 0, 2, {}) || enemyCheckFn(72, 0, 3, {});
    };
    areaTable[GRAVEYARD_DAMPES_GRAVE] = Area( //
        "Graveyard Dampes Grave", "Windmill and Dampes Grave", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks,
                            { [] { return DekuBabaSticks || ForEachEnemy_DampesGrave(CanGetDekuBabaSticks); } }),
                EventAccess(&DekuBabaNuts,
                            { [] { return DekuBabaNuts || ForEachEnemy_DampesGrave(CanGetDekuBabaNuts); } }),
                EventAccess(&NutPot, { [] { return true; } }),
                EventAccess(&DampesWindmillAccess,
                            {
                                .glitchless = [] { return DampesWindmillAccess || (IsAdult && CanPlay(SongOfTime)); },
                                .glitched =
                                    [] {
                                        return (CanDoGlitch(GlitchType::WindmillBombOI,
                                                            GlitchDifficulty::INTERMEDIATE) ||
                                                ((Bugs || Fish) && CanShield &&
                                                 (CanSurviveDamage || (Fairy && NumBottles >= 2)) &&
                                                 CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED)) ||
                                                ((Bugs || Fish) && CanShield && HasBombchus &&
                                                 CanDoGlitch(GlitchType::ActionSwap, GlitchDifficulty::ADVANCED))) &&
                                               IsAdult && SongOfTime;
                                    },
                            }),
            },
            .locations{
                LocationAccess(GRAVEYARD_HOOKSHOT_CHEST, { [] { return true; } }),
                LocationAccess(GRAVEYARD_DAMPE_RACE_FREESTANDING_POH,
                               { [] { return IsAdult || LogicChildDampeRacePoH; } }),
                LocationAccess(GRAVEYARD_DAMPE_RACE_GREEN_RUPEE_1, { [] { return true; } }),
                LocationAccess(GRAVEYARD_DAMPE_RACE_GREEN_RUPEE_2, { [] { return true; } }),
                LocationAccess(GRAVEYARD_DAMPE_RACE_GREEN_RUPEE_3, { [] { return true; } }),
                LocationAccess(GRAVEYARD_DAMPE_RACE_GREEN_RUPEE_4, { [] { return true; } }),
                LocationAccess(GRAVEYARD_DAMPE_RACE_GREEN_RUPEE_5, { [] { return true; } }),
                LocationAccess(GRAVEYARD_DAMPE_RACE_GREEN_RUPEE_6, { [] { return true; } }),
                LocationAccess(GRAVEYARD_DAMPE_RACE_GREEN_RUPEE_7, { [] { return true; } }),
                LocationAccess(GRAVEYARD_DAMPE_RACE_GREEN_RUPEE_8, { [] { return true; } }),
            },
            .exits{
                Entrance(THE_GRAVEYARD, { [] { return true; } }),
                Entrance(KAK_WINDMILL,
                         {
                             .glitchless = [] { return IsAdult && CanPlay(SongOfTime); },
                             .glitched =
                                 [] {
                                     return (CanDoGlitch(GlitchType::WindmillBombOI, GlitchDifficulty::INTERMEDIATE) ||
                                             ((Bugs || Fish) && CanShield &&
                                              (CanSurviveDamage || (Fairy && NumBottles >= 2)) &&
                                              CanDoGlitch(GlitchType::QPA, GlitchDifficulty::ADVANCED)) ||
                                             ((Bugs || Fish) && CanShield && HasBombchus &&
                                              CanDoGlitch(GlitchType::ActionSwap, GlitchDifficulty::ADVANCED))) &&
                                            IsAdult && SongOfTime;
                                 },
                         }),
            },
        });

    areaTable[GRAVEYARD_DAMPES_HOUSE] = Area( //
        "Graveyard Dampes House", "Graveyard Dampes House", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(THE_GRAVEYARD, { [] { return true; } }),
            },
        });

    areaTable[GRAVEYARD_WARP_PAD_REGION] = Area( //
        "Graveyard Warp Pad Region", "Graveyard", THE_GRAVEYARD, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&GossipStoneFairy, { [] { return GossipStoneFairy || CanSummonGossipFairyWithoutSuns; } }),
            },
            .locations{
                LocationAccess(GRAVEYARD_GOSSIP_STONE, { [] { return true; } }),
            },
            .exits{
                Entrance(THE_GRAVEYARD, { [] { return true; } }),
                Entrance(SHADOW_TEMPLE_ENTRYWAY,
                         {
                             .glitchless =
                                 [] {
                                     return CanUse(DINS_FIRE) ||
                                            (LogicShadowFireArrowEntry && IsAdult && CanUse(FIRE_ARROWS));
                                 },
                             .glitched =
                                 [] {
                                     return (CanUse(STICKS) &&
                                             (CanDoGlitch(GlitchType::QPA, GlitchDifficulty::INTERMEDIATE) ||
                                              CanUse(FIRE_ARROWS))) ||
                                            (CanTakeDamage &&
                                             (CanDoGlitch(GlitchType::BombHover, GlitchDifficulty::INTERMEDIATE) ||
                                              CanDoGlitch(GlitchType::HookshotJump_Bonk,
                                                          GlitchDifficulty::INTERMEDIATE) ||
                                              CanDoGlitch(GlitchType::HookshotJump_Boots, GlitchDifficulty::NOVICE)));
                                 },
                         }),
            },
        });

    areaTable[KAK_BEHIND_GATE] = Area( //
        "Kak Behind Gate", "Kakariko Village", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(KAKARIKO_VILLAGE, { [] {
                             return IsAdult || LogicVisibleCollision || KakarikoVillageGateOpen ||
                                    OpenKakariko.Is(OPENKAKARIKO_OPEN);
                         } }),
                Entrance(DEATH_MOUNTAIN_TRAIL, { [] { return true; } }),
            },
        });
}
