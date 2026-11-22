#include "location_access.hpp"

#include "dungeon.hpp"
#include "enemizer_logic.hpp"
#include "entrance.hpp"
#include "logic.hpp"

using namespace Logic;
using namespace Settings;

static void AreaTable_Init_ShadowTemple_Shared();
static void AreaTable_Init_ShadowTemple_VanillaQuest();
static void AreaTable_Init_ShadowTemple_MasterQuest();

void AreaTable_Init_ShadowTemple() {
    AreaTable_Init_ShadowTemple_Shared();

    if (Dungeon::ShadowTemple.IsVanilla()) {
        AreaTable_Init_ShadowTemple_VanillaQuest();
    } else {
        AreaTable_Init_ShadowTemple_MasterQuest();
    }
}

static void AreaTable_Init_ShadowTemple_Shared() {
    areaTable[SHADOW_TEMPLE_ENTRYWAY] = Area( //
        "Shadow Temple Entryway", "Shadow Temple", SHADOW_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(SHADOW_TEMPLE_BEGINNING, {
                                                      .glitchless =
                                                          [] {
                                                              return Dungeon::ShadowTemple.IsVanilla() &&
                                                                     (LogicLensShadow || CanUse(LENS_OF_TRUTH)) &&
                                                                     (CanUse(HOVER_BOOTS) || CanUse(HOOKSHOT));
                                                          },
                                                      .glitched =
                                                          [] {
                                                              return Dungeon::ShadowTemple.IsVanilla() &&
                                                                     (LogicLensShadow || CanUse(LENS_OF_TRUTH)) &&
                                                                     CanDoGlitch(GlitchType::Megaflip,
                                                                                 GlitchDifficulty::INTERMEDIATE);
                                                          },
                                                  }),
                Entrance(SHADOW_TEMPLE_MQ_BEGINNING, {
                                                         .glitchless =
                                                             [] {
                                                                 return Dungeon::ShadowTemple.IsMQ() &&
                                                                        (LogicLensShadowMQ || CanUse(LENS_OF_TRUTH)) &&
                                                                        (CanUse(HOVER_BOOTS) || CanUse(HOOKSHOT));
                                                             },
                                                         .glitched =
                                                             [] {
                                                                 return Dungeon::ShadowTemple.IsMQ() &&
                                                                        (LogicLensShadowMQ || CanUse(LENS_OF_TRUTH)) &&
                                                                        CanDoGlitch(GlitchType::Megaflip,
                                                                                    GlitchDifficulty::INTERMEDIATE);
                                                             },
                                                     }),
                Entrance(GRAVEYARD_WARP_PAD_REGION, { [] { return true; } }),
            },
        });

    areaTable[SHADOW_TEMPLE_BOSS_ENTRYWAY] = Area( //
        "Shadow Temple Boss Entryway", "Shadow Temple", SHADOW_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(SHADOW_TEMPLE_ACROSS_CAVERN, { [] { return Dungeon::ShadowTemple.IsVanilla() && false; } }),
                Entrance(SHADOW_TEMPLE_MQ_BEYOND_BOAT, { [] { return Dungeon::ShadowTemple.IsMQ() && false; } }),
                Entrance(SHADOW_TEMPLE_BOSS_ROOM, { [] { return true; } }),
            },
        });

    areaTable[SHADOW_TEMPLE_BOSS_ROOM] = Area( //
        "Shadow Temple Boss Room", "Shadow Temple", NONE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&ShadowTempleClear, { [] {
                    return ShadowTempleClear ||
                           (SoulBongoBongo &&
                            (CanUse(LENS_OF_TRUTH) || ((Dungeon::ShadowTemple.IsVanilla() && LogicLensShadowBack) ||
                                                       (Dungeon::ShadowTemple.IsMQ() && LogicLensShadowMQBack))) &&
                            (CanUse(KOKIRI_SWORD) || CanUse(MASTER_SWORD) || CanUse(BIGGORON_SWORD)) &&
                            (CanUse(HOOKSHOT) || CanUse(BOW) || CanUse(SLINGSHOT) || LogicShadowBongo));
                } }),
            },
            .locations{
                LocationAccess(SHADOW_TEMPLE_BONGO_BONGO_HEART, { [] { return ShadowTempleClear; } }),
                LocationAccess(BONGO_BONGO, { [] { return ShadowTempleClear; } }),
            },
            .exits{
                Entrance(SHADOW_TEMPLE_BOSS_ENTRYWAY, { [] { return false; } }),
            },
        });
}

static void AreaTable_Init_ShadowTemple_VanillaQuest() {
    areaTable[SHADOW_TEMPLE_BEGINNING] = Area( //
        "Shadow Temple Beginning", "Shadow Temple", SHADOW_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&NutPot, { [] { return true; } }),
            },
            .locations{
                LocationAccess(SHADOW_TEMPLE_MAP_CHEST, { [] { return CanDefeatEnemies(7, 0, 1); } }),
                LocationAccess(SHADOW_TEMPLE_HOVER_BOOTS_CHEST, { [] {
                                   return CanDefeatEnemies(7, 0, 4) &&
                                          (CanDeadHandGrab(7, 0, 4) || (CanUse(LENS_OF_TRUTH) && HasExplosives)) &&
                                          SoulDeadHand &&
                                          (CanUse(KOKIRI_SWORD) || CanUse(MASTER_SWORD) || CanUse(BIGGORON_SWORD));
                               } }),
            },
            .exits{
                Entrance(SHADOW_TEMPLE_ENTRYWAY, { [] { return true; } }),
                Entrance(SHADOW_TEMPLE_FIRST_BEAMOS,
                         {
                             .glitchless = [] { return CanUse(HOVER_BOOTS); },
                             .glitched   = [] { return CanDoGlitch(GlitchType::Megaflip, GlitchDifficulty::NOVICE); },
                         }),
            },
        });

    areaTable[SHADOW_TEMPLE_FIRST_BEAMOS] = Area( //
        "Shadow Temple First Beamos", "Shadow Temple", SHADOW_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] { return DekuBabaSticks || CanGetDekuBabaSticks(7, 0, 5); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(7, 0, 5); } }),
                EventAccess(&FairyPot, { [] { return true; } }), // This fairy pot is only on 3DS
            },
            .locations{
                LocationAccess(SHADOW_TEMPLE_COMPASS_CHEST, { [] { return CanDefeatEnemies(7, 0, 7); } }),
                LocationAccess(SHADOW_TEMPLE_EARLY_SILVER_RUPEE_CHEST,
                               { [] { return CanUse(HOVER_BOOTS) || CanUse(HOOKSHOT); } }),
                LocationAccess(
                    SHADOW_TEMPLE_GS_NEAR_SHIP,
                    {
                        .glitchless = [] { return false; },
                        .glitched =
                            [] { return CanDoGlitch(GlitchType::HookshotClip, GlitchDifficulty::NOVICE) && Longshot; },
                    }),
            },
            .exits{
                Entrance(SHADOW_TEMPLE_HUGE_PIT, { [] {
                             return (HasExplosives || CanDetonateEnemy(7, 0, 5, 0)) && CanPassEnemies(7, 0, 8) &&
                                    IsAdult && SmallKeys(SHADOW_TEMPLE, 1, 2);
                         } }),
                Entrance(SHADOW_TEMPLE_BEYOND_BOAT, {
                                                        .glitchless = [] { return false; },
                                                        .glitched =
                                                            [] {
                                                                return CanDoGlitch(GlitchType::HookshotClip,
                                                                                   GlitchDifficulty::NOVICE) &&
                                                                       Longshot && CanPlay(ZeldasLullaby);
                                                            },
                                                    }),
            },
        });

    static constexpr auto ForEachEnemy_HugePit = [](auto& enemyCheckFn) {
        return enemyCheckFn(7, 0, 8, {}) || enemyCheckFn(7, 0, 9, {});
    };
    areaTable[SHADOW_TEMPLE_HUGE_PIT] = Area( //
        "Shadow Temple Huge Pit", "Shadow Temple", SHADOW_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks,
                            { [] { return DekuBabaSticks || ForEachEnemy_HugePit(CanGetDekuBabaSticks); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || ForEachEnemy_HugePit(CanGetDekuBabaNuts); } }),
            },
            .locations{
                LocationAccess(
                    SHADOW_TEMPLE_INVISIBLE_BLADES_VISIBLE_CHEST,
                    {
                        .glitchless = [] { return CanDefeatEnemies(7, 0, 16); },
                        .glitched =
                            [] { return CanDoGlitch(GlitchType::HookshotClip, GlitchDifficulty::INTERMEDIATE); },
                    }),
                LocationAccess(
                    SHADOW_TEMPLE_INVISIBLE_BLADES_INVISIBLE_CHEST,
                    {
                        .glitchless = [] { return CanDefeatEnemies(7, 0, 16); },
                        .glitched =
                            [] { return CanDoGlitch(GlitchType::HookshotClip, GlitchDifficulty::INTERMEDIATE); },
                    }),
                LocationAccess(SHADOW_TEMPLE_INVISIBLE_BLADES_SOT_BLOCK_HEART_1,
                               { [] { return IsAdult && CanPlay(SongOfTime); } }),
                LocationAccess(SHADOW_TEMPLE_INVISIBLE_BLADES_SOT_BLOCK_HEART_2,
                               { [] { return IsAdult && CanPlay(SongOfTime); } }),
                LocationAccess(SHADOW_TEMPLE_FALLING_SPIKES_LOWER_CHEST,
                               { [] { return CanPassEnemy(7, 0, 9, 5, SpaceAroundEnemy::NONE); } }),
                LocationAccess(SHADOW_TEMPLE_FALLING_SPIKES_UPPER_CHEST, { [] {
                                   return CanPassEnemy(7, 0, 9, 5, SpaceAroundEnemy::NONE) &&
                                          (LogicShadowUmbrella || GoronBracelet);
                               } }),
                LocationAccess(SHADOW_TEMPLE_FALLING_SPIKES_SWITCH_CHEST, { [] {
                                   return CanPassEnemy(7, 0, 9, 5, SpaceAroundEnemy::NONE) &&
                                          (LogicShadowUmbrella || GoronBracelet);
                               } }),
                LocationAccess(SHADOW_TEMPLE_INVISIBLE_SPIKES_CHEST, { [] {
                                   return CanDefeatEnemies(7, 0, 11) && SmallKeys(SHADOW_TEMPLE, 2, 3) &&
                                          (LogicLensShadowBack || CanUse(LENS_OF_TRUTH));
                               } }),
                LocationAccess(SHADOW_TEMPLE_FREESTANDING_KEY, { [] {
                                   return SmallKeys(SHADOW_TEMPLE, 2, 3) &&
                                          (LogicLensShadowBack || CanUse(LENS_OF_TRUTH)) && Hookshot &&
                                          (Bombs || GoronBracelet || (LogicShadowFreestandingKey && HasBombchus));
                               } }),
                LocationAccess(
                    SHADOW_TEMPLE_GS_LIKE_LIKE_ROOM,
                    {
                        .glitchless = [] { return CanDefeatEnemies(7, 0, 16); },
                        .glitched =
                            [] { return CanDoGlitch(GlitchType::HookshotClip, GlitchDifficulty::INTERMEDIATE); },
                    }),
                LocationAccess(SHADOW_TEMPLE_GS_FALLING_SPIKES_ROOM, { [] { return Hookshot; } }),
                LocationAccess(SHADOW_TEMPLE_GS_SINGLE_GIANT_POT, { [] {
                                   return SmallKeys(SHADOW_TEMPLE, 2, 3) &&
                                          (LogicLensShadowBack || CanUse(LENS_OF_TRUTH)) && Hookshot;
                               } }),
            },
            .exits{
                Entrance(SHADOW_TEMPLE_WIND_TUNNEL, { [] {
                             return (LogicLensShadowBack || CanUse(LENS_OF_TRUTH)) && Hookshot &&
                                    SmallKeys(SHADOW_TEMPLE, 3, 4);
                         } }),
            },
        });

    areaTable[SHADOW_TEMPLE_WIND_TUNNEL] = Area( //
        "Shadow Temple Wind Tunnel", "Shadow Temple", SHADOW_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks, { [] { return DekuBabaSticks || CanGetDekuBabaSticks(7, 0, 18); } }),
                EventAccess(&DekuBabaNuts, { [] { return DekuBabaNuts || CanGetDekuBabaNuts(7, 0, 18); } }),
            },
            .locations{
                LocationAccess(SHADOW_TEMPLE_WIND_HINT_CHEST, { [] { return true; } }),
                LocationAccess(SHADOW_TEMPLE_AFTER_WIND_ENEMY_CHEST, { [] { return CanDefeatEnemies(7, 0, 20); } }),
                LocationAccess(SHADOW_TEMPLE_AFTER_WIND_HIDDEN_CHEST, { [] { return true; } }),
                LocationAccess(SHADOW_TEMPLE_GS_NEAR_SHIP,
                               { [] { return CanJumpslash && CanUse(LONGSHOT) && SmallKeys(SHADOW_TEMPLE, 4, 5); } }),
                LocationAccess(SHADOW_TEMPLE_NEAR_SHIP_SCARECROW_HEART_1, { [] { return CanUse(DISTANT_SCARECROW); } }),
                LocationAccess(SHADOW_TEMPLE_NEAR_SHIP_SCARECROW_HEART_2, { [] { return CanUse(DISTANT_SCARECROW); } }),
            },
            .exits{
                Entrance(SHADOW_TEMPLE_BEYOND_BOAT,
                         { [] { return CanJumpslash && CanPlay(ZeldasLullaby) && SmallKeys(SHADOW_TEMPLE, 4, 5); } }),
            },
        });

    static constexpr auto ForEachEnemy_BeyondBoat = [](auto& enemyCheckFn) {
        return enemyCheckFn(7, 0, 21, {}) || enemyCheckFn(7, 0, 15, {}) ||
               (CanUse(DINS_FIRE) && enemyCheckFn(7, 0, 13, {}));
    };
    areaTable[SHADOW_TEMPLE_BEYOND_BOAT] = Area( //
        "Shadow Temple Beyond Boat", "Shadow Temple", SHADOW_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&DekuBabaSticks,
                            { [] { return DekuBabaSticks || ForEachEnemy_BeyondBoat(CanGetDekuBabaSticks); } }),
                EventAccess(&DekuBabaNuts,
                            { [] { return DekuBabaNuts || ForEachEnemy_BeyondBoat(CanGetDekuBabaNuts); } }),
            },
            .locations{
                LocationAccess(SHADOW_TEMPLE_SPIKE_WALLS_LEFT_CHEST, { [] {
                                   return CanUse(DINS_FIRE) && CanPassEnemy(7, 0, 13, 0, SpaceAroundEnemy::NARROW);
                               } }),
                LocationAccess(SHADOW_TEMPLE_BOSS_KEY_CHEST, { [] {
                                   return CanUse(DINS_FIRE) && CanPassEnemy(7, 0, 13, 1, SpaceAroundEnemy::NONE);
                               } }),
                LocationAccess(SHADOW_TEMPLE_INVISIBLE_FLOORMASTER_CHEST,
                               { [] { return CanDefeatEnemy(7, 0, 17, 0); } }),
                LocationAccess(SHADOW_TEMPLE_GS_TRIPLE_GIANT_POT, { [] { return CanAdultAttack; } }),
            },
            .exits{
                Entrance(SHADOW_TEMPLE_ACROSS_CAVERN, { [] {
                             return CanUse(BOW) || CanUse(DISTANT_SCARECROW) || (LogicShadowStatue && HasBombchus);
                         } }),
            },
        });

    areaTable[SHADOW_TEMPLE_ACROSS_CAVERN] = Area( //
        "Shadow Temple across cavern", "Shadow Temple", SHADOW_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(SHADOW_TEMPLE_ACROSS_CAVERN_BROKEN_PILLAR_HEART,
                               { [] { return IsAdult && CanPlay(SongOfTime); } }),
                LocationAccess(SHADOW_TEMPLE_ACROSS_CAVERN_SCARECROW_HEART_1, { [] {
                                   return (IsAdult && CanPlay(SongOfTime) && CanUse(DISTANT_SCARECROW)) ||
                                          Here(SHADOW_TEMPLE_BEYOND_BOAT, [] { return CanUse(DISTANT_SCARECROW); });
                               } }),
                LocationAccess(SHADOW_TEMPLE_ACROSS_CAVERN_SCARECROW_HEART_2, { [] {
                                   return (IsAdult && CanPlay(SongOfTime) && CanUse(DISTANT_SCARECROW)) ||
                                          Here(SHADOW_TEMPLE_BEYOND_BOAT, [] { return CanUse(DISTANT_SCARECROW); });
                               } }),
            },
            .exits{
                Entrance(SHADOW_TEMPLE_BOSS_ENTRYWAY,
                         { [] { return SmallKeys(SHADOW_TEMPLE, 5) && CanUse(HOVER_BOOTS) && BossKeyShadowTemple; } }),
                Entrance(SHADOW_TEMPLE_BEYOND_BOAT,
                         { [] { return CanUse(BOW) || HasExplosives || GoronBracelet || CanUse(DINS_FIRE); } }),
            },
        });
}

static void AreaTable_Init_ShadowTemple_MasterQuest() {
    areaTable[SHADOW_TEMPLE_MQ_BEGINNING] = Area( //
        "Shadow Temple MQ Beginning", "Shadow Temple", SHADOW_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .exits{
                Entrance(SHADOW_TEMPLE_ENTRYWAY, { [] { return true; } }),
                Entrance(SHADOW_TEMPLE_MQ_FIRST_BEAMOS,
                         { [] { return IsAdult && (CanUse(FIRE_ARROWS) || CanUse(HOVER_BOOTS)); } }),
                // Trick: IsAdult && (CanUse(FIRE_ARROWS) || HoverBoots || (LogicShadowMQGap && CanUse(LONGSHOT)))
                Entrance(SHADOW_TEMPLE_MQ_DEAD_HAND_AREA,
                         { [] { return HasExplosives && SmallKeys(SHADOW_TEMPLE, 6); } }),
            },
        });

    areaTable[SHADOW_TEMPLE_MQ_DEAD_HAND_AREA] = Area( //
        "Shadow Temple MQ Dead Hand Area", "Shadow Temple", SHADOW_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(SHADOW_TEMPLE_MQ_COMPASS_CHEST, { [] { return CanJumpslash; } }),
                LocationAccess(SHADOW_TEMPLE_MQ_HOVER_BOOTS_CHEST,
                               { [] { return CanJumpslash && CanPlay(SongOfTime) && IsAdult && CanUse(BOW); } }),
            },
        });

    areaTable[SHADOW_TEMPLE_MQ_FIRST_BEAMOS] = Area( //
        "Shadow Temple MQ First Beamos", "Shadow Temple", SHADOW_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(SHADOW_TEMPLE_MQ_MAP_CHEST, { [] { return CanAdultAttack || Nuts; } }),
                LocationAccess(SHADOW_TEMPLE_MQ_EARLY_GIBDOS_CHEST, { [] { return CanJumpslash; } }),
                LocationAccess(SHADOW_TEMPLE_MQ_NEAR_SHIP_INVISIBLE_CHEST, { [] { return CanAdultAttack || Nuts; } }),
            },
            .exits{
                Entrance(SHADOW_TEMPLE_MQ_UPPER_HUGE_PIT,
                         { [] { return HasExplosives && SmallKeys(SHADOW_TEMPLE, 2); } }),
            },
        });

    areaTable[SHADOW_TEMPLE_MQ_UPPER_HUGE_PIT] = Area( //
        "Shadow Temple MQ Upper Huge Pit", "Shadow Temple", SHADOW_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(SHADOW_TEMPLE_MQ_INVISIBLE_BLADES_VISIBLE_CHEST, { [] { return CanPlay(SongOfTime); } }),
                // Trick: CanPlay(SongOfTime) || (LogicShadowMQInvisibleBlades &&
                // DamageMultiplier.IsNot(DAMAGEMULTIPLIER_OHKO))
                LocationAccess(SHADOW_TEMPLE_MQ_INVISIBLE_BLADES_INVISIBLE_CHEST,
                               { [] { return CanPlay(SongOfTime); } }),
                // Trick: CanPlay(SongOfTime) || (LogicShadowMQInvisibleBlades &&
                // DamageMultiplier.IsNot(DAMAGEMULTIPLIER_OHKO))
            },
            .exits{
                Entrance(SHADOW_TEMPLE_MQ_LOWER_HUGE_PIT, { [] { return HasFireSource; } }),
                // Trick: HasFireSource || LogicShadowMQHugePit
            },
        });

    areaTable[SHADOW_TEMPLE_MQ_LOWER_HUGE_PIT] = Area( //
        "Shadow Temple MQ Lower Huge Pit", "Shadow Temple", SHADOW_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(SHADOW_TEMPLE_MQ_BEAMOS_SILVER_RUPEES_CHEST,
                               { [] { return IsAdult && CanUse(LONGSHOT); } }),
                LocationAccess(SHADOW_TEMPLE_MQ_FALLING_SPIKES_LOWER_CHEST, { [] { return true; } }),
                LocationAccess(SHADOW_TEMPLE_MQ_FALLING_SPIKES_UPPER_CHEST,
                               { [] { return (LogicShadowUmbrella && HoverBoots) || GoronBracelet; } }),
                LocationAccess(SHADOW_TEMPLE_MQ_FALLING_SPIKES_SWITCH_CHEST,
                               { [] { return (LogicShadowUmbrella && HoverBoots) || GoronBracelet; } }),
                LocationAccess(SHADOW_TEMPLE_MQ_INVISIBLE_SPIKES_CHEST, { [] {
                                   return CanJumpslash && HoverBoots && SmallKeys(SHADOW_TEMPLE, 3) &&
                                          (LogicLensShadowMQBack || CanUse(LENS_OF_TRUTH));
                               } }),
                LocationAccess(SHADOW_TEMPLE_MQ_STALFOS_ROOM_CHEST, { [] {
                                   return (CanUse(KOKIRI_SWORD) || CanUse(MASTER_SWORD) || CanUse(BIGGORON_SWORD)) &&
                                          HoverBoots && SmallKeys(SHADOW_TEMPLE, 3) && Hookshot &&
                                          (LogicLensShadowMQBack || CanUse(LENS_OF_TRUTH));
                               } }),
                LocationAccess(SHADOW_TEMPLE_MQ_GS_FALLING_SPIKES_ROOM, { [] { return Hookshot; } }),
            },
            .exits{
                Entrance(SHADOW_TEMPLE_MQ_WIND_TUNNEL, { [] {
                             return HoverBoots && (LogicLensShadowMQBack || CanUse(LENS_OF_TRUTH)) && Hookshot &&
                                    SmallKeys(SHADOW_TEMPLE, 4);
                         } }),
            },
        });

    areaTable[SHADOW_TEMPLE_MQ_WIND_TUNNEL] = Area( //
        "Shadow Temple MQ Wind Tunnel", "Shadow Temple", SHADOW_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .events{
                EventAccess(&NutPot, { [] { return true; } }),
            },
            .locations{
                LocationAccess(SHADOW_TEMPLE_MQ_WIND_HINT_CHEST, { [] { return true; } }),
                LocationAccess(SHADOW_TEMPLE_MQ_AFTER_WIND_ENEMY_CHEST, { [] { return CanJumpslash; } }),
                LocationAccess(SHADOW_TEMPLE_MQ_AFTER_WIND_HIDDEN_CHEST, { [] { return true; } }),
                LocationAccess(SHADOW_TEMPLE_MQ_GS_WIND_HINT_ROOM, { [] { return true; } }),
                LocationAccess(SHADOW_TEMPLE_MQ_GS_AFTER_WIND, { [] { return true; } }),
            },
            .exits{
                Entrance(SHADOW_TEMPLE_MQ_BEYOND_BOAT,
                         { [] { return CanPlay(ZeldasLullaby) && SmallKeys(SHADOW_TEMPLE, 5); } }),
            },
        });

    areaTable[SHADOW_TEMPLE_MQ_BEYOND_BOAT] = Area( //
        "Shadow Temple MQ Beyond Boat", "Shadow Temple", SHADOW_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(SHADOW_TEMPLE_MQ_GS_AFTER_SHIP, { [] { return true; } }),
                LocationAccess(SHADOW_TEMPLE_MQ_GS_NEAR_BOSS,
                               { [] { return Bow || (LogicShadowStatue && HasBombchus); } }),
            },
            .exits{
                Entrance(SHADOW_TEMPLE_MQ_INVISIBLE_MAZE,
                         { [] { return Bow && CanPlay(SongOfTime) && IsAdult && CanUse(LONGSHOT); } }),
                Entrance(SHADOW_TEMPLE_BOSS_ENTRYWAY, { [] {
                             return (CanUse(BOW) || (LogicShadowStatue && HasBombchus)) && CanUse(HOVER_BOOTS) &&
                                    BossKeyShadowTemple;
                         } }),
            },
        });

    areaTable[SHADOW_TEMPLE_MQ_INVISIBLE_MAZE] = Area( //
        "Shadow Temple MQ Invisible Maze", "Shadow Temple", SHADOW_TEMPLE, NO_DAY_NIGHT_CYCLE,
        {
            .locations{
                LocationAccess(SHADOW_TEMPLE_MQ_SPIKE_WALLS_LEFT_CHEST,
                               { [] { return CanUse(DINS_FIRE) && SmallKeys(SHADOW_TEMPLE, 6); } }),
                LocationAccess(SHADOW_TEMPLE_MQ_BOSS_KEY_CHEST,
                               { [] { return CanUse(DINS_FIRE) && SmallKeys(SHADOW_TEMPLE, 6); } }),
                LocationAccess(SHADOW_TEMPLE_MQ_BOMB_FLOWER_CHEST, { [] {
                                   return CanUse(KOKIRI_SWORD) || CanUse(MASTER_SWORD) || CanUse(BIGGORON_SWORD);
                               } }),
                LocationAccess(SHADOW_TEMPLE_MQ_FREESTANDING_KEY, { [] { return true; } }),
            },
        });
}
