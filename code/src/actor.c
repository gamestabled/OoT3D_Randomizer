#include "actor.h"

#include "anubis.h"
#include "armos.h"
#include "bean_plant.h"
#include "boulder_red.h"
#include "bubble.h"
#include "business_scrubs.h"
#include "carpenter.h"
#include "checkable_spot.h"
#include "chest.h"
#include "chest_minigame.h"
#include "collapsing_castle.h"
#include "collapsing_platform.h"
#include "common.h"
#include "cow.h"
#include "custom_models.h"
#include "dampe.h"
#include "dark_link.h"
#include "dead_hand.h"
#include "deku_scrubs.h"
#include "deku_tree_mouth.h"
#include "demo_effect.h"
#include "demo_kankyo.h"
#include "dodongos.h"
#include "door.h"
#include "drawbridge.h"
#include "en_ex_item.h"
#include "enemizer.h"
#include "enemy_souls.h"
#include "enemy_spawner.h"
#include "fishing.h"
#include "flare_dancer.h"
#include "flying_traps.h"
#include "forest_temple_objects.h"
#include "ganondorf.h"
#include "ganondorf_organ.h"
#include "gerudos.h"
#include "gossip_stone.h"
#include "graveyard_objects.h"
#include "gtg_gate.h"
#include "guay.h"
#include "heart_container.h"
#include "hookshot.h"
#include "iron_knuckle.h"
#include "item00.h"
#include "item_etcetera.h"
#include "item_override.h"
#include "jabu.h"
#include "king_zora.h"
#include "lake_hylia_objects.h"
#include "liftable_rock.h"
#include "link_puppet.h"
#include "lizalfos.h"
#include "malon.h"
#include "moblin.h"
#include "models.h"
#include "nabooru.h"
#include "obj_mure3.h"
#include "obj_switch.h"
#include "objects.h"
#include "ocarina.h"
#include "owl.h"
#include "peahat.h"
#include "player.h"
#include "poe.h"
#include "poe_collector.h"
#include "pushblock.h"
#include "red_ice.h"
#include "rupee_trap.h"
#include "savefile.h"
#include "sheik.h"
#include "shooting_gallery_man.h"
#include "shops.h"
#include "skull_kid.h"
#include "skulltula.h"
#include "skulltula_people.h"
#include "songs_visual_effects.h"
#include "spike.h"
#include "spin_attack.h"
#include "stalchild.h"
#include "stalfos.h"
#include "stinger.h"
#include "string.h"
#include "title_screen.h"
#include "token.h"
#include "twinrova.h"
#include "web.h"
#include "well_stone.h"
#include "well_water.h"
#include "windmill_man.h"
#include "z3D/z3D.h"

#include <sys/cdefs.h>

Actor* gRunningActor;
#define MAX_RUNNING_ACTORS 5
Actor* prevRunningActors[MAX_RUNNING_ACTORS] = { 0 };

Bool gActorsHidden = FALSE;

void Actor_Kill(Actor* actor) {
    actor->draw   = NULL;
    actor->update = NULL;
    actor->flags &= ~0x1;
}

void Actor_DoNothing(Actor* thisx, GlobalContext* globalCtx) {
}

void TitleCard_Update(GlobalContext* globalCtx, TitleCardContext* titleCtx);

void Actor_Init() {
    // Some actors have the wrong ID saved in their profile.
    // We fix them all here to allow determining the actor type correctly from
    // any actor instance (for features like Hyper Actors and Enemy Randomizer).
    for (s32 actorId = 0; actorId < ACTOR_MAX; actorId++) {
        ActorProfile* profile = gActorOverlayTable[actorId].profile;
        if (profile != NULL && profile->id != actorId) {
            profile->id = actorId;
        }
    }

#define PROFILE(actorId) (gActorOverlayTable[actorId].profile)

    PROFILE(ACTOR_PLAYER)->init    = PlayerActor_rInit;
    PROFILE(ACTOR_PLAYER)->update  = PlayerActor_rUpdate;
    PROFILE(ACTOR_PLAYER)->destroy = PlayerActor_rDestroy;
    PROFILE(ACTOR_PLAYER)->draw    = PlayerActor_rDraw;

    PROFILE(ACTOR_CUSTOM_LINK_PUPPET) = &EnLinkPuppet_InitVars;

    PROFILE(ACTOR_STALFOS)->update = EnTest_rUpdate;

    PROFILE(ACTOR_SHOP_ITEM)->init         = ShopsanityItem_Init;
    PROFILE(ACTOR_SHOP_ITEM)->instanceSize = sizeof(ShopsanityItem);

    PROFILE(ACTOR_DOOR)->update = EnDoor_rUpdate;

    PROFILE(ACTOR_CHEST)->init   = EnBox_rInit;
    PROFILE(ACTOR_CHEST)->update = EnBox_rUpdate;

    PROFILE(ACTOR_POE)->init   = EnPoh_rInit;
    PROFILE(ACTOR_POE)->update = EnPoh_rUpdate;

    PROFILE(ACTOR_WEB)->update = BgYdanSp_rUpdate;

    PROFILE(ACTOR_EN_ITEM00)->init         = EnItem00_rInit;
    PROFILE(ACTOR_EN_ITEM00)->destroy      = EnItem00_rDestroy;
    PROFILE(ACTOR_EN_ITEM00)->update       = EnItem00_rUpdate;
    PROFILE(ACTOR_EN_ITEM00)->draw         = EnItem00_rDraw;
    PROFILE(ACTOR_EN_ITEM00)->instanceSize = sizeof(EnItem00);

    PROFILE(ACTOR_PEAHAT)->update = EnPeehat_rUpdate;

    PROFILE(ACTOR_LIZALFOS)->update = EnZf_rUpdate;
    PROFILE(ACTOR_LIZALFOS)->draw   = EnZf_rDraw;

    PROFILE(ACTOR_KING_DODONGO)->update = BossDodongo_rUpdate;

    PROFILE(ACTOR_SLIDING_DOOR)->init   = DoorShutter_rInit;
    PROFILE(ACTOR_SLIDING_DOOR)->update = DoorShutter_rUpdate;

    PROFILE(ACTOR_BABY_DODONGO)->init = EnDodojr_rInit;

    PROFILE(ACTOR_DARK_LINK)->type   = ACTORTYPE_ENEMY;
    PROFILE(ACTOR_DARK_LINK)->init   = EnTorch2_rInit;
    PROFILE(ACTOR_DARK_LINK)->update = EnTorch2_rUpdate;
    PROFILE(ACTOR_DARK_LINK)->draw   = EnTorch2_rDraw;

    PROFILE(ACTOR_STINGER_FLOOR)->update = EnEiyer_rUpdate;

    PROFILE(ACTOR_SHOPKEEPER)->destroy = EnOssan_rDestroy;

    PROFILE(ACTOR_DEKU_TREE_MOUTH)->init = BgTreemouth_rInit;

    PROFILE(ACTOR_DRAWBRIDGE)->update  = BgSpot00Hanebasi_rUpdate;
    PROFILE(ACTOR_DRAWBRIDGE)->destroy = BgSpot00Hanebasi_rDestroy;

    PROFILE(ACTOR_MOBLIN)->init   = EnMb_rInit;
    PROFILE(ACTOR_MOBLIN)->update = EnMb_rUpdate;

    PROFILE(ACTOR_ARMOS)->draw         = EnAm_rDraw;
    PROFILE(ACTOR_ARMOS)->instanceSize = sizeof(EnAm);

    PROFILE(ACTOR_SPIN_ATTACK)->init = EnMThunder_rInit;

    PROFILE(ACTOR_HEART_CONTAINER)->init    = ItemBHeart_rInit;
    PROFILE(ACTOR_HEART_CONTAINER)->destroy = ItemBHeart_rDestroy;
    PROFILE(ACTOR_HEART_CONTAINER)->update  = ItemBHeart_rUpdate;
    PROFILE(ACTOR_HEART_CONTAINER)->draw    = ItemBHeart_rDraw;

    PROFILE(ACTOR_HOOKSHOT)->init = ArmsHook_rInit;

    PROFILE(ACTOR_BUBBLE)->init    = EnBb_rInit;
    PROFILE(ACTOR_BUBBLE)->update  = EnBb_rUpdate;
    PROFILE(ACTOR_BUBBLE)->destroy = EnBb_rDestroy;

    PROFILE(ACTOR_FLYING_FLOOR_TILE)->update       = EnYukabyun_rUpdate;
    PROFILE(ACTOR_FLYING_FLOOR_TILE)->draw         = EnYukabyun_rDraw;
    PROFILE(ACTOR_FLYING_FLOOR_TILE)->instanceSize = sizeof(EnYukabyun);

    PROFILE(ACTOR_DAMPE)->update = EnTk_rUpdate;

    PROFILE(ACTOR_FOREST_BIG_STONE)->update = BgMoriBigst_rUpdate;

    PROFILE(ACTOR_DEMO_EFFECT)->init    = DemoEffect_rInit;
    PROFILE(ACTOR_DEMO_EFFECT)->destroy = DemoEffect_rDestroy;
    PROFILE(ACTOR_DEMO_EFFECT)->update  = DemoEffect_rUpdate;

    PROFILE(ACTOR_DEMO_KANKYO)->update = DemoKankyo_rUpdate;

    PROFILE(ACTOR_SKULLWALLTULA)->init   = EnSw_rInit;
    PROFILE(ACTOR_SKULLWALLTULA)->update = EnSw_rUpdate;

    PROFILE(ACTOR_FLARE_DANCER)->update = EnFd_rUpdate;

    PROFILE(ACTOR_GRAVEYARD_OBJECTS)->update = BgSpot02Objects_rUpdate;

    PROFILE(ACTOR_DEAD_HAND_HAND)->update = EnDha_rUpdate;

    PROFILE(ACTOR_ENEMY_SPAWNER)->init         = EnEncount1_rInit;
    PROFILE(ACTOR_ENEMY_SPAWNER)->update       = EnEncount1_rUpdate;
    PROFILE(ACTOR_ENEMY_SPAWNER)->instanceSize = sizeof(EnEncount1);

    PROFILE(ACTOR_SHOOTING_GALLERY_MAN)->init   = EnSyatekiMan_rInit;
    PROFILE(ACTOR_SHOOTING_GALLERY_MAN)->update = EnSyatekiMan_rUpdate;

    PROFILE(ACTOR_NABOORU)->draw = EnNb_rDraw;

    PROFILE(ACTOR_LAKE_HYLIA_OBJECTS)->update  = BgSpot06Objects_rUpdate;
    PROFILE(ACTOR_LAKE_HYLIA_OBJECTS)->destroy = BgSpot06Objects_rDestroy;

    PROFILE(ACTOR_TWINROVA)->init    = Boss_Tw_rInit;
    PROFILE(ACTOR_TWINROVA)->update  = Boss_Tw_rUpdate;
    PROFILE(ACTOR_TWINROVA)->draw    = Boss_Tw_rDraw;
    PROFILE(ACTOR_TWINROVA)->destroy = Boss_Tw_rDestroy;

    PROFILE(ACTOR_ANUBIS)->update = EnAnubice_rUpdate;

    PROFILE(ACTOR_JABU_SWITCH)->init = BgBdanSwitch_rInit;

    PROFILE(ACTOR_MALON_CHILD)->init = EnMa1_rInit;

    PROFILE(ACTOR_GANONDORF)->update = BossGanon_rUpdate;

    PROFILE(ACTOR_SPIKE)->init = EnNy_rInit;

    PROFILE(ACTOR_OCARINA)->init    = ItemOcarina_rInit;
    PROFILE(ACTOR_OCARINA)->destroy = ItemOcarina_rDestroy;
    PROFILE(ACTOR_OCARINA)->draw    = ItemOcarina_rDraw;

    PROFILE(ACTOR_FISHING)->init   = Fishing_rInit;
    PROFILE(ACTOR_FISHING)->update = Fishing_rUpdateFish;
    PROFILE(ACTOR_FISHING)->draw   = Fishing_rDrawFish;

    PROFILE(ACTOR_PUSHBLOCK)->update = ObjOshihiki_rUpdate;

    PROFILE(ACTOR_WELL_WATER)->init = BgSpot01Idomizu_rInit;

    PROFILE(ACTOR_MILK_CRATE)->update = BgSpot15Rrbox_rUpdate;

    PROFILE(ACTOR_ITEM_ETCETERA)->init    = ItemEtcetera_rInit;
    PROFILE(ACTOR_ITEM_ETCETERA)->destroy = ItemEtcetera_rDestroy;
    PROFILE(ACTOR_ITEM_ETCETERA)->update  = ItemEtcetera_rUpdate;

    PROFILE(ACTOR_IRON_KNUCKLE)->init = EnIk_rInit;

    PROFILE(ACTOR_SKULL_KID)->update = EnSkj_rUpdate;

    PROFILE(ACTOR_BUSINESS_SCRUB_SALESMAN)->update = EnDns_rUpdate;

    PROFILE(ACTOR_NAVI_MESSAGE)->update = NULL;

    PROFILE(ACTOR_FLYING_POT)->type         = ACTORTYPE_ENEMY;
    PROFILE(ACTOR_FLYING_POT)->draw         = EnTuboTrap_rDraw;
    PROFILE(ACTOR_FLYING_POT)->instanceSize = sizeof(EnTuboTrap);

    PROFILE(ACTOR_DAMPE_GHOST)->destroy = EnPoRelay_rDestroy;

    PROFILE(ACTOR_BEAN_PLANT)->init   = ObjBean_rInit;
    PROFILE(ACTOR_BEAN_PLANT)->update = ObjBean_rUpdate;

    PROFILE(ACTOR_SWITCH)->init = ObjSwitch_rInit;

    PROFILE(ACTOR_OBJ_LIFT)->update = ObjLift_rUpdate;

    PROFILE(ACTOR_SPARKLING_RUPEE)->update = EnExRuppy_rUpdate;

    PROFILE(ACTOR_CARPENTER)->update = EnDaiku_rUpdate;

    PROFILE(ACTOR_GERUDO_WHITE)->init   = EnGe1_rInit;
    PROFILE(ACTOR_GERUDO_WHITE)->update = EnGe1_rUpdate;

    PROFILE(ACTOR_WELL_STONE)->init = BgSpot01Idosoko_rInit;

    PROFILE(ACTOR_CHECKABLE_SPOT)->update = EnWonderTalk_rUpdate;

    PROFILE(ACTOR_OWL)->init   = EnOwl_DespawnInit; // Despawns unnecessary owls
    PROFILE(ACTOR_OWL)->update = EnOwl_rUpdate;

    PROFILE(ACTOR_LIFTABLE_ROCK)->init   = EnIshi_rInit;
    PROFILE(ACTOR_LIFTABLE_ROCK)->update = EnIshi_rUpdate;

    PROFILE(ACTOR_WINDMILL_MAN)->update = EnFu_rUpdate;

    PROFILE(ACTOR_CHEST_MINIGAME)->init = EnChanger_rInit;

    PROFILE(ACTOR_GANONDORF_ORGAN)->init = EnGanonOrgan_rInit;

    PROFILE(ACTOR_KING_ZORA)->update = EnKz_rUpdate;

    PROFILE(ACTOR_EX_ITEM)->init    = EnExItem_rInit;
    PROFILE(ACTOR_EX_ITEM)->destroy = EnExItem_rDestroy;

    PROFILE(ACTOR_TITLE_SCREEN)->init = EnMag_rInit; // Setup the title screen logo edits

    PROFILE(ACTOR_DOOR_GERUDO)->update = DoorGerudo_rUpdate;

    PROFILE(ACTOR_COLLAPSING_CASTLE)->update = DemoGt_rUpdate;

    PROFILE(ACTOR_FIELD_POE)->init = EnPoField_rInit;

    PROFILE(ACTOR_CHEST_SHOP_OWNER)->init = EnTakaraMan_rInit;

    PROFILE(ACTOR_SONG_SUN)->update = OceffSpot_rUpdate;

    PROFILE(ACTOR_DIALOG_SPOT)->update = EnWonderTalk2_rUpdate;

    PROFILE(ACTOR_CURSED_SKULLTULA_MAN)->update = EnSsh_rUpdate;

    PROFILE(ACTOR_SONG_ZL_SOT)->update = OceffWipe_rUpdate;

    PROFILE(ACTOR_SONG_STORMS)->update = OceffStorm_rUpdate;

    PROFILE(ACTOR_GATE_GTG)->init   = BgSpot12Saku_rInit;
    PROFILE(ACTOR_GATE_GTG)->update = BgSpot12Saku_rUpdate;

    PROFILE(ACTOR_HINT_DEKU_SCRUB)->init = EnHintnuts_rInit;

    PROFILE(ACTOR_DEKU_SCRUB_NUT)->update = EnNutsball_rUpdate;

    PROFILE(ACTOR_BUSINESS_SCRUB_ENEMY)->init = EnShopnuts_rInit;

    PROFILE(ACTOR_GERUDO_FIGHTER)->update = EnGeldB_rUpdate;
    PROFILE(ACTOR_GERUDO_FIGHTER)->draw   = EnGeldB_rDraw;

    PROFILE(ACTOR_SONG_EPONA)->update = OceffWipe2_rUpdate;

    PROFILE(ACTOR_SONG_SARIA)->update = OceffWipe3_rUpdate;

    PROFILE(ACTOR_SKULL_TOKEN)->init    = EnSi_rInit;
    PROFILE(ACTOR_SKULL_TOKEN)->destroy = EnSi_rDestroy;
    PROFILE(ACTOR_SKULL_TOKEN)->update  = EnSi_rUpdate;
    PROFILE(ACTOR_SKULL_TOKEN)->draw    = EnSi_rDraw;

    PROFILE(ACTOR_DEKU_SCRUB_MINIGAME)->update = EnDntNomal_rUpdate;

    PROFILE(ACTOR_RUPEE_PATTERN)->update = ObjMure3_rUpdate;

    PROFILE(ACTOR_STALCHILD)->update = EnSkb_rUpdate;

    PROFILE(ACTOR_POE_COLLECTOR)->update = EnGb_rUpdate;

    PROFILE(ACTOR_GOSSIP_STONE)->init = EnGs_rInit;

    PROFILE(ACTOR_GUAY)->update = EnCrow_rUpdate;

    PROFILE(ACTOR_SONG_SCARECROW)->update = OceffWipe4_rUpdate;

    PROFILE(ACTOR_COW)->init    = EnCow_rInit;
    PROFILE(ACTOR_COW)->destroy = EnCow_rDestroy;

    PROFILE(ACTOR_BOULDER_RED)->update = ObjHamishi_rUpdate;

#undef PROFILE

    // Define custom object IDs to be by default the same as the base objects they're based on
    const struct {
        u16 customObjId;
        u16 baseObjId;
    } customObjectInit[] = {
        { OBJECT_CUSTOM_DOUBLE_DEFENSE, OBJECT_GI_HEARTS }, //
        { OBJECT_CUSTOM_CHILD_SONGS, OBJECT_GI_OCARINA_FAIRY },
        { OBJECT_CUSTOM_ADULT_SONGS, OBJECT_GI_OCARINA_TIME },
        { OBJECT_CUSTOM_SMALL_KEY_FOREST, OBJECT_GI_KEY },
        { OBJECT_CUSTOM_SMALL_KEY_FIRE, OBJECT_GI_KEY },
        { OBJECT_CUSTOM_SMALL_KEY_WATER, OBJECT_GI_KEY },
        { OBJECT_CUSTOM_SMALL_KEY_SHADOW, OBJECT_GI_KEY },
        { OBJECT_CUSTOM_SMALL_KEY_BOTW, OBJECT_GI_KEY },
        { OBJECT_CUSTOM_SMALL_KEY_SPIRIT, OBJECT_GI_KEY },
        { OBJECT_CUSTOM_SMALL_KEY_FORTRESS, OBJECT_GI_KEY },
        { OBJECT_CUSTOM_SMALL_KEY_GTG, OBJECT_GI_KEY },
        { OBJECT_CUSTOM_SMALL_KEY_GANON, OBJECT_GI_KEY },
        { OBJECT_CUSTOM_BOSS_KEYS, OBJECT_GI_BOSSKEY },
        { OBJECT_CUSTOM_RUPOOR, OBJECT_GI_RUPEE },
        { OBJECT_CUSTOM_UNBOTTLED_BIG_POE, OBJECT_GI_BIG_POE },
        { OBJECT_CUSTOM_ENEMY_SOUL, OBJECT_GI_SHOP_FAIRY },
        { OBJECT_CUSTOM_OCARINA_BUTTON, OBJECT_GI_SOLD_OUT },
        { OBJECT_CUSTOM_TRIFORCE_PIECE, OBJECT_TRIFORCE },
    };

    for (size_t i = 0; i < ARRAY_SIZE(customObjectInit); i++) {
        strncpy(gObjectTable[customObjectInit[i].customObjId].filename,
                gObjectTable[customObjectInit[i].baseObjId].filename, 0x40);
    }
}

void TitleCard_rUpdate(GlobalContext* globalCtx, TitleCardContext* titleCtx) {
    if (ItemOverride_IsAPendingOverride()) {
        titleCtx->delayTimer    = 0;
        titleCtx->durationTimer = 0;
        titleCtx->alpha         = 0;
        titleCtx->intensity     = 0;
    }

    TitleCard_Update(globalCtx, titleCtx);
}

// Return true to skip spawning this actor entry
u8 ActorSetup_OverrideEntry(ActorEntry* actorEntry, s32 actorEntryIndex) {
    // Alternate Gold Skulltula Locations
    if (actorEntry->id == 0x95 && (actorEntry->params & 0xE000) && Gs_HasAltLoc(actorEntry, GS_PPT_ACTORENTRY, TRUE)) {
        return TRUE;
    }

    if (actorEntry->id == ACTOR_EN_ITEM00) {
        // Mark as spawned by scene layer.
        // All vanilla actor entries for EnItem00 have Z rotation set to 0,
        // so we can use it as a custom flag.
        actorEntry->rot.z = -1;
        return FALSE;
    }

    return Enemizer_OverrideActorEntry(actorEntry, actorEntryIndex);
}

// Called after all actor entries have been handled
void ActorSetup_Extra(void) {
    Sheik_Spawn();
    Gs_SpawnAltLocs();
    Enemizer_AfterActorSetup();
}

static s32 hyperActors_ExtraUpdate = 0;

s32 HyperActors_GetExtraUpdate(void) {
    return hyperActors_ExtraUpdate;
}

void HyperActors_UpdateAgain(Actor* thisx) {
    if (thisx->colorFilterTimer > 0) {
        thisx->colorFilterTimer--;
    }
    hyperActors_ExtraUpdate = 1;
    thisx->update(thisx, gGlobalContext);
    hyperActors_ExtraUpdate = 0;
}

s32 Actor_IsBoss(Actor* actor) {
    return (actor->id == 0x28) ||                                           // Gohma
           (actor->id == 0x27 || actor->id == 0x30) ||                      // King Dodongo + Fire Breath
           (actor->id == 0xBA && actor->params == -1) ||                    // Barinade
           (actor->id == 0x52 || actor->id == 0x67 || actor->id == 0x6D) || // Phantom Ganon + Horse + Lightning
           (actor->id == 0x96 || actor->id == 0xA2 || actor->id == 0xAD) || // Volvagia + Rock Attack
           (actor->id == 0xC4) ||                                           // Morpha
           (actor->id == 0xE9 && actor->params == -1) ||                    // Bongo Bongo
           (actor->id == 0xDC) ||                                           // Twinrova
           (actor->id == 0xE8) ||                                           // Ganondorf
           (actor->id == 0x17A);                                            // Ganon
}

void HyperActors_Main(Actor* thisx, GlobalContext* globalCtx) {
    if (!IsInGameOrBossChallenge() || thisx->update == NULL ||
        (PLAYER != NULL && Player_InBlockingCsMode(globalCtx, PLAYER))) {
        return;
    }

    if (gSettingsContext.hyperBosses == ON) {
        if (Actor_IsBoss(thisx)) {
            // Special case to update in order for Barinade and Bongo Bongo
            if (thisx->id == 0xBA || thisx->id == 0xE9) {
                for (Actor* actor = gGlobalContext->actorCtx.actorList[ACTORTYPE_BOSS].first; actor != NULL;
                     actor        = actor->next) {
                    if (actor == thisx || actor->update == NULL) {
                        continue;
                    }
                    HyperActors_UpdateAgain(actor);
                }
            }
            HyperActors_UpdateAgain(thisx);
        }
    }

    if (gSettingsContext.hyperMiddleBosses == ON) {
        if ((thisx->id == 0x2) ||   // Stalfos
            (thisx->id == 0x33) ||  // Dark Link
            (thisx->id == 0x91) ||  // Poe Sisters
            (thisx->id == 0x99) ||  // Flare Dancer
            (thisx->id == 0xA3) ||  // Flare Dancer's Fireball
            (thisx->id == 0xA4) ||  // Dead Hand
            (thisx->id == 0xA5) ||  // Dead Hand's Hands
            (thisx->id == 0xAB) ||  // Flare Dancer Core
            (thisx->id == 0xC6) ||  // Big Octo
            (thisx->id == 0x113) || // Iron Knuckle
            (thisx->id == 0x197)) { // Gerudo Fighter

            HyperActors_UpdateAgain(thisx);
        }
    }

    if (gSettingsContext.hyperEnemies == ON) {
        if ((thisx->id == 0xD) ||                            // Poe & Composer Brothers
            (thisx->id == 0xE) ||                            // Octorok
            (thisx->id == 0x11) ||                           // Wallmaster
            (thisx->id == 0x12) ||                           // Dodongo
            (thisx->id == 0x13) ||                           // Keese
            (thisx->id == 0x1B) ||                           // Tektite
            (thisx->id == 0x1C) ||                           // Leever
            (thisx->id == 0x1D) ||                           // Peahat
            (thisx->id == 0x25) ||                           // Lizalfos & Dinalfos
            (thisx->id == 0x2B) ||                           // Gohma Larva
            (thisx->id == 0x2D) ||                           // Shabom
            (thisx->id == 0x2F) ||                           // Baby Dodongo
            (thisx->id == 0x34) ||                           // Biri
            (thisx->id == 0x35) ||                           // Tailpasaran
            (thisx->id == 0x37) ||                           // Skulltula
            (thisx->id == 0x38) ||                           // Torch Slug
            (thisx->id == 0x3A) ||                           // Stinger (Land)
            (thisx->id == 0x4B) ||                           // Moblin
            (thisx->id == 0x54 && thisx->params != 0) ||     // Armos (Enemy)
            (thisx->id == 0x55) ||                           // Deku Baba
            (thisx->id == 0x60) ||                           // Mad Scrub
            (thisx->id == 0x63) ||                           // Bari
            (thisx->id == 0x69) ||                           // Bubble
            (thisx->id == 0x6B) ||                           // Flying Floor Tile
            (thisx->id == 0x8A) ||                           // Beamos
            (thisx->id == 0x8E) ||                           // Floormaster
            (thisx->id == 0x90) ||                           // Redead & Gibdo
            (thisx->id == 0x95) ||                           // Skullwalltula
            (thisx->id == 0xC5) ||                           // Shell Blade
            (thisx->id == 0xC7) ||                           // Wilted Deku Baba
            (thisx->id == 0xDD) ||                           // Like Like
            (thisx->id == 0xDE) ||                           // Parasitic Tentacle
            (thisx->id == 0xE0) ||                           // Anubis
            (thisx->id == 0xE1) ||                           // Anubis Fire
            (thisx->id == 0xEC) ||                           // Spike Trap
            (thisx->id == 0x115 && thisx->params == 0x3F) || // Skull Kid (Hostile)
            (thisx->id == 0x116) ||                          // Skull Kid's Needle
            (thisx->id == 0x11D) ||                          // Flying Pot
            (thisx->id == 0x121) ||                          // Freezard
            (thisx->id == 0x175) ||                          // Big Poe
            (thisx->id == 0x18C) ||                          // Stinger (Water)
            (thisx->id == 0x192) ||                          // Deku Scrub (Deku Tree)
            (thisx->id == 0x193) ||                          // Deku Scrub Projectile
            (thisx->id == 0x195) ||                          // Business Scrub (Hostile)
            (thisx->id == 0x1AF) ||                          // Wolfos
            (thisx->id == 0x1B0) ||                          // Stalchild
            (thisx->id == 0x1C0) ||                          // Guay
            (thisx->id == 0x1C1)) {                          // Door Mimic

            HyperActors_UpdateAgain(thisx);
        }
    }
}

static void SetRunningActor(Actor* actor) {
    if (gRunningActor != NULL) {
        for (s32 i = MAX_RUNNING_ACTORS - 1; i > 0; i--) {
            prevRunningActors[i] = prevRunningActors[i - 1];
        }
        prevRunningActors[0] = gRunningActor;
    }
    gRunningActor = actor;
}

static void RemoveRunningActor(void) {
    gRunningActor = NULL;
    if (prevRunningActors[0] != NULL) {
        gRunningActor = prevRunningActors[0];
        for (s32 i = 0; i < MAX_RUNNING_ACTORS - 1; i++) {
            prevRunningActors[i] = prevRunningActors[i + 1];
        }
    }
}

void Actor_rInit(Actor* actor, GlobalContext* globalCtx) {
    SetRunningActor(actor);
    actor->init(actor, globalCtx);
    RemoveRunningActor();
}

void Actor_rUpdate(Actor* actor, GlobalContext* globalCtx) {
    SetRunningActor(actor);
    u8 tempHammerQuakeFlag = globalCtx->actorCtx.hammerQuakeFlag;

    if (EnemySouls_IsInvulnerable(actor)) {
        globalCtx->actorCtx.hammerQuakeFlag = 0;
    }

    Bool updatedForestStalfosFight = ForestStalfosFight_BeforeActorUpdate(actor);

    actor->update(actor, globalCtx);
    HyperActors_Main(actor, globalCtx);

    if (updatedForestStalfosFight) {
        ForestStalfosFight_AfterActorUpdate(actor);
    }

    if (tempHammerQuakeFlag != 0) {
        globalCtx->actorCtx.hammerQuakeFlag = tempHammerQuakeFlag;
    }
    RemoveRunningActor();
}

void Actor_rDraw(Actor* actor, GlobalContext* globalCtx) {
    s32 origSaModelsCount1 = gMainClass.sub180.count_08;
    s32 origSaModelsCount2 = gMainClass.sub180.count_0C;

    actor->draw(actor, globalCtx);

    if (gActorsHidden ||
        (EnemySouls_ShouldDrawSoulless(actor) &&
         (gSettingsContext.soullessEnemiesLook == SOULLESSLOOK_PURPLE_FLAMES ||
          (gSettingsContext.soullessEnemiesLook == SOULLESSLOOK_FLASHING && rGameplayFrames % 2 == 0)))) {
        // make enemy invisible
        gMainClass.sub180.count_08 = origSaModelsCount1; // 3D models
        gMainClass.sub180.count_0C = origSaModelsCount2; // 2D billboards
    }
}

s32 Actor_CollisionATvsAC(Collider* at, Collider* ac) {
    RedIce_CheckIceArrow(at, ac);

    if (ac->actor != NULL &&
        (EnemySouls_IsInvulnerable(ac->actor) ||
         // randomized enemy touching Iron Knuckle's thrones and pillars
         (ac->actor->id == ACTOR_BG_JYA_IRONOBJ && at->actor != NULL && at->actor->id != ACTOR_IRON_KNUCKLE))) {
        return 0; // ignore this collision
    }

    // Detect collider hits (damageless and shielded) only if the relevant Gloom Mode is enabled.
    if (gSettingsContext.gloomMode == GLOOMMODE_COLLISION && ac->actor == &PLAYER->actor &&
        !Player_InBlockingCsMode(gGlobalContext, PLAYER)) {
        Player_OnHit();
    }

    return 1; // continue as normal
}

s32 Actor_IsKilled(Actor* actor) {
    return actor->update == NULL && actor->draw == NULL;
}

void Actor_ReinitSkelAnime(Actor* actor, SkelAnime* anime, s32 cmbIndex) {
    if (anime->cmbMan == NULL) {
        // SkelAnime is not initialized
        return;
    }

    // Temporarily store animation values
    s32 animIndex    = anime->animIndex;
    f32 curFrame     = anime->curFrame;
    f32 playSpeed    = anime->playSpeed;
    f32 startFrame   = anime->startFrame;
    f32 endFrame     = anime->endFrame;
    s32 animMode     = anime->animMode;
    void* jointTable = anime->dynamicTables ? NULL : anime->jointTable;
    void* morphTable = anime->dynamicTables ? NULL : anime->morphTable;

    // Reinitialize SkelAnime and reload the same animation at the same frame.
    SkelAnime_Destroy(anime);
    SkelAnime_Init(actor, gGlobalContext, anime, cmbIndex, animIndex, jointTable, morphTable, 0);
    Animation_Change(anime, animIndex, playSpeed, startFrame, endFrame, animMode, 0.0);
    anime->curFrame = curFrame < 1.0 ? 0.0 : curFrame - 1.0;
    SkelAnime_Update(anime);
}
