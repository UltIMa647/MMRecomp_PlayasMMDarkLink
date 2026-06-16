#include "modding.h"
#include "global.h"
#include "recomputils.h"
#include "recompconfig.h"
#include "playermodelmanager_api.h"

//Human Link Assets
#include "gDarkLinkNormalSkel.h"
#include "gDinkElegyHuman.h"

#include "gDinkFistL.h"
#include "gDinkFistR.h"
#include "gDinkBottleHandL.h"
#include "gDinkFPSHandR.h"
#include "gDinkFPSBow.h"
#include "gDinkFPSHookshot.h"

#include "gDinkSheath1.h"
#include "gDinkSheath2.h"
#include "gDinkSheath3.h"
#include "gDinkHilt1.h"
#include "gDinkHilt2.h"
#include "gDinkHilt3.h"
#include "gDinkBlade1.h"
#include "gDinkBlade2.h"
#include "gDinkBlade3.h"
#include "gDinkBlade5.h"
#include "gDinkShield1.h"
#include "gDinkShield3.h"

#include "gDinkStick.h"
#include "gDinkBow.h"
#include "gDinkBowString.h"
#include "gDinkArrow.h"
#include "gDinkHook1.h"
#include "gDinkHook2.h"
#include "gDinkHookChain.h"
#include "gDinkBottle.h"
#include "gDinkOcarina.h"

//Deku Link Assets
#include "gDarkLinkNutsSkel.h"
#include "gDinkElegyNuts.h"

#include "gDinkNutsGuard.h"

#include "gDinkNutsPipe1.h"
#include "gDinkNutsPipe2.h"
#include "gDinkNutsPipe3.h"
#include "gDinkNutsPipe4.h"
#include "gDinkNutsPipe5.h"
#include "gDinkNutsPipe6.h"

#include "gDinkNutsStemR.h"
#include "gDinkNutsStemL.h"
#include "gDinkNutsFlowerCenterClosed.h"
#include "gDinkNutsFlowerCenterOpen.h"
#include "gDinkNutsFlowerPropOpen.h"
#include "gDinkNutsFlowerPropClosed.h"
#include "gDinkNutsFlowerParticle.h"

#include "gDinkNutsPadWood.h"
#include "gDinkNutsPadGrass.h"
#include "gDinkNutsPadOpening.h"

//Goron Link Assets
#include "gDarkLinkGoronSkel.h"
#include "gDarkLinkGoronShieldSkel.h"
#include "gDinkElegyGoron.h"
#include "gDinkGoronFistL.h"
#include "gDinkGoronFistR.h"
#include "gDinkGoronBottleHandL.h"
#include "gDinkGoronPunchVFX.h"

#include "gDinkGoronDrum1.h"
#include "gDinkGoronDrum2.h"
#include "gDinkGoronDrum3.h"
#include "gDinkGoronDrum4.h"
#include "gDinkGoronDrum5.h"
#include "gDinkGoronDrum6.h"

#include "gDinkGoronBall.h"
#include "gDinkGoronBallSpike.h"
#include "gDinkGoronRollInitVFX.h"
//#include "gDinkGoronBallSpike.h"

//Zora Link Assets
#include "gDarkLinkZoraSkel.h"
#include "gDinkElegyZora.h"
#include "gDinkZoraHandL.h"
#include "gDinkZoraHandR.h"
#include "gDinkZoraFistL.h"
#include "gDinkZoraFistR.h"
#include "gDinkZoraBottleHandL.h"
#include "gDinkZoraBoomerangL.h"
#include "gDinkZoraBoomerangR.h"
#include "gDinkZoraFinL.h"
#include "gDinkZoraFinSwimL.h"
#include "gDinkZoraFinR.h"
#include "gDinkZoraFinSwimR.h"
#include "gDinkZoraShield.h"

#include "gDinkZoraGuitar.h"
#include "gDinkZoraMagicBarrier.h"

//Adult/Fierce Deity Assets
#include "gDarkLinkBoySkel.h"
#include "gDarkLinkAdultSkel.h"
#include "gDinkBlade4.h"
#include "gDinkAdultFistL.h"
#include "gDinkAdultFistR.h"
#include "gDinkAdultBottleHandL.h"
#include "gDinkAdultFPSHandL.h"
#include "gDinkAdultFPSHandR.h"
//#include "gDinkAdultFPSArmL.h"
//#include "gDinkAdultFPSArmR.h"

//Mask Assets
#include "gDinkMaskNuts1.h"
#include "gDinkMaskNuts2.h"
#include "gDinkMaskGoron1.h"
#include "gDinkMaskGoron2.h"
#include "gDinkMaskZora1.h"
#include "gDinkMaskZora2.h"
#include "gDinkMaskGod1.h"
#include "gDinkMaskGod2.h"
#include "gDinkMaskTruth.h"
#include "gDinkMaskKafei.h"
//#include "gDinkMaskYofukasi.h"
//#include "gDinkMaskRabit.h"
#include "gDinkMaskKiTan.h"
#include "gDinkMaskJASON.h"
#include "gDinkMaskRomerny.h"
#include "gDinkMaskZacho.h"
#include "gDinkMaskPostHat.h"
#include "gDinkMaskMeoto.h"
//#include "gDinkMaskBigElf.h"
#include "gDinkMaskGibudo.h"
#include "gDinkMaskGero.h"
#include "gDinkMaskDancer.h"
#include "gDinkMaskSKJ.h"
#include "gDinkMaskStone.h"
#include "gDinkMaskBree.h"
#include "gDinkMaskBakuretu1.h"
//#include "gDinkMaskBakuretu2.h"
#include "gDinkMaskBuSan.h"
#include "gDinkMaskKyojin.h"


PlayerModelManagerHandle gMaskPack;
PlayerModelManagerHandle gEquipPackMM;

// Define Player Models
PLAYERMODELMANAGER_CALLBACK_REGISTER_MODELS void registerDinkH() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkH_pmm_built_in", PMM_MODEL_TYPE_CHILD);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Link (MM)");
    //PlayerModelManager_setEyesTextures(h, gDinkEyesTex);
    //PlayerModelManager_setMouthTextures(h, gDinkMouthTex);

    PlayerModelManager_setSkeleton(h, &gDarkLinkNormalSkel);
    PlayerModelManager_setDisplayList(h, PMM_DL_ELEGY_OF_EMPTINESS_SHELL, gDinkElegyHuman);

    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_DEKU, gDinkMaskNuts1);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_DEKU_SCREAM, gDinkMaskNuts2);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_GORON, gDinkMaskGoron1);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_GORON_SCREAM, gDinkMaskGoron2);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_ZORA, gDinkMaskZora1);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_ZORA_SCREAM, gDinkMaskZora2);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_FIERCE_DEITY, gDinkMaskGod1);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_FIERCE_DEITY_SCREAM, gDinkMaskGod2);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_TRUTH, gDinkMaskTruth);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_KAFEIS_MASK, gDinkMaskKafei);
    //PlayerModelManager_setDisplayList(h, PMM_DL_MASK_ALL_NIGHT, gEmptyDL);
    //PlayerModelManager_setDisplayList(h, PMM_DL_MASK_BUNNY, gEmptyDL);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_KEATON, gDinkMaskKiTan);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_GARO, gDinkMaskJASON);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_ROMANI, gDinkMaskRomerny);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_CIRCUS_LEADER, gDinkMaskZacho);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_COUPLE, gDinkMaskMeoto);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_POSTMAN, gDinkMaskPostHat);
    //PlayerModelManager_setDisplayList(h, PMM_DL_MASK_GREAT_FAIRY, gDinkMaskBigElf);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_GIBDO, gDinkMaskGibudo);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_DON_GERO, gDinkMaskGero);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_KAMARO, gDinkMaskDancer);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_CAPTAIN, gDinkMaskSKJ);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_STONE, gDinkMaskStone);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_BREMEN, gDinkMaskBree);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_BLAST, gDinkMaskBakuretu1);
    //PlayerModelManager_setDisplayList(h, PMM_DL_MASK_BLAST_COOLING_DOWN, gEmptyDL);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_SCENTS, gDinkMaskBuSan);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_GIANT, gDinkMaskKyojin);

    PlayerModelManager_setDisplayList(h, PMM_DL_LFIST, gDinkFistL);
    PlayerModelManager_setDisplayList(h, PMM_DL_RFIST, gDinkFistR);
    PlayerModelManager_setDisplayList(h, PMM_DL_LHAND_BOTTLE, gDinkBottleHandL);
    PlayerModelManager_setDisplayList(h, PMM_DL_FPS_RHAND, gDinkFPSHandR);
    PlayerModelManager_setDisplayList(h, PMM_DL_FPS_RFOREARM, gEmptyDL);
    //PlayerModelManager_setDisplayList(h, PMM_DL_FPS_LHAND, gEmptyDL);
    //PlayerModelManager_setDisplayList(h, PMM_DL_FPS_LFOREARM, gEmptyDL);
    PlayerModelManager_setDisplayList(h, PMM_DL_OPT_FPS_BOW, gDinkFPSBow);
    PlayerModelManager_setDisplayList(h, PMM_DL_OPT_FPS_HOOKSHOT, gDinkFPSHookshot);

    PlayerModelManager_setDisplayList(h, PMM_DL_SWORD1_SHEATH, gDinkSheath1);
    PlayerModelManager_setDisplayList(h, PMM_DL_SWORD2_SHEATH, gDinkSheath2);
    PlayerModelManager_setDisplayList(h, PMM_DL_SWORD3_SHEATH, gDinkSheath3);
    PlayerModelManager_setDisplayList(h, PMM_DL_SWORD1_HILT, gDinkHilt1);
    PlayerModelManager_setDisplayList(h, PMM_DL_SWORD2_HILT, gDinkHilt2);
    PlayerModelManager_setDisplayList(h, PMM_DL_SWORD3_HILT, gDinkHilt3);
    PlayerModelManager_setDisplayList(h, PMM_DL_SWORD1_BLADE, gDinkBlade1);
    PlayerModelManager_setDisplayList(h, PMM_DL_SWORD2_BLADE, gDinkBlade2);
    PlayerModelManager_setDisplayList(h, PMM_DL_SWORD3_BLADE, gDinkBlade3);
    PlayerModelManager_setDisplayList(h, PMM_DL_SWORD5_BLADE, gDinkBlade5);
    PlayerModelManager_setDisplayList(h, PMM_DL_SHIELD1, gDinkShield1);
    PlayerModelManager_setDisplayList(h, PMM_DL_SHIELD2, gDinkShield1);
    PlayerModelManager_setDisplayList(h, PMM_DL_SHIELD3, gDinkShield3);

    PlayerModelManager_setDisplayList(h, PMM_DL_DEKU_STICK, gDinkStick);
    PlayerModelManager_setDisplayList(h, PMM_DL_BOW, gDinkBow);
    PlayerModelManager_setDisplayList(h, PMM_DL_BOW_STRING, gDinkBowString);
    PlayerModelManager_setDisplayList(h, PMM_DL_BOW_ARROW, gDinkArrow);
    PlayerModelManager_setDisplayList(h, PMM_DL_HOOKSHOT, gDinkHook1);
    PlayerModelManager_setDisplayList(h, PMM_DL_HOOKSHOT_HOOK, gDinkHook2);
    PlayerModelManager_setDisplayList(h, PMM_DL_HOOKSHOT_CHAIN, gDinkHookChain);
    PlayerModelManager_setDisplayList(h, PMM_DL_BOTTLE_GLASS, gDinkBottle);
    PlayerModelManager_setDisplayList(h, PMM_DL_OCARINA_TIME, gDinkOcarina);
}

//PLAYERMODELMANAGER_CALLBACK_REGISTER_MODELS void registerDinkA() {
//    // PlayerModelManager stuff
//    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkA_pmm_built_in", PMM_MODEL_TYPE_ADULT);
//
//    PlayerModelManager_setAuthor(h, "UltIMa647");
//    PlayerModelManager_setDisplayName(h, "Dark Link");
//    //PlayerModelManager_setEyesTextures(h, gDinkEyesTex);
//    //PlayerModelManager_setMouthTextures(h, gDinkMouthTex);
//
//    PlayerModelManager_setSkeleton(h, &gDarkLinkAdultSkel);
//    PlayerModelManager_setDisplayList(h, PMM_DL_ELEGY_OF_EMPTINESS_SHELL, gDinkElegyHuman);
//    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_DEKU, gDinkMaskNuts1);
//    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_GORON, gDinkMaskGoron1);
//    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_ZORA, gDinkMaskZora1);
//    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_FIERCE_DEITY, gDinkMaskGod1);
//    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_DEKU_SCREAM, gDinkMaskNuts2);
//    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_GORON_SCREAM, gDinkMaskGoron2);
//    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_ZORA_SCREAM, gDinkMaskZora2);
//    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_FIERCE_DEITY_SCREAM, gDinkMaskGod2);
//
//    PlayerModelManager_setDisplayList(h, PMM_DL_LFIST, gDinkAdultFistL);
//    PlayerModelManager_setDisplayList(h, PMM_DL_RFIST, gDinkAdultFistR);
//    PlayerModelManager_setDisplayList(h, PMM_DL_LHAND_BOTTLE, gDinkAdultBottleHandL);
//    PlayerModelManager_setDisplayList(h, PMM_DL_FPS_RHAND, gDinkAdultFPSHandR);
//    //PlayerModelManager_setDisplayList(h, PMM_DL_FPS_RFOREARM, gEmptyDL);
//    PlayerModelManager_setDisplayList(h, PMM_DL_FPS_LHAND, gDinkAdultFPSHandL);
//    //PlayerModelManager_setDisplayList(h, PMM_DL_FPS_LFOREARM, gEmptyDL);
//
//    //CHANGE THESE TO OOT MODELS
//    PlayerModelManager_setDisplayList(h, PMM_DL_SWORD1_SHEATH, gDinkSheath1);
//    PlayerModelManager_setDisplayList(h, PMM_DL_SWORD2_SHEATH, gDinkSheath2);
//    PlayerModelManager_setDisplayList(h, PMM_DL_SWORD3_SHEATH, gDinkSheath3);
//    PlayerModelManager_setDisplayList(h, PMM_DL_SWORD1_HILT, gDinkHilt1);
//    PlayerModelManager_setDisplayList(h, PMM_DL_SWORD2_HILT, gDinkHilt2);
//    PlayerModelManager_setDisplayList(h, PMM_DL_SWORD3_HILT, gDinkHilt3);
//    PlayerModelManager_setDisplayList(h, PMM_DL_SWORD1_BLADE, gDinkBlade1);
//    PlayerModelManager_setDisplayList(h, PMM_DL_SWORD2_BLADE, gDinkBlade2);
//    PlayerModelManager_setDisplayList(h, PMM_DL_SWORD3_BLADE, gDinkBlade3);
//    PlayerModelManager_setDisplayList(h, PMM_DL_SWORD5_BLADE, gDinkBlade5);
//    PlayerModelManager_setDisplayList(h, PMM_DL_SHIELD1, gDinkShield1);
//    PlayerModelManager_setDisplayList(h, PMM_DL_SHIELD2, gDinkShield1);
//    PlayerModelManager_setDisplayList(h, PMM_DL_SHIELD3, gDinkShield3);
//
//    PlayerModelManager_setDisplayList(h, PMM_DL_DEKU_STICK, gDinkStick);
//    PlayerModelManager_setDisplayList(h, PMM_DL_BOW, gDinkBow);
//    PlayerModelManager_setDisplayList(h, PMM_DL_BOW_STRING, gDinkBowString);
//    PlayerModelManager_setDisplayList(h, PMM_DL_BOW_ARROW, gDinkArrow);
//    PlayerModelManager_setDisplayList(h, PMM_DL_HOOKSHOT, gDinkHook1);
//    PlayerModelManager_setDisplayList(h, PMM_DL_HOOKSHOT_HOOK, gDinkHook2);
//    PlayerModelManager_setDisplayList(h, PMM_DL_BOTTLE_GLASS, gDinkBottle);
//    PlayerModelManager_setDisplayList(h, PMM_DL_OCARINA_TIME, gDinkOcarina);
//
//    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_DEKU, gDinkMaskNuts1);
//    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_DEKU_SCREAM, gDinkMaskNuts2);
//    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_GORON, gDinkMaskGoron1);
//    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_GORON_SCREAM, gDinkMaskGoron2);
//    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_ZORA, gDinkMaskZora1);
//    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_ZORA_SCREAM, gDinkMaskZora2);
//    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_FIERCE_DEITY, gDinkMaskGod1);
//    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_FIERCE_DEITY_SCREAM, gDinkMaskGod2);
//}

PLAYERMODELMANAGER_CALLBACK_REGISTER_MODELS void registerDinkN() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkN_pmm_built_in", PMM_MODEL_TYPE_DEKU);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Link (Deku)");

    PlayerModelManager_setSkeleton(h, &gDarkLinkNutsSkel);
    PlayerModelManager_setDisplayList(h, PMM_DL_ELEGY_OF_EMPTINESS_SHELL, gDinkElegyNuts);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_GORON, gDinkMaskGoron1);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_ZORA, gDinkMaskZora1);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_FIERCE_DEITY, gDinkMaskGod1);
    PlayerModelManager_setDisplayList(h, PMM_DL_BOTTLE_GLASS, gDinkBottle);

    PlayerModelManager_setDisplayList(h, PMM_DL_DEKU_GUARD, gDinkNutsGuard);

    PlayerModelManager_setDisplayList(h, PMM_DL_PIPE_MOUTH, gDinkNutsPipe1);
    PlayerModelManager_setDisplayList(h, PMM_DL_PIPE_RIGHT, gDinkNutsPipe2);
    PlayerModelManager_setDisplayList(h, PMM_DL_PIPE_UP, gDinkNutsPipe3);
    PlayerModelManager_setDisplayList(h, PMM_DL_PIPE_DOWN, gDinkNutsPipe4);
    PlayerModelManager_setDisplayList(h, PMM_DL_PIPE_LEFT, gDinkNutsPipe5);
    PlayerModelManager_setDisplayList(h, PMM_DL_PIPE_A, gDinkNutsPipe6);

    PlayerModelManager_setDisplayList(h, PMM_DL_STEM_RIGHT, gDinkNutsStemR);
    PlayerModelManager_setDisplayList(h, PMM_DL_STEM_LEFT, gDinkNutsStemL);
    PlayerModelManager_setDisplayList(h, PMM_DL_PETAL_PARTICLE, gDinkNutsFlowerParticle);
    PlayerModelManager_setDisplayList(h, PMM_DL_FLOWER_CENTER_CLOSED, gDinkNutsFlowerCenterClosed);
    PlayerModelManager_setDisplayList(h, PMM_DL_FLOWER_PROPELLER_OPEN, gDinkNutsFlowerPropOpen);
    PlayerModelManager_setDisplayList(h, PMM_DL_FLOWER_CENTER_OPEN, gDinkNutsFlowerCenterOpen);
    PlayerModelManager_setDisplayList(h, PMM_DL_FLOWER_PROPELLER_CLOSED, gDinkNutsFlowerPropClosed);

    PlayerModelManager_setDisplayList(h, PMM_DL_PAD_WOOD, gDinkNutsPadWood);
    PlayerModelManager_setDisplayList(h, PMM_DL_PAD_GRASS, gDinkNutsPadGrass);
    PlayerModelManager_setDisplayList(h, PMM_DL_PAD_OPENING, gDinkNutsPadOpening);
}

PLAYERMODELMANAGER_CALLBACK_REGISTER_MODELS void registerDinkG() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkG_pmm_built_in", PMM_MODEL_TYPE_GORON);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Link (Goron)");

    PlayerModelManager_setSkeleton(h, &gDarkLinkGoronSkel);
    PlayerModelManager_setShieldingSkeleton(h, &gDarkLinkGoronShieldSkel);
    PlayerModelManager_setDisplayList(h, PMM_DL_ELEGY_OF_EMPTINESS_SHELL, gDinkElegyGoron);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_DEKU, gDinkMaskNuts1);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_ZORA, gDinkMaskZora1);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_FIERCE_DEITY, gDinkMaskGod1);
    PlayerModelManager_setDisplayList(h, PMM_DL_LFIST, gDinkGoronFistL);
    PlayerModelManager_setDisplayList(h, PMM_DL_RFIST, gDinkGoronFistR);
    PlayerModelManager_setDisplayList(h, PMM_DL_LHAND_BOTTLE, gDinkGoronBottleHandL);
    PlayerModelManager_setDisplayList(h, PMM_DL_FIRE_PUNCH, gDinkGoronPunchVFX);
    PlayerModelManager_setDisplayList(h, PMM_DL_BOTTLE_GLASS, gDinkBottle);

    PlayerModelManager_setDisplayList(h, PMM_DL_DRUM_STRAP, gDinkGoronDrum1);
    PlayerModelManager_setDisplayList(h, PMM_DL_DRUM_UP, gDinkGoronDrum2);
    PlayerModelManager_setDisplayList(h, PMM_DL_DRUM_LEFT, gDinkGoronDrum3);
    PlayerModelManager_setDisplayList(h, PMM_DL_DRUM_RIGHT, gDinkGoronDrum4);
    PlayerModelManager_setDisplayList(h, PMM_DL_DRUM_DOWN, gDinkGoronDrum5);
    PlayerModelManager_setDisplayList(h, PMM_DL_DRUM_A, gDinkGoronDrum6);

    PlayerModelManager_setDisplayList(h, PMM_DL_CURLED, gDinkGoronBall);
    PlayerModelManager_setDisplayList(h, PMM_DL_SPIKES, gDinkGoronBallSpike);
    PlayerModelManager_setDisplayList(h, PMM_DL_FIRE_INIT, gDinkGoronRollInitVFX);
    //PlayerModelManager_setDisplayList(h, PMM_DL_FIRE_ROLL, gDinkGoronBallSpike);
}

PLAYERMODELMANAGER_CALLBACK_REGISTER_MODELS void registerDinkZ() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkZ_pmm_built_in", PMM_MODEL_TYPE_ZORA);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Link (Zora)");

    PlayerModelManager_setSkeleton(h, &gDarkLinkZoraSkel);
    PlayerModelManager_setDisplayList(h, PMM_DL_ELEGY_OF_EMPTINESS_SHELL, gDinkElegyZora);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_DEKU, gDinkMaskNuts1);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_GORON, gDinkMaskGoron1);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_FIERCE_DEITY, gDinkMaskGod1);
    PlayerModelManager_setDisplayList(h, PMM_DL_LFIST, gDinkZoraFistL);
    PlayerModelManager_setDisplayList(h, PMM_DL_RFIST, gDinkZoraFistR);
    PlayerModelManager_setDisplayList(h, PMM_DL_LHAND, gDinkZoraHandL);
    PlayerModelManager_setDisplayList(h, PMM_DL_RHAND, gDinkZoraHandR);
    PlayerModelManager_setDisplayList(h, PMM_DL_LHAND_BOTTLE, gDinkZoraBottleHandL);
    PlayerModelManager_setDisplayList(h, PMM_DL_BOTTLE_GLASS, gDinkBottle);

    PlayerModelManager_setDisplayList(h, PMM_DL_LFIN_BOOMERANG, gDinkZoraBoomerangL);
    PlayerModelManager_setDisplayList(h, PMM_DL_RFIN_BOOMERANG, gDinkZoraBoomerangR);
    PlayerModelManager_setDisplayList(h, PMM_DL_LFIN, gDinkZoraFinL);
    PlayerModelManager_setDisplayList(h, PMM_DL_LFIN_SWIM, gDinkZoraFinSwimL);
    PlayerModelManager_setDisplayList(h, PMM_DL_RFIN, gDinkZoraFinR);
    PlayerModelManager_setDisplayList(h, PMM_DL_RFIN_SWIM, gDinkZoraFinSwimR);
    PlayerModelManager_setDisplayList(h, PMM_DL_FIN_SHIELD, gDinkZoraShield);
    PlayerModelManager_setDisplayList(h, PMM_DL_MAGIC_BARRIER, gDinkZoraMagicBarrier);

    PlayerModelManager_setDisplayList(h, PMM_DL_GUITAR, gDinkZoraGuitar);
}

PLAYERMODELMANAGER_CALLBACK_REGISTER_MODELS void registerDinkF() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkF_pmm_built_in", PMM_MODEL_TYPE_FIERCE_DEITY);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Link (FD)");

    PlayerModelManager_setSkeleton(h, &gDarkLinkBoySkel);
    PlayerModelManager_setDisplayList(h, PMM_DL_SWORD4_BLADE, gDinkBlade4);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_DEKU, gDinkMaskNuts1);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_GORON, gDinkMaskGoron1);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_ZORA, gDinkMaskZora1);
    PlayerModelManager_setDisplayList(h, PMM_DL_BOTTLE_GLASS, gDinkBottle);
}

// Isolated Equipment Packs
void defineDinkMMEquip() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkEquipPack_pmm_built_in", PMM_MODEL_TYPE_MODEL_PACK);
    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Link Equipment (MM)");
    gEquipPackMM = h;
}

void registerDinkSword1() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkSword1", PMM_MODEL_TYPE_SWORD1);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Kokiri Sword (MM)");
    PlayerModelManager_setDisplayList(h, PMM_DL_SWORD1_SHEATH, gDinkSheath1);
    PlayerModelManager_setDisplayList(h, PMM_DL_SWORD1_HILT, gDinkHilt1);
    PlayerModelManager_setDisplayList(h, PMM_DL_SWORD1_BLADE, gDinkBlade1);
    PlayerModelManager_addHandleToPack(gEquipPackMM, h);
}

void registerDinkSword2() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkSword2", PMM_MODEL_TYPE_SWORD2);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Razor Sword");
    PlayerModelManager_setDisplayList(h, PMM_DL_SWORD2_SHEATH, gDinkSheath2);
    PlayerModelManager_setDisplayList(h, PMM_DL_SWORD2_HILT, gDinkHilt2);
    PlayerModelManager_setDisplayList(h, PMM_DL_SWORD2_BLADE, gDinkBlade2);
    PlayerModelManager_addHandleToPack(gEquipPackMM, h);
}

void registerDinkSword3() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkSword3", PMM_MODEL_TYPE_SWORD3);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Gilded Sword");
    PlayerModelManager_setDisplayList(h, PMM_DL_SWORD3_SHEATH, gDinkSheath3);
    PlayerModelManager_setDisplayList(h, PMM_DL_SWORD3_HILT, gDinkHilt3);
    PlayerModelManager_setDisplayList(h, PMM_DL_SWORD3_BLADE, gDinkBlade3);
    PlayerModelManager_addHandleToPack(gEquipPackMM, h);
}

void registerDinkSword4a() { // FD Sword over FD Sword
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkSword4a", PMM_MODEL_TYPE_SWORD4);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Fierce Deity's Sword");
    PlayerModelManager_setDisplayList(h, PMM_DL_SWORD4_BLADE, gDinkBlade4);
    PlayerModelManager_addHandleToPack(gEquipPackMM, h);
}

void registerDinkSword4b() { // GFF over FD Sword
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkSword4b", PMM_MODEL_TYPE_SWORD4);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Great Fairy's Sword");
    PlayerModelManager_setDisplayList(h, PMM_DL_SWORD4_BLADE, gDinkBlade5);
}

void registerDinkSword5b() { // FD Sword over GFF
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkSword5b", PMM_MODEL_TYPE_SWORD5);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Fierce Deity's Sword");
    PlayerModelManager_setDisplayList(h, PMM_DL_SWORD5_BLADE, gDinkBlade4);
}

void registerDinkSword5a() { // GFF over GFF
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkSword5a", PMM_MODEL_TYPE_SWORD5);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Great Fairy's Sword");
    PlayerModelManager_setDisplayList(h, PMM_DL_SWORD5_BLADE, gDinkBlade5);
    PlayerModelManager_addHandleToPack(gEquipPackMM, h);
}

void registerDinkShield2() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkShield2", PMM_MODEL_TYPE_SHIELD2);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Hero's Shield");
    PlayerModelManager_setDisplayList(h, PMM_DL_SHIELD2, gDinkShield1);
    PlayerModelManager_addHandleToPack(gEquipPackMM, h);
}

void registerDinkShield3() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkShield3", PMM_MODEL_TYPE_SHIELD3);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Mirror Shield (MM)");
    PlayerModelManager_setDisplayList(h, PMM_DL_SHIELD3, gDinkShield3);
    PlayerModelManager_addHandleToPack(gEquipPackMM, h);
}

void registerDinkHookshot() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkHookshot", PMM_MODEL_TYPE_HOOKSHOT);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Hookshot (MM)");
    PlayerModelManager_setDisplayList(h, PMM_DL_HOOKSHOT, gDinkHook1);
    PlayerModelManager_setDisplayList(h, PMM_DL_HOOKSHOT_HOOK, gDinkHook2);
    PlayerModelManager_setDisplayList(h, PMM_DL_HOOKSHOT_CHAIN, gDinkHookChain);
    PlayerModelManager_setDisplayList(h, PMM_DL_OPT_FPS_HOOKSHOT, gDinkFPSHookshot);
    PlayerModelManager_addHandleToPack(gEquipPackMM, h);
}

void registerDinkBow() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkBow", PMM_MODEL_TYPE_BOW);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Hero's Bow");
    PlayerModelManager_setDisplayList(h, PMM_DL_BOW, gDinkBow);
    PlayerModelManager_setDisplayList(h, PMM_DL_BOW_STRING, gDinkBowString);
    PlayerModelManager_setDisplayList(h, PMM_DL_BOW_ARROW, gDinkArrow);
    PlayerModelManager_setDisplayList(h, PMM_DL_OPT_FPS_BOW, gDinkFPSBow);
    PlayerModelManager_addHandleToPack(gEquipPackMM, h);
}

void registerDinkBottle() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkBottle", PMM_MODEL_TYPE_BOTTLE);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Bottle (MM)");
    PlayerModelManager_setDisplayList(h, PMM_DL_BOTTLE_GLASS, gDinkBottle);
    PlayerModelManager_addHandleToPack(gEquipPackMM, h);
}

void registerDinkOcarina2() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkOcarina2", PMM_MODEL_TYPE_OCARINA_TIME);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Ocarina of Time");
    PlayerModelManager_setDisplayList(h, PMM_DL_OCARINA_TIME, gDinkOcarina);
    PlayerModelManager_addHandleToPack(gEquipPackMM, h);
}

void registerDinkStick() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkStick", PMM_MODEL_TYPE_DEKU_STICK);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Deku Stick");
    PlayerModelManager_setDisplayList(h, PMM_DL_DEKU_STICK, gDinkStick);
    PlayerModelManager_addHandleToPack(gEquipPackMM, h);
}

void registerDinkPipes() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkPipes", PMM_MODEL_TYPE_PIPES);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Deku Pipes");
    PlayerModelManager_setDisplayList(h, PMM_DL_PIPE_MOUTH, gDinkNutsPipe1);
    PlayerModelManager_setDisplayList(h, PMM_DL_PIPE_RIGHT, gDinkNutsPipe2);
    PlayerModelManager_setDisplayList(h, PMM_DL_PIPE_UP, gDinkNutsPipe3);
    PlayerModelManager_setDisplayList(h, PMM_DL_PIPE_DOWN, gDinkNutsPipe4);
    PlayerModelManager_setDisplayList(h, PMM_DL_PIPE_LEFT, gDinkNutsPipe5);
    PlayerModelManager_setDisplayList(h, PMM_DL_PIPE_A, gDinkNutsPipe6);
    PlayerModelManager_addHandleToPack(gEquipPackMM, h);
}

void registerDinkDrums() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkDrums", PMM_MODEL_TYPE_DRUMS);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Goron Drums");
    PlayerModelManager_setDisplayList(h, PMM_DL_DRUM_STRAP, gDinkGoronDrum1);
    PlayerModelManager_setDisplayList(h, PMM_DL_DRUM_UP, gDinkGoronDrum2);
    PlayerModelManager_setDisplayList(h, PMM_DL_DRUM_LEFT, gDinkGoronDrum3);
    PlayerModelManager_setDisplayList(h, PMM_DL_DRUM_RIGHT, gDinkGoronDrum4);
    PlayerModelManager_setDisplayList(h, PMM_DL_DRUM_DOWN, gDinkGoronDrum5);
    PlayerModelManager_setDisplayList(h, PMM_DL_DRUM_A, gDinkGoronDrum6);
    PlayerModelManager_addHandleToPack(gEquipPackMM, h);
}

void registerDinkGuitar() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkGuitar", PMM_MODEL_TYPE_GUITAR);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Zora Guitar");
    PlayerModelManager_setDisplayList(h, PMM_DL_GUITAR, gDinkZoraGuitar);
    PlayerModelManager_addHandleToPack(gEquipPackMM, h);
}

PLAYERMODELMANAGER_CALLBACK_REGISTER_MODELS void registerDinkEquipPackMM() {
    defineDinkMMEquip();
    registerDinkSword1();
    registerDinkSword2();
    registerDinkSword3();
    registerDinkSword4a();
    registerDinkSword4b();
    registerDinkSword5b();
    registerDinkSword5a();
    registerDinkShield2();
    registerDinkShield3();
    registerDinkHookshot();
    registerDinkBow();
    registerDinkBottle();
    registerDinkOcarina2();
    registerDinkStick();
    registerDinkPipes();
    registerDinkDrums();
    registerDinkGuitar();
}

// Isolated Mask Packs
void defineDinkMasks() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkMaskPack_pmm_built_in", PMM_MODEL_TYPE_MODEL_PACK);
    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Link Masks");
    gMaskPack = h;
}

void registerDinkMaskDeku() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkMaskDeku", PMM_MODEL_TYPE_MASK_DEKU);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Deku Mask");
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_DEKU, gDinkMaskNuts1);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_DEKU_SCREAM, gDinkMaskNuts2);
    PlayerModelManager_addHandleToPack(gEquipPackMM, h);
}

void registerDinkMaskGoron() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkMaskGoron", PMM_MODEL_TYPE_MASK_GORON);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Goron Mask");
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_GORON, gDinkMaskGoron1);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_GORON_SCREAM, gDinkMaskGoron2);
    PlayerModelManager_addHandleToPack(gEquipPackMM, h);
}

void registerDinkMaskZora() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkMaskZora", PMM_MODEL_TYPE_MASK_ZORA);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Zora Mask");
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_ZORA, gDinkMaskZora1);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_ZORA_SCREAM, gDinkMaskZora2);
    PlayerModelManager_addHandleToPack(gEquipPackMM, h);
}

void registerDinkMaskGod() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkMaskGod", PMM_MODEL_TYPE_MASK_FIERCE_DEITY);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Fierce Deity's Mask");
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_FIERCE_DEITY, gDinkMaskGod1);
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_FIERCE_DEITY_SCREAM, gDinkMaskGod2);
    PlayerModelManager_addHandleToPack(gEquipPackMM, h);
}

void registerDinkMaskTruth() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkMaskTruth", PMM_MODEL_TYPE_MASK_TRUTH);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Mask of Truth");
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_TRUTH, gDinkMaskTruth);
    PlayerModelManager_addHandleToPack(gMaskPack, h);
}

void registerDinkMaskKafei() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkMaskKafei", PMM_MODEL_TYPE_MASK_KAFEIS_MASK);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Kafei's Mask");
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_KAFEIS_MASK, gDinkMaskKafei);
    PlayerModelManager_addHandleToPack(gMaskPack, h);
}

void registerDinkMaskKeaton() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkMaskKeaton", PMM_MODEL_TYPE_MASK_KEATON);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Keaton Mask");
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_KEATON, gDinkMaskKiTan);
    PlayerModelManager_addHandleToPack(gMaskPack, h);
}

void registerDinkMaskGaro() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkMaskGaro", PMM_MODEL_TYPE_MASK_GARO);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Garo's Mask");
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_GARO, gDinkMaskJASON);
    PlayerModelManager_addHandleToPack(gMaskPack, h);
}

void registerDinkMaskRomani() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkMaskRomani", PMM_MODEL_TYPE_MASK_ROMANI);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Romani's Mask");
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_ROMANI, gDinkMaskRomerny);
    PlayerModelManager_addHandleToPack(gMaskPack, h);
}

void registerDinkMaskCircus() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkMaskCircus", PMM_MODEL_TYPE_MASK_CIRCUS_LEADER);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Circus Leader's Mask");
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_CIRCUS_LEADER, gDinkMaskZacho);
    PlayerModelManager_addHandleToPack(gMaskPack, h);
}

void registerDinkMaskCouple() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkMaskCouple", PMM_MODEL_TYPE_MASK_COUPLE);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Couple's Mask");
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_COUPLE, gDinkMaskMeoto);
    PlayerModelManager_addHandleToPack(gMaskPack, h);
}

void registerDinkMaskPostman() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkMaskPostman", PMM_MODEL_TYPE_MASK_POSTMAN);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Postman's Hat");
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_POSTMAN, gDinkMaskPostHat);
    PlayerModelManager_addHandleToPack(gMaskPack, h);
}

void registerDinkMaskGibdo() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkMaskGibdo", PMM_MODEL_TYPE_MASK_GIBDO);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Gibdo Mask");
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_GIBDO, gDinkMaskGibudo);
    PlayerModelManager_addHandleToPack(gMaskPack, h);
}

void registerDinkMaskGero() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkMaskGero", PMM_MODEL_TYPE_MASK_DON_GERO);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Don Gero's Mask");
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_DON_GERO, gDinkMaskGero);
    PlayerModelManager_addHandleToPack(gMaskPack, h);
}

void registerDinkMaskKamaro() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkMaskKamaro", PMM_MODEL_TYPE_MASK_KAMARO);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Kamaro's Mask");
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_KAMARO, gDinkMaskDancer);
    PlayerModelManager_addHandleToPack(gMaskPack, h);
}

void registerDinkMaskCaptain() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkMaskCaptain", PMM_MODEL_TYPE_MASK_CAPTAIN);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Captain's Hat");
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_CAPTAIN, gDinkMaskSKJ);
    PlayerModelManager_addHandleToPack(gMaskPack, h);
}

void registerDinkMaskStone() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkMaskStone", PMM_MODEL_TYPE_MASK_STONE);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Stone Mask");
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_STONE, gDinkMaskStone);
    PlayerModelManager_addHandleToPack(gMaskPack, h);
}

void registerDinkMaskBremen() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkMaskBremen", PMM_MODEL_TYPE_MASK_BREMEN);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Bremen Mask");
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_BREMEN, gDinkMaskBree);
    PlayerModelManager_addHandleToPack(gMaskPack, h);
}

void registerDinkMaskBlast() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkMaskBlast", PMM_MODEL_TYPE_MASK_BLAST);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Blast Mask");
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_BLAST, gDinkMaskBakuretu1);
    PlayerModelManager_addHandleToPack(gMaskPack, h);
}

void registerDinkMaskScents() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkMaskScents", PMM_MODEL_TYPE_MASK_SCENTS);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Mask of Scents");
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_SCENTS, gDinkMaskBuSan);
    PlayerModelManager_addHandleToPack(gMaskPack, h);
}

void registerDinkMaskGiant() {
    // PlayerModelManager stuff
    PlayerModelManagerHandle h = PLAYERMODELMANAGER_REGISTER_MODEL("mm_dinkMaskGiant", PMM_MODEL_TYPE_MASK_GIANT);

    PlayerModelManager_setAuthor(h, "UltIMa647");
    PlayerModelManager_setDisplayName(h, "Dark Giant's Mask");
    PlayerModelManager_setDisplayList(h, PMM_DL_MASK_GIANT, gDinkMaskKyojin);
    PlayerModelManager_addHandleToPack(gMaskPack, h);
}

PLAYERMODELMANAGER_CALLBACK_REGISTER_MODELS void registerDinkMaskPack() {
    defineDinkMasks();
    registerDinkMaskDeku();
    registerDinkMaskGoron();
    registerDinkMaskZora();
    registerDinkMaskGod();
    registerDinkMaskTruth();
    registerDinkMaskKafei();
    registerDinkMaskKeaton();
    registerDinkMaskGaro();
    registerDinkMaskRomani();
    registerDinkMaskCircus();
    registerDinkMaskCouple();
    registerDinkMaskPostman();
    registerDinkMaskGibdo();
    registerDinkMaskGero();
    registerDinkMaskKamaro();
    registerDinkMaskCaptain();
    registerDinkMaskStone();
    registerDinkMaskBremen();
    registerDinkMaskBlast();
    registerDinkMaskScents();
    registerDinkMaskGiant();
}