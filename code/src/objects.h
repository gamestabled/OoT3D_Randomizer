#ifndef _OBJECTS_H_
#define _OBJECTS_H_

#include "z3D/z3D.h"

typedef enum ObjectId {
    OBJECT_INVALID                   = 0x0000,
    OBJECT_GAMEPLAY_KEEP             = 0x0001,
    OBJECT_GAMEPLAY_FIELD_KEEP       = 0x0002,
    OBJECT_GAMEPLAY_DUNGEON_KEEP     = 0x0003,
    OBJECT_CUSTOM_DOUBLE_DEFENSE     = 0x0004,
    OBJECT_CUSTOM_CHILD_SONGS        = 0x0005,
    OBJECT_POE                       = 0x0009,
    OBJECT_WALLMASTER                = 0x000B,
    OBJECT_CUSTOM_ADULT_SONGS        = 0x0010,
    OBJECT_CUSTOM_SMALL_KEY_FOREST   = 0x0011,
    OBJECT_TEKTITE                   = 0x0016,
    OBJECT_KING_DODONGO              = 0x0019,
    OBJECT_BIRI                      = 0x0021,
    OBJECT_SKULLTULA                 = 0x0024,
    OBJECT_ARMOS                     = 0x0038,
    OBJECT_CUSTOM_SMALL_KEY_FIRE     = 0x003A,
    OBJECT_BARI                      = 0X0056,
    OBJECT_FLYING_FLOOR_TILE         = 0X005F,
    OBJECT_FIELD_POE                 = 0x006D,
    OBJECT_POE_COMPOSER              = 0x006E,
    OBJECT_CUSTOM_SMALL_KEY_WATER    = 0x0078,
    OBJECT_CUSTOM_SMALL_KEY_SHADOW   = 0x0079,
    OBJECT_CUSTOM_SMALL_KEY_BOTW     = 0x007A,
    OBJECT_CUSTOM_SMALL_KEY_SPIRIT   = 0x007B,
    OBJECT_CUSTOM_SMALL_KEY_FORTRESS = 0x007D,
    OBJECT_CUSTOM_SMALL_KEY_GTG      = 0x007E,
    OBJECT_CUSTOM_SMALL_KEY_GANON    = 0x007F,
    OBJECT_CUSTOM_BOSS_KEYS          = 0x0080,
    OBJECT_CUSTOM_RUPOOR             = 0x0083,
    OBJECT_CUSTOM_UNBOTTLED_BIG_POE  = 0x0084,
    OBJECT_BARINADE                  = 0x008C,
    OBJECT_TRIFORCE                  = 0x0095,
    OBJECT_REDEAD                    = 0x0098,
    OBJECT_POE_SISTER                = 0x0099,
    OBJECT_VOLVAGIA                  = 0x009C,
    OBJECT_DEAD_HAND                 = 0x00A6,
    OBJECT_GI_KEY                    = 0x00AA,
    OBJECT_MORPHA                    = 0x00B4,
    OBJECT_CUSTOM_GENERAL_ASSETS     = 0x00B6,
    OBJECT_GI_HEART                  = 0x00B7,
    OBJECT_GI_COMPASS                = 0x00B8,
    OBJECT_GI_BOSSKEY                = 0x00B9,
    OBJECT_GI_MEDALLION              = 0x00BA,
    OBJECT_GI_NUTS                   = 0x00BB,
    OBJECT_GI_HEARTS                 = 0x00BD,
    OBJECT_GI_QUIVER                 = 0x00BE,
    OBJECT_GI_BOMB_BAG               = 0x00BF,
    OBJECT_GI_BOTTLE                 = 0x00C6,
    OBJECT_GI_STICK                  = 0x00C7,
    OBJECT_GI_MAP_AGONY              = 0x00C8, // Contains models for dungeon map and shard of agony
    OBJECT_GI_SHIELD_DEKU            = 0x00CB,
    OBJECT_GI_MAGIC_JAR              = 0x00CD,
    OBJECT_GI_BOMB                   = 0x00CE,
    OBJECT_GI_WALLET                 = 0x00D1,
    OBJECT_TENTACLE                  = 0x00D5,
    OBJECT_ANUBIS                    = 0x00D6,
    OBJECT_GI_GERUDO_TOKEN           = 0x00D7,
    OBJECT_GI_ARROWS                 = 0x00D8,
    OBJECT_GI_BOMBCHU                = 0x00D9,
    OBJECT_GI_EGG                    = 0x00DA,
    OBJECT_GI_SCALE                  = 0x00DB,
    OBJECT_GI_SHIELD_HYLIAN          = 0x00DC,
    OBJECT_GI_HOOKSHOT               = 0x00DD,
    OBJECT_GI_OCARINA_TIME           = 0x00DE,
    OBJECT_GI_MILK                   = 0x00DF,
    OBJECT_GANONDORF                 = 0x00E1,
    OBJECT_BONGO_BONGO               = 0x00E2,
    OBJECT_CUSTOM_ENEMY_SOUL         = 0x00E4,
    OBJECT_GI_SLINGSHOT              = 0x00E7,
    OBJECT_GI_BOOMERANG              = 0x00E8,
    OBJECT_GI_BOW                    = 0x00E9,
    OBJECT_GI_LENS                   = 0x00EA,
    OBJECT_GI_POTION                 = 0x00EB,
    OBJECT_GI_SHIELD_MIRROR          = 0x00EE,
    OBJECT_GI_LETTER_ZELDA           = 0x00EF,
    OBJECT_GI_TUNIC                  = 0x00F2,
    OBJECT_GI_BEAN                   = 0x00F3,
    OBJECT_GI_FISH                   = 0x00F4,
    OBJECT_GI_SAW                    = 0x00F5,
    OBJECT_GI_HAMMER                 = 0x00F6,
    OBJECT_GI_SWORD_BIGGORON         = 0x00F8,
    OBJECT_GI_CUCCOS                 = 0x0109,
    OBJECT_GI_LETTER_RUTO            = 0x010B,
    OBJECT_GI_OCARINA_FAIRY          = 0x010E,
    OBJECT_FREEZARD                  = 0x0114,
    OBJECT_GI_BOOTS_IRON             = 0x0118,
    OBJECT_GI_SEEDS                  = 0x0119,
    OBJECT_CUSTOM_OCARINA_BUTTON     = 0x0123,
    OBJECT_GI_GAUNTLETS              = 0x012D,
    OBJECT_GI_MASK_KEATON            = 0x0134,
    OBJECT_GI_MASK_SPOOKY            = 0x0135,
    OBJECT_GI_MASK_SKULL             = 0x0136,
    OBJECT_GI_MASK_BUNNY             = 0x0137,
    OBJECT_GI_MASK_TRUTH             = 0x0138,
    OBJECT_GI_EYEDROPS               = 0x013F,
    OBJECT_GI_ODD_POULTICE           = 0x0140,
    OBJECT_GI_MUSHROOM               = 0x0141,
    OBJECT_GI_CLAIM_CHECK            = 0x0142,
    OBJECT_GI_BROKEN_GORON_SWORD     = 0x0143,
    OBJECT_GI_PRESCRIPTION           = 0x0146,
    OBJECT_GI_BRACELET               = 0x0147,
    OBJECT_GI_SOLD_OUT               = 0x0148,
    OBJECT_GI_FROG                   = 0x0149,
    OBJECT_GI_MASK_GORON             = 0x0150,
    OBJECT_GI_MASK_ZORA              = 0x0151,
    OBJECT_GI_MASK_GERUDO            = 0x0152,
    OBJECT_GANON                     = 0x0153,
    OBJECT_GI_BOOTS_HOVER            = 0x0157,
    OBJECT_GI_MAGIC_ARROW            = 0x0158,
    OBJECT_SKULL_TOKEN               = 0x015C,
    OBJECT_GI_SPELL                  = 0x015D,
    OBJECT_CUSTOM_TRIFORCE_PIECE     = 0x016E,
    OBJECT_GI_BLUE_FIRE              = 0x0173,
    OBJECT_GI_BUG                    = 0x0174,
    OBJECT_GI_POE                    = 0x0176,
    OBJECT_GI_SHOP_FAIRY             = 0x0177,
    OBJECT_GI_BULLET_BAG             = 0x017B,
    OBJECT_GI_RUPEE                  = 0x017F,
    OBJECT_GI_SWORD_KOKIRI           = 0x018D,
    OBJECT_GI_SWORD_MASTER           = 0x0195,
    OBJECT_GI_BOTTLE_POTION          = 0x0199,
    OBJECT_GI_BIG_POE                = 0x019A,
    OBJECT_GI_KOKIRI_EMERALD         = 0x019C,
    OBJECT_GI_GORON_RUBY             = 0x019D,
    OBJECT_GI_ZORA_SAPPHIRE          = 0x019E,
    OBJECT_ID_MAX                    = 0x01A1,
} ObjectId;

s32 Object_Spawn(ObjectContext* objectCtx, s16 objectId);
s32 Object_GetSlot(ObjectContext* objectCtx, s16 objectId);
void Object_UpdateEntries(ObjectContext* objectCtx);
void Object_Clear(GlobalContext* globalCtx, ObjectContext* objectCtx);

// Get an object entry given the slot.
ObjectEntry* Object_GetEntry(s16 slot);
// Find an object entry for the specified objectId, if there is one.
ObjectEntry* Object_FindEntry(s16 objectId);
// Find an object entry for the specified objectId, or spawn it if it's not found.
ObjectEntry* Object_FindEntryOrSpawn(s16 objectId);
// Same as Object_FindEntryOrSpawn but return the object slot.
s32 Object_FindSlotOrSpawn(s16 objectId);
// Find the object entry this ZarInfo comes from.
ObjectEntry* Object_FindEntryByZarInfo(ZARInfo* zarInfo);
// Check if the object in the given slot is loaded.
s32 Object_IsLoaded(ObjectContext* objectCtx, s16 slot);
// Get the CMAB manager from this object, loading it if it's not present.
void* Object_GetCMABByIndex(s16 objectId, u32 objectAnimIdx);
// Check if this object id is for a rupee model.
u8 Object_IsRupeeObject(u16 objectId);

// Update the extended object context.
void ExtendedObject_UpdateEntries(void);

#endif //_OBJECTS_H_
