#include "slus_009.97/names.h"

/* Files of each sound. Which one of a list plays is up to the caller, which always takes the first */
static char *D_8007FA68[] = { "Dummy" };
static char *D_8007FA6C[] = { "song01" };
static char *D_8007FA70[] = { "EC_BEChant3" };
static char *D_8007FA74[] = { "EC_BEChant1" };
static char *D_8007FA78[] = { "EC_BEChant2" };
static char *D_8007FA7C[] = { "BE_Kidney" };
static char *D_8007FA80[] = { "EC_BEWin" };
static char *D_8007FA84[] = { "dummy" };
static char *D_8007FA88[] = { "dummy" };
static char *D_8007FA8C[] = { "BE_Chant1" };
static char *D_8007FA90[] = { "BE_canfast" };
static char *D_8007FA94[] = { "BE_canslow" };
static char *D_8007FA98[] = { "EC_effort1" };
static char *D_8007FA9C[] = { "BE_kidney" };
static char *D_8007FAA0[] = { "MU_BE" };
static char *D_8007FAA4[] = { "dummy" };
static char *D_8007FAA8[] = { "AL_tally" };
static char *D_8007FAAC[] = { "BE_Taunt1" };
static char *D_8007FAB0[] = { "BE_Taunt2" };
static char *D_8007FAB4[] = { "BE_gulp1" };
static char *D_8007FAB8[] = { "BE_gulp2" };
static char *D_8007FABC[] = { "BE_fatjug" };
static char *D_8007FAC0[] = { "BE_superjug" };
static char *D_8007FAC4[] = { "BE_bulkup" };
static char *D_8007FAC8[] = { "BE_Chant1" };
static char *D_8007FACC[] = { "BE_Chant2" };
static char *D_8007FAD0[] = { "EC_BEChant1" };
static char *D_8007FAD4[] = { "BE_Chant3" };
static char *D_8007FAD8[] = { "EC_BEChant2" };
static char *D_8007FADC[] = { "BE_Chant4" };
static char *D_8007FAE0[] = { "EC_BEChant3" };
static char *D_8007FAE4[] = { "EC_Bad01" };
static char *D_8007FAE8[] = { "EC_Bad02" };
static char *D_8007FAEC[] = { "EC_Bad03" };
static char *D_8007FAF0[] = { "EC_Bad04" };
static char *D_8007FAF4[] = { "EC_Bad05" };
static char *D_8007FAF8[] = { "EC_Bad06" };
static char *D_8007FAFC[] = { "EC_Bad07" };
static char *D_8007FB00[] = { "EC_Bad08" };
static char *D_8007FB04[] = { "EC_Bad09" };
static char *D_8007FB08[] = { "EC_Bad10" };
static char *D_8007FB0C[] = { "EC_Bad11" };
static char *D_8007FB10[] = { "EC_exhale1" };
static char *D_8007FB14[] = { "EC_eat1" };
static char *D_8007FB18[] = { "EC_exhale3" };
static char *D_8007FB1C[] = { "EC_eat3" };
static char *D_8007FB20[] = { "EC_exhale2" };
static char *D_8007FB24[] = { "EC_eat2" };
static char *D_8007FB28[] = { "KM_exhale2" };
static char *D_8007FB2C[] = { "KM_eat1" };
static char *D_8007FB30[] = { "KM_exhale1" };
static char *D_8007FB34[] = { "KM_eat2" };
static char *D_8007FB38[] = { "KM_exhale3" };
static char *D_8007FB3C[] = { "KM_eat3" };
static char *D_8007FB40[] = { "KB_eat2" };
static char *D_8007FB44[] = { "KB_exhale3" };
static char *D_8007FB48[] = { "KB_exhale2" };
static char *D_8007FB4C[] = { "KB_eat3" };
static char *D_8007FB50[] = { "KB_exhale1" };
static char *D_8007FB54[] = { "KB_eat1" };
static char *D_8007FB58[] = { "SM_eat2" };
static char *D_8007FB5C[] = { "SM_exhale1" };
static char *D_8007FB60[] = { "SM_eat3" };
static char *D_8007FB64[] = { "SM_exhale2" };
static char *D_8007FB68[] = { "SM_exhale3" };
static char *D_8007FB6C[] = { "SM_eat1" };
static char *D_8007FB70[] = { "MU_ET" };
static char *D_8007FB74[] = { "dummy" };
static char *D_8007FB78[] = { "AL_tally" };
static char *D_8007FB7C[] = { "AL_Rats" };
static char *D_8007FB80[] = { "ET_PieToss" };
static char *D_8007FB84[] = { "ET_PieFall" };
static char *D_8007FB88[] = { "EC_ETwin" };
static char *D_8007FB8C[] = { "KM_ETwin" };
static char *D_8007FB90[] = { "KB_ETwin" };
static char *D_8007FB94[] = { "SM_ETwin" };
static char *D_8007FB98[] = { "WB_hitped" };
static char *D_8007FB9C[] = { "WB_reaction1" };
static char *D_8007FBA0[] = { "WB_reaction2" };
static char *D_8007FBA4[] = { "WB_reaction3" };
static char *D_8007FBA8[] = { "WB_reaction4" };
static char *D_8007FBAC[] = { "WB_reaction5" };
static char *D_8007FBB0[] = { "WB_reaction6" };
static char *D_8007FBB4[] = { "EC_Bad01" };
static char *D_8007FBB8[] = { "EC_Bad02" };
static char *D_8007FBBC[] = { "EC_Bad03" };
static char *D_8007FBC0[] = { "EC_Bad04" };
static char *D_8007FBC4[] = { "EC_Bad05" };
static char *D_8007FBC8[] = { "SM_Bad01" };
static char *D_8007FBCC[] = { "SM_Bad02" };
static char *D_8007FBD0[] = { "SM_Bad03" };
static char *D_8007FBD4[] = { "SM_Bad04" };
static char *D_8007FBD8[] = { "SM_Bad05" };
static char *D_8007FBDC[] = { "KB_Bad01" };
static char *D_8007FBE0[] = { "KB_Bad02" };
static char *D_8007FBE4[] = { "KB_Bad03" };
static char *D_8007FBE8[] = { "KB_Bad04" };
static char *D_8007FBEC[] = { "KB_Bad05" };
static char *D_8007FBF0[] = { "KM_Bad01" };
static char *D_8007FBF4[] = { "KM_Bad02" };
static char *D_8007FBF8[] = { "KM_Bad03" };
static char *D_8007FBFC[] = { "KM_Bad04" };
static char *D_8007FC00[] = { "KM_Bad05" };
static char *D_8007FC04[] = { "WB_hitgrnd" };
static char *D_8007FC08[] = { "WB_hitmtrcy" };
static char *D_8007FC0C[] = { "WB_hitcar" };
static char *D_8007FC10[] = { "WB_hitcnvrt" };
static char *D_8007FC14[] = { "AL_sirenBark" };
static char *D_8007FC18[] = { "BB_Water1" };
static char *D_8007FC1C[] = { "BB_Water2" };
static char *D_8007FC20[] = { "BB_Water3" };
static char *D_8007FC24[] = { "BB_Water4" };
static char *D_8007FC28[] = { "BB_Water5" };
static char *D_8007FC2C[] = { "BB_Water6" };
static char *D_8007FC30[] = { "BB_Water7" };
static char *D_8007FC34[] = { "WB_hitplyr" };
static char *D_8007FC38[] = { "WB_dropball" };
static char *D_8007FC3C[] = { "CF_Go" };
static char *D_8007FC40[] = { "EC_Win01" };
static char *D_8007FC44[] = { "SM_Win01" };
static char *D_8007FC48[] = { "KB_Win01" };
static char *D_8007FC4C[] = { "KM_Win01" };
static char *D_8007FC50[] = { "AL_tally" };
static char *D_8007FC54[] = { "WB_TrafficLP" };
static char *D_8007FC58[] = { "AL_tick" };
static char *D_8007FC5C[] = { "AL_warning" };
static char *D_8007FC60[] = { "AL_timeout" };
static char *D_8007FC64[] = { "MU_WB" };
static char *D_8007FC68[] = { "CL_Intro" };
static char *D_8007FC6C[] = { "MU_CL" };
static char *D_8007FC70[] = { "AL_buzzin" };
static char *D_8007FC74[] = { "EC_choose2" };
static char *D_8007FC78[] = { "SM_choose3" };
static char *D_8007FC7C[] = { "KB_choose5" };
static char *D_8007FC80[] = { "KM_choose3" };
static char *D_8007FC84[] = { "AL_Shotgun" };
static char *D_8007FC88[] = { "AV_DeerCall" };
static char *D_8007FC8C[] = { "AV_BearCall" };
static char *D_8007FC90[] = { "AL_Rabbit" };
static char *D_8007FC94[] = { "CL_Caught1" };
static char *D_8007FC98[] = { "AL_tally" };
static char *D_8007FC9C[] = { "CL_Atacks" };
static char *D_8007FCA0[] = { "CL_ChickLov1" };
static char *D_8007FCA4[] = { "CL_ChickLov2" };
static char *D_8007FCA8[] = { "AL_warning" };
static char *D_8007FCAC[] = { "AL_timeout" };
static char *D_8007FCB0[] = { "AS_shot" };
static char *D_8007FCB4[] = { "AL_Fart" };
static char *D_8007FCB8[] = { "dummy" };
static char *D_8007FCBC[] = { "dummy" };
static char *D_8007FCC0[] = { "dummy" };
static char *D_8007FCC4[] = { "AS_ThrustLP" };
static char *D_8007FCC8[] = { "MU_AS" };
static char *D_8007FCCC[] = { "AS_ShipClng" };
static char *D_8007FCD0[] = { "AS_Explode" };
static char *D_8007FCD4[] = { "AS_WaveCh" };
static char *D_8007FCD8[] = { "AL_tally" };
static char *D_8007FCDC[] = { "AS_UFOFlght" };
static char *D_8007FCE0[] = { "AS_UFOShoot" };
static char *D_8007FCE4[] = { "AS_UFOExp" };
static char *D_8007FCE8[] = { "AS_PlyRegen" };
static char *D_8007FCEC[] = { "AS_lrg_ass" };
static char *D_8007FCF0[] = { "AS_med_ass" };
static char *D_8007FCF4[] = { "AS_sml_ass" };
static char *D_8007FCF8[] = { "AS_shot_2" };
static char *D_8007FCFC[] = { "AS_ThrustOf" };
static char *D_8007FD00[] = { "TE_start1" };
static char *D_8007FD04[] = { "TE_start2" };
static char *D_8007FD08[] = { "TE_hit1" };
static char *D_8007FD0C[] = { "TE_hit2" };
static char *D_8007FD10[] = { "TE_hit3" };
static char *D_8007FD14[] = { "TE_ouch1" };
static char *D_8007FD18[] = { "TE_ouch2" };
static char *D_8007FD1C[] = { "TE_oops1" };
static char *D_8007FD20[] = { "TE_oops2" };
static char *D_8007FD24[] = { "TE_oops3" };
static char *D_8007FD28[] = { "TE_Thrust" };
static char *D_8007FD2C[] = { "TE_ufo" };
static char *D_8007FD30[] = { "TE_wave" };
static char *D_8007FD34[] = { "TE_new" };
static char *D_8007FD38[] = { "PH_start1" };
static char *D_8007FD3C[] = { "PH_start2" };
static char *D_8007FD40[] = { "PH_hit1" };
static char *D_8007FD44[] = { "PH_hit2" };
static char *D_8007FD48[] = { "PH_hit3" };
static char *D_8007FD4C[] = { "PH_ouch1" };
static char *D_8007FD50[] = { "PH_ouch2" };
static char *D_8007FD54[] = { "PH_oops1" };
static char *D_8007FD58[] = { "PH_oops2" };
static char *D_8007FD5C[] = { "PH_oops3" };
static char *D_8007FD60[] = { "PH_thrust" };
static char *D_8007FD64[] = { "PH_ufo" };
static char *D_8007FD68[] = { "PH_wave" };
static char *D_8007FD6C[] = { "PH_new" };
static char *D_8007FD70[] = { "RY_ASIntro" };
static char *D_8007FD74[] = { "KB_effort1" };
static char *D_8007FD78[] = { "KB_Jump1" };
static char *D_8007FD7C[] = { "KB_Rush1" };
static char *D_8007FD80[] = { "KB_Land1" };
static char *D_8007FD84[] = { "KB_Kill1" };
static char *D_8007FD88[] = { "KB_Win01" };
static char *D_8007FD8C[] = { "SM_effort1" };
static char *D_8007FD90[] = { "SM_Jump1" };
static char *D_8007FD94[] = { "SM_Rush1" };
static char *D_8007FD98[] = { "SM_Land1" };
static char *D_8007FD9C[] = { "SM_Kill1" };
static char *D_8007FDA0[] = { "SM_Win01" };
static char *D_8007FDA4[] = { "EC_effort1" };
static char *D_8007FDA8[] = { "EC_Jump1" };
static char *D_8007FDAC[] = { "EC_Rush1" };
static char *D_8007FDB0[] = { "EC_Land1" };
static char *D_8007FDB4[] = { "EC_Kill1" };
static char *D_8007FDB8[] = { "EC_Win01" };
static char *D_8007FDBC[] = { "KM_effort1" };
static char *D_8007FDC0[] = { "KM_Jump1" };
static char *D_8007FDC4[] = { "KM_Rush1" };
static char *D_8007FDC8[] = { "KM_Land1" };
static char *D_8007FDCC[] = { "KM_Kill1" };
static char *D_8007FDD0[] = { "KM_Win01" };
static char *D_8007FDD4[] = { "MU_ST" };
static char *D_8007FDD8[] = { "MU_TP" };
static char *D_8007FDDC[] = { "AL_Shotgun" };
static char *D_8007FDE0[] = { "AN_Moo2" };
static char *D_8007FDE4[] = { "AN_Moo3" };
static char *D_8007FDE8[] = { "AN_Moo1" };
static char *D_8007FDEC[] = { "ST_LogBreak" };
static char *D_8007FDF0[] = { "ST_RckBreak" };
static char *D_8007FDF4[] = { "ST_CowsRunLp" };
static char *D_8007FDF8[] = { "CR_cheerLoudLp1" };
static char *D_8007FDFC[] = { "AL_tally" };
static char *D_8007FE00[] = { "ST_moo1" };
static char *D_8007FE04[] = { "ST_moo2" };
static char *D_8007FE08[] = { "ST_moo3" };
static char *D_8007FE0C[] = { "ST_moo4" };
static char *D_8007FE10[] = { "ST_moo5" };
static char *D_8007FE14[] = { "ST_moo6" };
static char *D_8007FE18[] = { "JM_start1" };
static char *D_8007FE1C[] = { "JM_start2" };
static char *D_8007FE20[] = { "JM_start3" };
static char *D_8007FE24[] = { "JM_start4" };
static char *D_8007FE28[] = { "KB_Bad01" };
static char *D_8007FE2C[] = { "KB_Bad02" };
static char *D_8007FE30[] = { "KB_Bad03" };
static char *D_8007FE34[] = { "KB_Bad04" };
static char *D_8007FE38[] = { "KB_Bad05" };
static char *D_8007FE3C[] = { "KB_Bad06" };
static char *D_8007FE40[] = { "KB_Bad07" };
static char *D_8007FE44[] = { "KB_Bad08" };
static char *D_8007FE48[] = { "KB_Bad09" };
static char *D_8007FE4C[] = { "KB_Bad10" };
static char *D_8007FE50[] = { "SM_Bad01" };
static char *D_8007FE54[] = { "SM_Bad02" };
static char *D_8007FE58[] = { "SM_Bad03" };
static char *D_8007FE5C[] = { "SM_Bad04" };
static char *D_8007FE60[] = { "SM_Bad05" };
static char *D_8007FE64[] = { "SM_Bad06" };
static char *D_8007FE68[] = { "SM_Bad07" };
static char *D_8007FE6C[] = { "SM_Bad08" };
static char *D_8007FE70[] = { "SM_Bad09" };
static char *D_8007FE74[] = { "SM_Bad10" };
static char *D_8007FE78[] = { "EC_Bad01" };
static char *D_8007FE7C[] = { "EC_Bad02" };
static char *D_8007FE80[] = { "EC_Bad03" };
static char *D_8007FE84[] = { "EC_Bad04" };
static char *D_8007FE88[] = { "EC_Bad05" };
static char *D_8007FE8C[] = { "EC_Bad06" };
static char *D_8007FE90[] = { "EC_Bad07" };
static char *D_8007FE94[] = { "EC_Bad08" };
static char *D_8007FE98[] = { "EC_Bad09" };
static char *D_8007FE9C[] = { "EC_Bad10" };
static char *D_8007FEA0[] = { "KM_Bad01" };
static char *D_8007FEA4[] = { "KM_Bad02" };
static char *D_8007FEA8[] = { "KM_Bad03" };
static char *D_8007FEAC[] = { "KM_Bad04" };
static char *D_8007FEB0[] = { "KM_Bad05" };
static char *D_8007FEB4[] = { "KM_Bad06" };
static char *D_8007FEB8[] = { "KM_Bad07" };
static char *D_8007FEBC[] = { "KM_Bad08" };
static char *D_8007FEC0[] = { "KM_Bad09" };
static char *D_8007FEC4[] = { "KM_Bad10" };
static char *D_8007FEC8[] = { "CR_oooh1" };
static char *D_8007FECC[] = { "CR_Laugh1" };
static char *D_8007FED0[] = { "CR_awww1" };
static char *D_8007FED4[] = { "MU_TW" };
static char *D_8007FED8[] = { "AV_CrowdLP" };
static char *D_8007FEDC[] = { "AL_incorrect" };
static char *D_8007FEE0[] = { "CF_TimeUp" };
static char *D_8007FEE4[] = { "CF_Winner1" };
static char *D_8007FEE8[] = { "CF_Winner2" };
static char *D_8007FEEC[] = { "CR_hooray1" };
static char *D_8007FEF0[] = { "CF_Tug" };
static char *D_8007FEF4[] = { "CF_Pull" };
static char *D_8007FEF8[] = { "CF_Call2" };
static char *D_8007FEFC[] = { "CF_Call1" };
static char *D_8007FF00[] = { "CF_Call3" };
static char *D_8007FF04[] = { "AL_SplashMed" };
static char *D_8007FF08[] = { "AL_SplashTY" };
static char *D_8007FF0C[] = { "AL_Tick" };
static char *D_8007FF10[] = { "AL_Warning" };
static char *D_8007FF14[] = { "AL_Timeout" };
static char *D_8007FF18[] = { "EC_effort3" };
static char *D_8007FF1C[] = { "EC_effort6" };
static char *D_8007FF20[] = { "EC_Bad01" };
static char *D_8007FF24[] = { "EC_Bad02" };
static char *D_8007FF28[] = { "EC_Bad03" };
static char *D_8007FF2C[] = { "EC_Bad04" };
static char *D_8007FF30[] = { "EC_Bad05" };
static char *D_8007FF34[] = { "EC_Bad06" };
static char *D_8007FF38[] = { "EC_Bad07" };
static char *D_8007FF3C[] = { "EC_Bad08" };
static char *D_8007FF40[] = { "EC_Bad09" };
static char *D_8007FF44[] = { "EC_Bad10" };
static char *D_8007FF48[] = { "EC_Bad11" };
static char *D_8007FF4C[] = { "EC_drown1" };
static char *D_8007FF50[] = { "EC_drown2" };
static char *D_8007FF54[] = { "EC_drown3" };
static char *D_8007FF58[] = { "EC_Win01" };
static char *D_8007FF5C[] = { "EC_Win02" };
static char *D_8007FF60[] = { "EC_Win03" };
static char *D_8007FF64[] = { "EC_Win04" };
static char *D_8007FF68[] = { "EC_Win05" };
static char *D_8007FF6C[] = { "EC_Win06" };
static char *D_8007FF70[] = { "EC_Win07" };
static char *D_8007FF74[] = { "EC_Win08" };
static char *D_8007FF78[] = { "EC_Win09" };
static char *D_8007FF7C[] = { "EC_Win10" };
static char *D_8007FF80[] = { "EC_MLose1" };
static char *D_8007FF84[] = { "EC_MLose2" };
static char *D_8007FF88[] = { "EC_MLose3" };
static char *D_8007FF8C[] = { "SM_effort3" };
static char *D_8007FF90[] = { "SM_effort6" };
static char *D_8007FF94[] = { "SM_Bad01" };
static char *D_8007FF98[] = { "SM_Bad02" };
static char *D_8007FF9C[] = { "SM_Bad03" };
static char *D_8007FFA0[] = { "SM_Bad04" };
static char *D_8007FFA4[] = { "SM_Bad05" };
static char *D_8007FFA8[] = { "SM_Bad06" };
static char *D_8007FFAC[] = { "SM_Bad07" };
static char *D_8007FFB0[] = { "SM_Bad08" };
static char *D_8007FFB4[] = { "SM_Bad09" };
static char *D_8007FFB8[] = { "SM_Bad10" };
static char *D_8007FFBC[] = { "SM_Bad11" };
static char *D_8007FFC0[] = { "SM_drown1" };
static char *D_8007FFC4[] = { "SM_drown2" };
static char *D_8007FFC8[] = { "SM_drown3" };
static char *D_8007FFCC[] = { "SM_Win01" };
static char *D_8007FFD0[] = { "SM_Win02" };
static char *D_8007FFD4[] = { "SM_Win03" };
static char *D_8007FFD8[] = { "SM_Win04" };
static char *D_8007FFDC[] = { "SM_Win05" };
static char *D_8007FFE0[] = { "SM_Win06" };
static char *D_8007FFE4[] = { "SM_Win07" };
static char *D_8007FFE8[] = { "SM_Win08" };
static char *D_8007FFEC[] = { "SM_Win09" };
static char *D_8007FFF0[] = { "SM_Win10" };
static char *D_8007FFF4[] = { "SM_MLose1" };
static char *D_8007FFF8[] = { "SM_MLose2" };
static char *D_8007FFFC[] = { "SM_MLose3" };
static char *D_80080000[] = { "KB_effort3" };
static char *D_80080004[] = { "KB_effort6" };
static char *D_80080008[] = { "KB_Bad01" };
static char *D_8008000C[] = { "KB_Bad02" };
static char *D_80080010[] = { "KB_Bad03" };
static char *D_80080014[] = { "KB_Bad04" };
static char *D_80080018[] = { "KB_Bad05" };
static char *D_8008001C[] = { "KB_Bad06" };
static char *D_80080020[] = { "KB_Bad07" };
static char *D_80080024[] = { "KB_Bad08" };
static char *D_80080028[] = { "KB_Bad09" };
static char *D_8008002C[] = { "KB_Bad10" };
static char *D_80080030[] = { "KB_Bad11" };
static char *D_80080034[] = { "KB_drown1" };
static char *D_80080038[] = { "KB_drown2" };
static char *D_8008003C[] = { "KB_drown3" };
static char *D_80080040[] = { "KB_Win01" };
static char *D_80080044[] = { "KB_Win02" };
static char *D_80080048[] = { "KB_Win03" };
static char *D_8008004C[] = { "KB_Win04" };
static char *D_80080050[] = { "KB_Win05" };
static char *D_80080054[] = { "KB_Win06" };
static char *D_80080058[] = { "KB_Win07" };
static char *D_8008005C[] = { "KB_Win08" };
static char *D_80080060[] = { "KB_Win09" };
static char *D_80080064[] = { "KB_Win10" };
static char *D_80080068[] = { "KB_MLose1" };
static char *D_8008006C[] = { "KB_MLose2" };
static char *D_80080070[] = { "KB_MLose3" };
static char *D_80080074[] = { "KM_effort3" };
static char *D_80080078[] = { "KM_effort6" };
static char *D_8008007C[] = { "KM_Bad01" };
static char *D_80080080[] = { "KM_Bad02" };
static char *D_80080084[] = { "KM_Bad03" };
static char *D_80080088[] = { "KM_Bad04" };
static char *D_8008008C[] = { "KM_Bad05" };
static char *D_80080090[] = { "KM_Bad06" };
static char *D_80080094[] = { "KM_Bad07" };
static char *D_80080098[] = { "KM_Bad08" };
static char *D_8008009C[] = { "KM_Bad09" };
static char *D_800800A0[] = { "KM_Bad10" };
static char *D_800800A4[] = { "KM_Bad11" };
static char *D_800800A8[] = { "KM_drown1" };
static char *D_800800AC[] = { "KM_drown2" };
static char *D_800800B0[] = { "KM_drown3" };
static char *D_800800B4[] = { "KM_Win01" };
static char *D_800800B8[] = { "KM_Win02" };
static char *D_800800BC[] = { "KM_Win03" };
static char *D_800800C0[] = { "KM_Win04" };
static char *D_800800C4[] = { "KM_Win05" };
static char *D_800800C8[] = { "KM_Win06" };
static char *D_800800CC[] = { "KM_Win07" };
static char *D_800800D0[] = { "KM_Win08" };
static char *D_800800D4[] = { "KM_Win09" };
static char *D_800800D8[] = { "KM_Win10" };
static char *D_800800DC[] = { "KM_MLose1" };
static char *D_800800E0[] = { "KM_MLose2" };
static char *D_800800E4[] = { "KM_MLose3" };
static char *D_800800E8[] = { "SF_bounce_N" };
static char *D_800800EC[] = { "SF_bounce_S" };
static char *D_800800F0[] = { "SF_bounce_E" };
static char *D_800800F4[] = { "SF_bounce_W" };
static char *D_800800F8[] = { "SF_deflect" };
static char *D_800800FC[] = { "SF_catch" };
static char *D_80080100[] = { "SF_power" };
static char *D_80080104[] = { "SF_ChargeUp" };
static char *D_80080108[] = { "SF_snowhit1" };
static char *D_8008010C[] = { "SF_snowhit2" };
static char *D_80080110[] = { "SF_snowhit3" };
static char *D_80080114[] = { "SF_snowhit4" };
static char *D_80080118[] = { "SF_snowhit5" };
static char *D_8008011C[] = { "AL_poof" };
static char *D_80080120[] = { "AL_cake" };
static char *D_80080124[] = { "AL_Hanky" };
static char *D_80080128[] = { "AL_tally" };
static char *D_8008012C[] = { "MU_SF" };
static char *D_80080130[] = { "CF_SFPlay" };
static char *D_80080134[] = { "CF_SFGo" };
static char *D_80080138[] = { "EC_Poof1" };
static char *D_8008013C[] = { "EC_Cake1" };
static char *D_80080140[] = { "EC_Poop1" };
static char *D_80080144[] = { "EC_Lose01" };
static char *D_80080148[] = { "EC_Lose02" };
static char *D_8008014C[] = { "EC_Lose03" };
static char *D_80080150[] = { "EC_Lose04" };
static char *D_80080154[] = { "EC_Lose05" };
static char *D_80080158[] = { "EC_Win01" };
static char *D_8008015C[] = { "KM_Poof1" };
static char *D_80080160[] = { "KM_Cake1" };
static char *D_80080164[] = { "KM_Poop1" };
static char *D_80080168[] = { "KM_Lose01" };
static char *D_8008016C[] = { "KM_Lose02" };
static char *D_80080170[] = { "KM_Lose03" };
static char *D_80080174[] = { "KM_Lose04" };
static char *D_80080178[] = { "KM_Lose05" };
static char *D_8008017C[] = { "KM_Win01" };
static char *D_80080180[] = { "KB_Poof1" };
static char *D_80080184[] = { "KB_Cake1" };
static char *D_80080188[] = { "KB_Poop1" };
static char *D_8008018C[] = { "KB_Lose01" };
static char *D_80080190[] = { "KB_Lose02" };
static char *D_80080194[] = { "KB_Lose03" };
static char *D_80080198[] = { "KB_Lose04" };
static char *D_8008019C[] = { "KB_Lose05" };
static char *D_800801A0[] = { "KB_Win01" };
static char *D_800801A4[] = { "SM_Poof1" };
static char *D_800801A8[] = { "SM_Cake1" };
static char *D_800801AC[] = { "SM_Poop1" };
static char *D_800801B0[] = { "SM_Lose01" };
static char *D_800801B4[] = { "SM_Lose02" };
static char *D_800801B8[] = { "SM_Lose03" };
static char *D_800801BC[] = { "SM_Lose04" };
static char *D_800801C0[] = { "SM_Lose05" };
static char *D_800801C4[] = { "SM_Win01" };
static char *D_800801C8[] = { "EC_Bad01" };
static char *D_800801CC[] = { "KM_Bad01" };
static char *D_800801D0[] = { "KB_Bad01" };
static char *D_800801D4[] = { "SM_Bad01" };
static char *D_800801D8[] = { "AL_Shaft" };
static char *D_800801DC[] = { "SM_tree" };
static char *D_800801E0[] = { "SM_Bad01" };
static char *D_800801E4[] = { "SM_Bad02" };
static char *D_800801E8[] = { "SM_bird" };
static char *D_800801EC[] = { "SM_Bad03" };
static char *D_800801F0[] = { "SM_Bad04" };
static char *D_800801F4[] = { "SM_lightning" };
static char *D_800801F8[] = { "SM_Bad05" };
static char *D_800801FC[] = { "SM_Bad06" };
static char *D_80080200[] = { "SM_Jump2" };
static char *D_80080204[] = { "SM_Aaah" };
static char *D_80080208[] = { "SM_Poof1" };
static char *D_8008020C[] = { "SM_Poof2" };
static char *D_80080210[] = { "SM_Poof3" };
static char *D_80080214[] = { "SM_Cake1" };
static char *D_80080218[] = { "SM_Cake2" };
static char *D_8008021C[] = { "SM_Cake3" };
static char *D_80080220[] = { "SM_Win01" };
static char *D_80080224[] = { "SM_Win02" };
static char *D_80080228[] = { "SM_Win03" };
static char *D_8008022C[] = { "SM_Win04" };
static char *D_80080230[] = { "SM_Win05" };
static char *D_80080234[] = { "SM_Win06" };
static char *D_80080238[] = { "SM_Win07" };
static char *D_8008023C[] = { "SM_Win08" };
static char *D_80080240[] = { "SM_MWin1" };
static char *D_80080244[] = { "SM_Lose01" };
static char *D_80080248[] = { "SM_Lose02" };
static char *D_8008024C[] = { "SM_Lose03" };
static char *D_80080250[] = { "SM_Lose04" };
static char *D_80080254[] = { "SM_Lose05" };
static char *D_80080258[] = { "SM_Lose06" };
static char *D_8008025C[] = { "SM_Lose07" };
static char *D_80080260[] = { "SM_Lose08" };
static char *D_80080264[] = { "SM_Lose09" };
static char *D_80080268[] = { "SM_Lose10" };
static char *D_8008026C[] = { "SM_MLose1" };
static char *D_80080270[] = { "SM_MLose2" };
static char *D_80080274[] = { "SM_MLose3" };
static char *D_80080278[] = { "SM_bullseye" };
static char *D_8008027C[] = { "SM_land1" };
static char *D_80080280[] = { "SM_blow01" };
static char *D_80080284[] = { "SM_blow02" };
static char *D_80080288[] = { "SM_blow03" };
static char *D_8008028C[] = { "SM_blow04" };
static char *D_80080290[] = { "SM_blow05" };
static char *D_80080294[] = { "KB_tree" };
static char *D_80080298[] = { "KB_Bad01" };
static char *D_8008029C[] = { "KB_Bad02" };
static char *D_800802A0[] = { "KB_bird" };
static char *D_800802A4[] = { "KB_Bad03" };
static char *D_800802A8[] = { "KB_Bad04" };
static char *D_800802AC[] = { "KB_lightning" };
static char *D_800802B0[] = { "KB_Bad05" };
static char *D_800802B4[] = { "KB_Bad06" };
static char *D_800802B8[] = { "KB_Jump2" };
static char *D_800802BC[] = { "KB_Aaah" };
static char *D_800802C0[] = { "KB_Poof1" };
static char *D_800802C4[] = { "KB_Poof2" };
static char *D_800802C8[] = { "KB_Poof3" };
static char *D_800802CC[] = { "KB_Cake1" };
static char *D_800802D0[] = { "KB_Cake2" };
static char *D_800802D4[] = { "KB_Cake3" };
static char *D_800802D8[] = { "KB_Win01" };
static char *D_800802DC[] = { "KB_Win02" };
static char *D_800802E0[] = { "KB_Win03" };
static char *D_800802E4[] = { "KB_Win04" };
static char *D_800802E8[] = { "KB_Win05" };
static char *D_800802EC[] = { "KB_Win06" };
static char *D_800802F0[] = { "KB_Win07" };
static char *D_800802F4[] = { "KB_Win08" };
static char *D_800802F8[] = { "KB_MWin1" };
static char *D_800802FC[] = { "KB_Lose01" };
static char *D_80080300[] = { "KB_Lose02" };
static char *D_80080304[] = { "KB_Lose03" };
static char *D_80080308[] = { "KB_Lose04" };
static char *D_8008030C[] = { "KB_Lose05" };
static char *D_80080310[] = { "KB_Lose06" };
static char *D_80080314[] = { "KB_Lose07" };
static char *D_80080318[] = { "KB_Lose08" };
static char *D_8008031C[] = { "KB_Lose09" };
static char *D_80080320[] = { "KB_Lose10" };
static char *D_80080324[] = { "KB_MLose1" };
static char *D_80080328[] = { "KB_MLose2" };
static char *D_8008032C[] = { "KB_MLose3" };
static char *D_80080330[] = { "KB_bullseye" };
static char *D_80080334[] = { "KB_land1" };
static char *D_80080338[] = { "KB_blow01" };
static char *D_8008033C[] = { "KB_blow02" };
static char *D_80080340[] = { "KB_blow03" };
static char *D_80080344[] = { "KB_blow04" };
static char *D_80080348[] = { "KB_blow05" };
static char *D_8008034C[] = { "KM_tree" };
static char *D_80080350[] = { "KM_Bad01" };
static char *D_80080354[] = { "KM_Bad02" };
static char *D_80080358[] = { "KM_bird" };
static char *D_8008035C[] = { "KM_Bad03" };
static char *D_80080360[] = { "KM_Bad04" };
static char *D_80080364[] = { "KM_lightning" };
static char *D_80080368[] = { "KM_Bad05" };
static char *D_8008036C[] = { "KM_Bad06" };
static char *D_80080370[] = { "KM_Jump2" };
static char *D_80080374[] = { "KM_Aaah" };
static char *D_80080378[] = { "KM_Poof1" };
static char *D_8008037C[] = { "KM_Poof2" };
static char *D_80080380[] = { "KM_Poof3" };
static char *D_80080384[] = { "KM_Cake1" };
static char *D_80080388[] = { "KM_Cake2" };
static char *D_8008038C[] = { "KM_Cake3" };
static char *D_80080390[] = { "KM_Win01" };
static char *D_80080394[] = { "KM_Win02" };
static char *D_80080398[] = { "KM_Win03" };
static char *D_8008039C[] = { "KM_Win04" };
static char *D_800803A0[] = { "KM_Win05" };
static char *D_800803A4[] = { "KM_Win06" };
static char *D_800803A8[] = { "KM_Win07" };
static char *D_800803AC[] = { "KM_Win08" };
static char *D_800803B0[] = { "KM_MWin1" };
static char *D_800803B4[] = { "KM_Lose01" };
static char *D_800803B8[] = { "KM_Lose02" };
static char *D_800803BC[] = { "KM_Lose03" };
static char *D_800803C0[] = { "KM_Lose04" };
static char *D_800803C4[] = { "KM_Lose05" };
static char *D_800803C8[] = { "KM_Lose06" };
static char *D_800803CC[] = { "KM_Lose07" };
static char *D_800803D0[] = { "KM_Lose08" };
static char *D_800803D4[] = { "KM_Lose09" };
static char *D_800803D8[] = { "KM_Lose10" };
static char *D_800803DC[] = { "KM_MLose1" };
static char *D_800803E0[] = { "KM_MLose2" };
static char *D_800803E4[] = { "KM_MLose3" };
static char *D_800803E8[] = { "KM_bullseye" };
static char *D_800803EC[] = { "KM_land1" };
static char *D_800803F0[] = { "KM_blow01" };
static char *D_800803F4[] = { "KM_blow02" };
static char *D_800803F8[] = { "KM_blow03" };
static char *D_800803FC[] = { "KM_blow04" };
static char *D_80080400[] = { "KM_blow05" };
static char *D_80080404[] = { "EC_tree" };
static char *D_80080408[] = { "EC_Bad01" };
static char *D_8008040C[] = { "EC_Bad02" };
static char *D_80080410[] = { "EC_bird" };
static char *D_80080414[] = { "EC_Bad03" };
static char *D_80080418[] = { "EC_Bad04" };
static char *D_8008041C[] = { "EC_lightning" };
static char *D_80080420[] = { "EC_Bad05" };
static char *D_80080424[] = { "EC_Bad06" };
static char *D_80080428[] = { "EC_Jump2" };
static char *D_8008042C[] = { "EC_Aaah" };
static char *D_80080430[] = { "EC_Poof1" };
static char *D_80080434[] = { "EC_Poof2" };
static char *D_80080438[] = { "EC_Poof3" };
static char *D_8008043C[] = { "EC_Cake1" };
static char *D_80080440[] = { "EC_Cake2" };
static char *D_80080444[] = { "EC_Cake3" };
static char *D_80080448[] = { "EC_Win01" };
static char *D_8008044C[] = { "EC_Win02" };
static char *D_80080450[] = { "EC_Win03" };
static char *D_80080454[] = { "EC_Win04" };
static char *D_80080458[] = { "EC_Win05" };
static char *D_8008045C[] = { "EC_Win06" };
static char *D_80080460[] = { "EC_Win07" };
static char *D_80080464[] = { "EC_Win08" };
static char *D_80080468[] = { "EC_Gloat1" };
static char *D_8008046C[] = { "EC_Gloat1" };
static char *D_80080470[] = { "EC_Gloat2" };
static char *D_80080474[] = { "EC_Gloat3" };
static char *D_80080478[] = { "EC_Gloat4" };
static char *D_8008047C[] = { "EC_Gloat5" };
static char *D_80080480[] = { "EC_Gloat6" };
static char *D_80080484[] = { "EC_Gloat7" };
static char *D_80080488[] = { "EC_Lose01" };
static char *D_8008048C[] = { "EC_Lose02" };
static char *D_80080490[] = { "EC_Lose03" };
static char *D_80080494[] = { "EC_Lose04" };
static char *D_80080498[] = { "EC_Lose05" };
static char *D_8008049C[] = { "EC_Lose06" };
static char *D_800804A0[] = { "EC_Lose07" };
static char *D_800804A4[] = { "EC_Lose08" };
static char *D_800804A8[] = { "EC_Lose09" };
static char *D_800804AC[] = { "EC_Lose10" };
static char *D_800804B0[] = { "EC_MLose1" };
static char *D_800804B4[] = { "EC_MLose2" };
static char *D_800804B8[] = { "EC_MLose3" };
static char *D_800804BC[] = { "EC_bullseye" };
static char *D_800804C0[] = { "EC_land1" };
static char *D_800804C4[] = { "EC_blow01" };
static char *D_800804C8[] = { "EC_blow02" };
static char *D_800804CC[] = { "EC_blow03" };
static char *D_800804D0[] = { "EC_blow04" };
static char *D_800804D4[] = { "EC_blow05" };
static char *D_800804D8[] = { "MU_PD" };
static char *D_800804DC[] = { "PD_birdLP" };
static char *D_800804E0[] = { "PD_Eagle" };
static char *D_800804E4[] = { "AL_Thunder" };
static char *D_800804E8[] = { "AL_SplashBig" };
static char *D_800804EC[] = { "AV_CrowdLP" };
static char *D_800804F0[] = { "PD_PlaneLP" };
static char *D_800804F4[] = { "AL_tally" };
static char *D_800804F8[] = { "PD_ChuteOpen" };
static char *D_800804FC[] = { "PD_SmChute" };
static char *D_80080500[] = { "PD_ChuteFail" };
static char *D_80080504[] = { "ND_Start1" };
static char *D_80080508[] = { "ND_Start2" };
static char *D_8008050C[] = { "AL_Poof" };
static char *D_80080510[] = { "AL_Cake" };
static char *D_80080514[] = { "JM_Start1" };
static char *D_80080518[] = { "JM_Start2" };
static char *D_8008051C[] = { "JM_start3" };
static char *D_80080520[] = { "JM_start4" };
static char *D_80080524[] = { "MU_AV" };
static char *D_80080528[] = { "AV_CrowdLP" };
static char *D_8008052C[] = { "AL_Shotgun" };
static char *D_80080530[] = { "AV_HitFlag" };
static char *D_80080534[] = { "AV_AvlnchLP" };
static char *D_80080538[] = { "AV_HitWall" };
static char *D_8008053C[] = { "AV_RamCall" };
static char *D_80080540[] = { "AV_DeerCall" };
static char *D_80080544[] = { "AV_BearCall" };
static char *D_80080548[] = { "KM_Fall1" };
static char *D_8008054C[] = { "KB_Fall1" };
static char *D_80080550[] = { "SM_Fall1" };
static char *D_80080554[] = { "EC_Fall1" };
static char *D_80080558[] = { "KM_Bad03" };
static char *D_8008055C[] = { "KB_Bad03" };
static char *D_80080560[] = { "SM_Bad01" };
static char *D_80080564[] = { "EC_Bad04" };
static char *D_80080568[] = { "KM_Poof1" };
static char *D_8008056C[] = { "KM_Poof2" };
static char *D_80080570[] = { "KM_Poof3" };
static char *D_80080574[] = { "KM_Good01" };
static char *D_80080578[] = { "KM_Good02" };
static char *D_8008057C[] = { "KM_Good03" };
static char *D_80080580[] = { "KM_Good04" };
static char *D_80080584[] = { "KM_Good05" };
static char *D_80080588[] = { "KM_Good06" };
static char *D_8008058C[] = { "KM_Good07" };
static char *D_80080590[] = { "KB_Poof1" };
static char *D_80080594[] = { "KB_Poof2" };
static char *D_80080598[] = { "KB_Poof3" };
static char *D_8008059C[] = { "KB_Good01" };
static char *D_800805A0[] = { "KB_Good02" };
static char *D_800805A4[] = { "KB_Good03" };
static char *D_800805A8[] = { "KB_Good04" };
static char *D_800805AC[] = { "KB_Good05" };
static char *D_800805B0[] = { "KB_Good06" };
static char *D_800805B4[] = { "KB_Good07" };
static char *D_800805B8[] = { "SM_Poof1" };
static char *D_800805BC[] = { "SM_Poof2" };
static char *D_800805C0[] = { "SM_Poof3" };
static char *D_800805C4[] = { "SM_Good01" };
static char *D_800805C8[] = { "SM_Good02" };
static char *D_800805CC[] = { "SM_Good03" };
static char *D_800805D0[] = { "SM_Good04" };
static char *D_800805D4[] = { "SM_Good05" };
static char *D_800805D8[] = { "SM_Good06" };
static char *D_800805DC[] = { "SM_Good07" };
static char *D_800805E0[] = { "EC_Poof1" };
static char *D_800805E4[] = { "EC_Poof2" };
static char *D_800805E8[] = { "EC_Poof3" };
static char *D_800805EC[] = { "EC_Good01" };
static char *D_800805F0[] = { "EC_Good02" };
static char *D_800805F4[] = { "EC_Good03" };
static char *D_800805F8[] = { "EC_Good04" };
static char *D_800805FC[] = { "EC_Good05" };
static char *D_80080600[] = { "EC_Good06" };
static char *D_80080604[] = { "EC_Good07" };
static char *D_80080608[] = { "KM_Cake1" };
static char *D_8008060C[] = { "KM_Cake2" };
static char *D_80080610[] = { "KM_Cake3" };
static char *D_80080614[] = { "KM_Good01" };
static char *D_80080618[] = { "KM_Good02" };
static char *D_8008061C[] = { "KM_Good03" };
static char *D_80080620[] = { "KM_Good04" };
static char *D_80080624[] = { "KM_Good05" };
static char *D_80080628[] = { "KM_Good06" };
static char *D_8008062C[] = { "KM_Good07" };
static char *D_80080630[] = { "KB_Cake1" };
static char *D_80080634[] = { "KB_Cake2" };
static char *D_80080638[] = { "KB_Cake3" };
static char *D_8008063C[] = { "KB_Good01" };
static char *D_80080640[] = { "KB_Good02" };
static char *D_80080644[] = { "KB_Good03" };
static char *D_80080648[] = { "KB_Good04" };
static char *D_8008064C[] = { "KB_Good05" };
static char *D_80080650[] = { "KB_Good06" };
static char *D_80080654[] = { "KB_Good07" };
static char *D_80080658[] = { "SM_Cake1" };
static char *D_8008065C[] = { "SM_Cake2" };
static char *D_80080660[] = { "SM_Cake3" };
static char *D_80080664[] = { "SM_Good01" };
static char *D_80080668[] = { "SM_Good02" };
static char *D_8008066C[] = { "SM_Good03" };
static char *D_80080670[] = { "SM_Good04" };
static char *D_80080674[] = { "SM_Good05" };
static char *D_80080678[] = { "SM_Good06" };
static char *D_8008067C[] = { "SM_Good07" };
static char *D_80080680[] = { "EC_Cake1" };
static char *D_80080684[] = { "EC_Cake2" };
static char *D_80080688[] = { "EC_Cake3" };
static char *D_8008068C[] = { "EC_Good01" };
static char *D_80080690[] = { "EC_Good02" };
static char *D_80080694[] = { "EC_Good03" };
static char *D_80080698[] = { "EC_Good04" };
static char *D_8008069C[] = { "EC_Good05" };
static char *D_800806A0[] = { "EC_Good06" };
static char *D_800806A4[] = { "EC_Good07" };
static char *D_800806A8[] = { "KM_Jump1" };
static char *D_800806AC[] = { "KB_Jump1" };
static char *D_800806B0[] = { "SM_Jump1" };
static char *D_800806B4[] = { "EC_Jump1" };
static char *D_800806B8[] = { "KM_Land1" };
static char *D_800806BC[] = { "KB_Land1" };
static char *D_800806C0[] = { "SM_Land1" };
static char *D_800806C4[] = { "EC_Land1" };
static char *D_800806C8[] = { "KM_Bad02" };
static char *D_800806CC[] = { "KB_Bad04" };
static char *D_800806D0[] = { "SM_Bad02" };
static char *D_800806D4[] = { "EC_Bad01" };
static char *D_800806D8[] = { "KM_Bad01" };
static char *D_800806DC[] = { "KB_Bad01" };
static char *D_800806E0[] = { "SM_Bad04" };
static char *D_800806E4[] = { "EC_Bad02" };
static char *D_800806E8[] = { "KM_Bad04" };
static char *D_800806EC[] = { "KB_Bad02" };
static char *D_800806F0[] = { "SM_Bad03" };
static char *D_800806F4[] = { "EC_Bad03" };
static char *D_800806F8[] = { "KM_Win01" };
static char *D_800806FC[] = { "KM_Win02" };
static char *D_80080700[] = { "KM_Win03" };
static char *D_80080704[] = { "KM_Win04" };
static char *D_80080708[] = { "KB_Win01" };
static char *D_8008070C[] = { "KB_Win02" };
static char *D_80080710[] = { "KB_Win03" };
static char *D_80080714[] = { "KB_Win04" };
static char *D_80080718[] = { "SM_Win01" };
static char *D_8008071C[] = { "SM_Win02" };
static char *D_80080720[] = { "SM_Win03" };
static char *D_80080724[] = { "SM_Win04" };
static char *D_80080728[] = { "EC_Win01" };
static char *D_8008072C[] = { "EC_Win02" };
static char *D_80080730[] = { "EC_Win03" };
static char *D_80080734[] = { "EC_Win04" };
static char *D_80080738[] = { "KM_Lose01" };
static char *D_8008073C[] = { "KM_Lose02" };
static char *D_80080740[] = { "KM_Lose03" };
static char *D_80080744[] = { "KM_Lose04" };
static char *D_80080748[] = { "KB_Lose01" };
static char *D_8008074C[] = { "KB_Lose02" };
static char *D_80080750[] = { "KB_Lose03" };
static char *D_80080754[] = { "KB_Lose04" };
static char *D_80080758[] = { "SM_Lose01" };
static char *D_8008075C[] = { "SM_Lose02" };
static char *D_80080760[] = { "SM_Lose03" };
static char *D_80080764[] = { "SM_Lose04" };
static char *D_80080768[] = { "EC_Lose01" };
static char *D_8008076C[] = { "EC_Lose02" };
static char *D_80080770[] = { "EC_Lose03" };
static char *D_80080774[] = { "EC_Lose04" };
static char *D_80080778[] = { "KM_Mush1" };
static char *D_8008077C[] = { "KB_Mush1" };
static char *D_80080780[] = { "SM_Mush1" };
static char *D_80080784[] = { "EC_Mush1" };
static char *D_80080788[] = { "AL_tally" };
static char *D_8008078C[] = { "AL_Poof" };
static char *D_80080790[] = { "AL_Cake" };
static char *D_80080794[] = { "AV_HitAnimal" };
static char *D_80080798[] = { "AV_InHole" };
static char *D_8008079C[] = { "AV_HitRock" };
static char *D_800807A0[] = { "AV_Jump" };
static char *D_800807A4[] = { "MU_SS" };
static char *D_800807A8[] = { "SS_Can_shake" };
static char *D_800807AC[] = { "SS_Can_mix1" };
static char *D_800807B0[] = { "SS_Can_mix2" };
static char *D_800807B4[] = { "SS_Can_mix3" };
static char *D_800807B8[] = { "SS_Can_grab" };
static char *D_800807BC[] = { "SS_Can_open" };
static char *D_800807C0[] = { "SS_Can_splat" };
static char *D_800807C4[] = { "SS_Can_fizz" };
static char *D_800807C8[] = { "CR_ewww1" };
static char *D_800807CC[] = { "CR_applauseLoudLp1" };
static char *D_800807D0[] = { "CR_awww1" };
static char *D_800807D4[] = { "CR_applauseMockLp1" };
static char *D_800807D8[] = { "CR_Laugh1" };
static char *D_800807DC[] = { "CR_pick1" };
static char *D_800807E0[] = { "CR_pick2" };
static char *D_800807E4[] = { "CR_pick3" };
static char *D_800807E8[] = { "EC_choose1" };
static char *D_800807EC[] = { "EC_choose2" };
static char *D_800807F0[] = { "EC_choose3" };
static char *D_800807F4[] = { "EC_choose4" };
static char *D_800807F8[] = { "EC_choose5" };
static char *D_800807FC[] = { "EC_choose6" };
static char *D_80080800[] = { "EC_choose7" };
static char *D_80080804[] = { "EC_choose8" };
static char *D_80080808[] = { "KB_choose1" };
static char *D_8008080C[] = { "KB_choose2" };
static char *D_80080810[] = { "KB_choose3" };
static char *D_80080814[] = { "KB_choose4" };
static char *D_80080818[] = { "KB_choose5" };
static char *D_8008081C[] = { "KB_choose6" };
static char *D_80080820[] = { "KB_choose7" };
static char *D_80080824[] = { "KB_choose8" };
static char *D_80080828[] = { "SM_choose1" };
static char *D_8008082C[] = { "SM_choose2" };
static char *D_80080830[] = { "SM_choose3" };
static char *D_80080834[] = { "SM_choose4" };
static char *D_80080838[] = { "SM_choose5" };
static char *D_8008083C[] = { "SM_choose6" };
static char *D_80080840[] = { "SM_choose7" };
static char *D_80080844[] = { "SM_choose8" };
static char *D_80080848[] = { "KM_choose1" };
static char *D_8008084C[] = { "KM_choose2" };
static char *D_80080850[] = { "KM_choose3" };
static char *D_80080854[] = { "KM_choose4" };
static char *D_80080858[] = { "KM_choose5" };
static char *D_8008085C[] = { "KM_choose6" };
static char *D_80080860[] = { "KM_choose7" };
static char *D_80080864[] = { "KM_choose8" };
static char *D_80080868[] = { "dummy" };
static char *D_8008086C[] = { "AL_tick" };
static char *D_80080870[] = { "AL_warning" };
static char *D_80080874[] = { "CF_SSIntro1" };
static char *D_80080878[] = { "CF_SSIntro2" };
static char *D_8008087C[] = { "CF_SSIntro3" };
static char *D_80080880[] = { "CF_SSshook1" };
static char *D_80080884[] = { "CF_SSshook2" };
static char *D_80080888[] = { "CF_SSshook3" };
static char *D_8008088C[] = { "CF_SSmixing1" };
static char *D_80080890[] = { "CF_SSmixing2" };
static char *D_80080894[] = { "CF_SSmixing3" };
static char *D_80080898[] = { "CF_SSguess1" };
static char *D_8008089C[] = { "CF_SSguess2" };
static char *D_800808A0[] = { "CF_SSguess3" };
static char *D_800808A4[] = { "CF_Right01" };
static char *D_800808A8[] = { "CF_Right02" };
static char *D_800808AC[] = { "CF_Right03" };
static char *D_800808B0[] = { "CF_Right04" };
static char *D_800808B4[] = { "CF_Right05" };
static char *D_800808B8[] = { "CF_Wrong01" };
static char *D_800808BC[] = { "CF_Wrong02" };
static char *D_800808C0[] = { "CF_Wrong03" };
static char *D_800808C4[] = { "CF_Wrong04" };
static char *D_800808C8[] = { "CF_Wrong05" };
static char *D_800808CC[] = { "CF_timeUp1" };
static char *D_800808D0[] = { "CF_timeUp2" };
static char *D_800808D4[] = { "CF_timeUp3" };
static char *D_800808D8[] = { "CF_timeUp4" };
static char *D_800808DC[] = { "CF_timeUp5" };
static char *D_800808E0[] = { "EC_Win01" };
static char *D_800808E4[] = { "EC_Win02" };
static char *D_800808E8[] = { "EC_Win03" };
static char *D_800808EC[] = { "EC_Win04" };
static char *D_800808F0[] = { "EC_Win05" };
static char *D_800808F4[] = { "EC_Lose01" };
static char *D_800808F8[] = { "EC_Lose02" };
static char *D_800808FC[] = { "EC_Lose03" };
static char *D_80080900[] = { "EC_Lose04" };
static char *D_80080904[] = { "EC_Lose05" };
static char *D_80080908[] = { "KM_Win01" };
static char *D_8008090C[] = { "KM_Win02" };
static char *D_80080910[] = { "KM_Win03" };
static char *D_80080914[] = { "KM_Win04" };
static char *D_80080918[] = { "KM_Win05" };
static char *D_8008091C[] = { "KM_Lose01" };
static char *D_80080920[] = { "KM_Lose02" };
static char *D_80080924[] = { "KM_Lose03" };
static char *D_80080928[] = { "KM_Lose04" };
static char *D_8008092C[] = { "KM_Lose05" };
static char *D_80080930[] = { "SM_Win01" };
static char *D_80080934[] = { "SM_Win02" };
static char *D_80080938[] = { "SM_Win03" };
static char *D_8008093C[] = { "SM_Win04" };
static char *D_80080940[] = { "SM_Win05" };
static char *D_80080944[] = { "SM_Lose01" };
static char *D_80080948[] = { "SM_Lose02" };
static char *D_8008094C[] = { "SM_Lose03" };
static char *D_80080950[] = { "SM_Lose04" };
static char *D_80080954[] = { "SM_Lose05" };
static char *D_80080958[] = { "KB_Win01" };
static char *D_8008095C[] = { "KB_Win02" };
static char *D_80080960[] = { "KB_Win03" };
static char *D_80080964[] = { "KB_Win04" };
static char *D_80080968[] = { "KB_Win05" };
static char *D_8008096C[] = { "KB_Lose01" };
static char *D_80080970[] = { "KB_Lose02" };
static char *D_80080974[] = { "KB_Lose03" };
static char *D_80080978[] = { "KB_Lose04" };
static char *D_8008097C[] = { "KB_Lose05" };
static char *D_80080980[] = { "EC_effort1" };
static char *D_80080984[] = { "EC_Win01" };
static char *D_80080988[] = { "EC_BPLose" };
static char *D_8008098C[] = { "KB_effort1" };
static char *D_80080990[] = { "KB_Win01" };
static char *D_80080994[] = { "KB_BPLose" };
static char *D_80080998[] = { "SM_effort1" };
static char *D_8008099C[] = { "SM_Win01" };
static char *D_800809A0[] = { "SM_BPLose" };
static char *D_800809A4[] = { "KM_effort1" };
static char *D_800809A8[] = { "KM_Win01" };
static char *D_800809AC[] = { "KM_BPLose" };
static char *D_800809B0[] = { "BP_BugSpray1" };
static char *D_800809B4[] = { "BP_BugSpray2" };
static char *D_800809B8[] = { "BP_BugSpray3" };
static char *D_800809BC[] = { "BP_BugSpray4" };
static char *D_800809C0[] = { "BP_BugSpray5" };
static char *D_800809C4[] = { "BP_FlyAtack" };
static char *D_800809C8[] = { "BP_BeeAtack" };
static char *D_800809CC[] = { "BP_WaspAtak" };
static char *D_800809D0[] = { "BP_FlyDying" };
static char *D_800809D4[] = { "BP_BeeDying" };
static char *D_800809D8[] = { "BP_WaspDyin" };
static char *D_800809DC[] = { "BP_BugShot" };
static char *D_800809E0[] = { "AL_tally" };
static char *D_800809E4[] = { "BP_InsectLP" };
static char *D_800809E8[] = { "MU_BP" };
static char *D_800809EC[] = { "MU_BK" };
static char *D_800809F0[] = { "BK_BallBnc1" };
static char *D_800809F4[] = { "BK_BallBnc2" };
static char *D_800809F8[] = { "BK_BallBnc3" };
static char *D_800809FC[] = { "BK_BallBnc4" };
static char *D_80080A00[] = { "BK_BallBnc5" };
static char *D_80080A04[] = { "BK_FireBall1" };
static char *D_80080A08[] = { "BK_FireBall2" };
static char *D_80080A0C[] = { "BK_FireBall3" };
static char *D_80080A10[] = { "KY_Hit1" };
static char *D_80080A14[] = { "KY_Hit2" };
static char *D_80080A18[] = { "KY_Hit3" };
static char *D_80080A1C[] = { "EC_BKYell1" };
static char *D_80080A20[] = { "EC_BKYell2" };
static char *D_80080A24[] = { "EC_BKYell3" };
static char *D_80080A28[] = { "EC_BKHit1" };
static char *D_80080A2C[] = { "EC_BKHit2" };
static char *D_80080A30[] = { "EC_BKHit3" };
static char *D_80080A34[] = { "EC_BKIntro" };
static char *D_80080A38[] = { "EC_BKWin1" };
static char *D_80080A3C[] = { "EC_BKWin2" };
static char *D_80080A40[] = { "EC_BKWin3" };
static char *D_80080A44[] = { "KY_Win" };
static char *D_80080A48[] = { "BK_CatLand" };
static char *D_80080A4C[] = { "KY_Lose" };
static char *D_80080A50[] = { "KY_Meow" };
static char *D_80080A54[] = { "EC_BKNext" };
static char *D_80080A58[] = { "AL_Poof" };
static char *D_80080A5C[] = { "KY_Pepper" };
static char *D_80080A60[] = { "BK_PepperLP" };
static char *D_80080A64[] = { "BK_BallPop" };
static char *D_80080A68[] = { "AL_tally" };
static char *D_80080A6C[] = { "MM_Intro" };
static char *D_80080A70[] = { "MM_Good1" };
static char *D_80080A74[] = { "MM_Good2" };
static char *D_80080A78[] = { "MM_Good3" };
static char *D_80080A7C[] = { "MM_Good4" };
static char *D_80080A80[] = { "MM_Good5" };
static char *D_80080A84[] = { "MM_Lose1" };
static char *D_80080A88[] = { "MM_Lose2" };
static char *D_80080A8C[] = { "MM_Ready1" };
static char *D_80080A90[] = { "MM_Ready2" };
static char *D_80080A94[] = { "MM_Ready3" };
static char *D_80080A98[] = { "MM_Ready4" };
static char *D_80080A9C[] = { "MM_Ready5" };
static char *D_80080AA0[] = { "MM_Remember" };
static char *D_80080AA4[] = { "MN_Spank1" };
static char *D_80080AA8[] = { "MN_Spank2" };
static char *D_80080AAC[] = { "MN_Spank3" };
static char *D_80080AB0[] = { "MN_Tone1" };
static char *D_80080AB4[] = { "MN_Tone2" };
static char *D_80080AB8[] = { "MN_Tone3" };
static char *D_80080ABC[] = { "MN_Tone4" };
static char *D_80080AC0[] = { "CR_cheerMockLp1" };
static char *D_80080AC4[] = { "CR_cheerMedLp1" };
static char *D_80080AC8[] = { "CR_cheerLoudLp1" };
static char *D_80080ACC[] = { "AL_correct" };
static char *D_80080AD0[] = { "SM_Win01" };
static char *D_80080AD4[] = { "KB_Win01" };
static char *D_80080AD8[] = { "KM_Win01" };
static char *D_80080ADC[] = { "EC_Win01" };
static char *D_80080AE0[] = { "MN_Grunt" };
static char *D_80080AE4[] = { "MN_Grunt2" };
static char *D_80080AE8[] = { "MU_SY" };
static char *D_80080AEC[] = { "MU_RD" };
static char *D_80080AF0[] = { "AL_Switch" };
static char *D_80080AF4[] = { "RD_bullLP" };
static char *D_80080AF8[] = { "RD_Bull1" };
static char *D_80080AFC[] = { "RD_Bull2" };
static char *D_80080B00[] = { "RD_Bull3" };
static char *D_80080B04[] = { "RD_BullAlarm" };
static char *D_80080B08[] = { "RD_PinBallHit" };
static char *D_80080B0C[] = { "AL_tally" };
static char *D_80080B10[] = { "AL_Cursor" };
static char *D_80080B14[] = { "AL_correct" };
static char *D_80080B18[] = { "AL_BigWin" };
static char *D_80080B1C[] = { "AL_incorrect" };
static char *D_80080B20[] = { "EC_RDIntro" };
static char *D_80080B24[] = { "EC_RDReady1" };
static char *D_80080B28[] = { "EC_RDReady2" };
static char *D_80080B2C[] = { "EC_RDReady3" };
static char *D_80080B30[] = { "EC_RDReady4" };
static char *D_80080B34[] = { "EC_RDReady5" };
static char *D_80080B38[] = { "EC_RDTurn1" };
static char *D_80080B3C[] = { "EC_RDTurn2" };
static char *D_80080B40[] = { "EC_RDTurn3" };
static char *D_80080B44[] = { "EC_RDTurn4" };
static char *D_80080B48[] = { "EC_RDTurn5" };
static char *D_80080B4C[] = { "EC_Win09" };
static char *D_80080B50[] = { "EC_Win10" };
static char *D_80080B54[] = { "EC_Win11" };
static char *D_80080B58[] = { "EC_Win12" };
static char *D_80080B5C[] = { "EC_Win13" };
static char *D_80080B60[] = { "EC_RDUp" };
static char *D_80080B64[] = { "EC_RDDown" };
static char *D_80080B68[] = { "EC_RDLeft" };
static char *D_80080B6C[] = { "EC_RDRight" };
static char *D_80080B70[] = { "EC_RDUpError" };
static char *D_80080B74[] = { "EC_RDDownError" };
static char *D_80080B78[] = { "EC_RDLeftError" };
static char *D_80080B7C[] = { "EC_RDRightError" };
static char *D_80080B80[] = { "EC_RDFall" };
static char *D_80080B84[] = { "EC_RDPinBall" };
static char *D_80080B88[] = { "KM_RDswitch1" };
static char *D_80080B8C[] = { "KM_RDswitch2" };
static char *D_80080B90[] = { "KM_RDswitch3" };
static char *D_80080B94[] = { "KM_RDswitch4" };
static char *D_80080B98[] = { "KM_RDswitch5" };
static char *D_80080B9C[] = { "KM_Rdthrown" };
static char *D_80080BA0[] = { "EC_Good02" };
static char *D_80080BA4[] = { "EC_Good04" };
static char *D_80080BA8[] = { "EC_Good06" };
static char *D_80080BAC[] = { "EC_Bad01" };
static char *D_80080BB0[] = { "EC_Bad07" };
static char *D_80080BB4[] = { "EC_Bad10" };
static char *D_80080BB8[] = { "KB_Good02" };
static char *D_80080BBC[] = { "KB_Good04" };
static char *D_80080BC0[] = { "KB_Good06" };
static char *D_80080BC4[] = { "KB_Bad01" };
static char *D_80080BC8[] = { "KB_Bad03" };
static char *D_80080BCC[] = { "KB_Bad07" };
static char *D_80080BD0[] = { "SM_Good02" };
static char *D_80080BD4[] = { "SM_Good04" };
static char *D_80080BD8[] = { "SM_Good06" };
static char *D_80080BDC[] = { "SM_Bad01" };
static char *D_80080BE0[] = { "SM_Bad07" };
static char *D_80080BE4[] = { "SM_Bad10" };
static char *D_80080BE8[] = { "KM_Good02" };
static char *D_80080BEC[] = { "KM_Good04" };
static char *D_80080BF0[] = { "KM_Good06" };
static char *D_80080BF4[] = { "KM_Bad01" };
static char *D_80080BF8[] = { "KM_Bad07" };
static char *D_80080BFC[] = { "KM_Bad10" };
static char *D_80080C00[] = { "WZ_Zrover" };
static char *D_80080C04[] = { "WZ_Ztiger" };
static char *D_80080C08[] = { "WZ_Zfluffy" };
static char *D_80080C0C[] = { "WZ_Zgoldy" };
static char *D_80080C10[] = { "WZ_Prover" };
static char *D_80080C14[] = { "WZ_Ptiger" };
static char *D_80080C18[] = { "WZ_Pfluffy" };
static char *D_80080C1C[] = { "WZ_Pgoldy" };
static char *D_80080C20[] = { "WZ_House" };
static char *D_80080C24[] = { "AL_Thunder" };
static char *D_80080C28[] = { "WZ_GroundOp1" };
static char *D_80080C2C[] = { "WZ_GroundOp2" };
static char *D_80080C30[] = { "WZ_GroundOp3" };
static char *D_80080C34[] = { "WZ_GroundOp4" };
static char *D_80080C38[] = { "WZ_GroundCl1" };
static char *D_80080C3C[] = { "WZ_GroundCl2" };
static char *D_80080C40[] = { "WZ_GroundCl3" };
static char *D_80080C44[] = { "WZ_GroundCl4" };
static char *D_80080C48[] = { "WZ_GroundHit" };
static char *D_80080C4C[] = { "AL_Swing" };
static char *D_80080C50[] = { "AL_Tick" };
static char *D_80080C54[] = { "AL_Warning" };
static char *D_80080C58[] = { "AL_TimeOut" };
static char *D_80080C5C[] = { "AL_Tally" };
static char *D_80080C60[] = { "MU_WZ" };
static char *D_80080C64[] = { "CF_Heave" };
static char *D_80080C68[] = { "EC_Win01" };
static char *D_80080C6C[] = { "EC_Lose01" };
static char *D_80080C70[] = { "EC_Good03" };
static char *D_80080C74[] = { "EC_Good04" };
static char *D_80080C78[] = { "EC_Good05" };
static char *D_80080C7C[] = { "EC_Bad03" };
static char *D_80080C80[] = { "EC_Bad07" };
static char *D_80080C84[] = { "EC_Bad11" };
static char *D_80080C88[] = { "EC_effort1" };
static char *D_80080C8C[] = { "KB_Win01" };
static char *D_80080C90[] = { "KB_Lose01" };
static char *D_80080C94[] = { "KB_Good03" };
static char *D_80080C98[] = { "KB_Good04" };
static char *D_80080C9C[] = { "KB_Good05" };
static char *D_80080CA0[] = { "KB_Bad03" };
static char *D_80080CA4[] = { "KB_Bad07" };
static char *D_80080CA8[] = { "KB_Bad11" };
static char *D_80080CAC[] = { "KB_effort1" };
static char *D_80080CB0[] = { "SM_Win01" };
static char *D_80080CB4[] = { "SM_Lose01" };
static char *D_80080CB8[] = { "SM_Good03" };
static char *D_80080CBC[] = { "SM_Good04" };
static char *D_80080CC0[] = { "SM_Good05" };
static char *D_80080CC4[] = { "SM_Bad03" };
static char *D_80080CC8[] = { "SM_Bad07" };
static char *D_80080CCC[] = { "SM_Bad11" };
static char *D_80080CD0[] = { "SM_effort1" };
static char *D_80080CD4[] = { "KM_Win01" };
static char *D_80080CD8[] = { "KM_Lose01" };
static char *D_80080CDC[] = { "KM_Good03" };
static char *D_80080CE0[] = { "KM_Good04" };
static char *D_80080CE4[] = { "KM_Good05" };
static char *D_80080CE8[] = { "KM_Bad03" };
static char *D_80080CEC[] = { "KM_Bad07" };
static char *D_80080CF0[] = { "KM_Bad11" };
static char *D_80080CF4[] = { "KM_effort1" };
static char *D_80080CF8[] = { "SB_Help1" };
static char *D_80080CFC[] = { "SB_Help2" };
static char *D_80080D00[] = { "SB_Help3" };
static char *D_80080D04[] = { "SB_Help4" };
static char *D_80080D08[] = { "SB_Won" };
static char *D_80080D0C[] = { "SB_Lost" };
static char *D_80080D10[] = { "SB_Vocal1" };
static char *D_80080D14[] = { "SB_Vocal2" };
static char *D_80080D18[] = { "SB_Vocal3" };
static char *D_80080D1C[] = { "SB_Vocal5" };
static char *D_80080D20[] = { "SB_Vocal4" };
static char *D_80080D24[] = { "SB_Vocal2" };
static char *D_80080D28[] = { "AL_Tick" };
static char *D_80080D2C[] = { "AL_Warning" };
static char *D_80080D30[] = { "AL_TimeOut" };
static char *D_80080D34[] = { "SB_SmBallBo" };
static char *D_80080D38[] = { "SB_LgBallBo" };
static char *D_80080D3C[] = { "SB_SmBallTr" };
static char *D_80080D40[] = { "SB_LgBallTr" };
static char *D_80080D44[] = { "SB_SmBallGr" };
static char *D_80080D48[] = { "SB_LgBallGr" };
static char *D_80080D4C[] = { "SB_BoBallGr" };
static char *D_80080D50[] = { "SB_BoBallTr" };
static char *D_80080D54[] = { "SB_FireLP" };
static char *D_80080D58[] = { "SB_BurnUp" };
static char *D_80080D5C[] = { "AL_Tally" };
static char *D_80080D60[] = { "MU_SB" };
static char *D_80080D64[] = { "SM_Effort5" };
static char *D_80080D68[] = { "KB_Effort6" };
static char *D_80080D6C[] = { "KM_Effort5" };
static char *D_80080D70[] = { "EC_Effort6" };
static char *D_80080D74[] = { "SM_RUEric" };
static char *D_80080D78[] = { "KB_RUEric" };
static char *D_80080D7C[] = { "KM_RUEric" };
static char *D_80080D80[] = { "EC_RUnotFat" };
static char *D_80080D84[] = { "SM_Effort1" };
static char *D_80080D88[] = { "SM_Effort2" };
static char *D_80080D8C[] = { "KB_Effort1" };
static char *D_80080D90[] = { "KB_Effort2" };
static char *D_80080D94[] = { "KM_Effort1" };
static char *D_80080D98[] = { "KM_Effort2" };
static char *D_80080D9C[] = { "EC_Effort1" };
static char *D_80080DA0[] = { "EC_Effort2" };
static char *D_80080DA4[] = { "SM_Bad01" };
static char *D_80080DA8[] = { "SM_Bad02" };
static char *D_80080DAC[] = { "SM_Bad03" };
static char *D_80080DB0[] = { "SM_Bad04" };
static char *D_80080DB4[] = { "SM_Bad05" };
static char *D_80080DB8[] = { "SM_Bad06" };
static char *D_80080DBC[] = { "SM_Bad07" };
static char *D_80080DC0[] = { "SM_Bad08" };
static char *D_80080DC4[] = { "SM_Bad09" };
static char *D_80080DC8[] = { "SM_Bad10" };
static char *D_80080DCC[] = { "KB_Bad01" };
static char *D_80080DD0[] = { "KB_Bad02" };
static char *D_80080DD4[] = { "KB_Bad03" };
static char *D_80080DD8[] = { "KB_Bad04" };
static char *D_80080DDC[] = { "KB_Bad05" };
static char *D_80080DE0[] = { "KB_Bad06" };
static char *D_80080DE4[] = { "KB_Bad07" };
static char *D_80080DE8[] = { "KB_Bad08" };
static char *D_80080DEC[] = { "KB_Bad09" };
static char *D_80080DF0[] = { "KB_Bad10" };
static char *D_80080DF4[] = { "KM_Bad01" };
static char *D_80080DF8[] = { "KM_Bad02" };
static char *D_80080DFC[] = { "KM_Bad03" };
static char *D_80080E00[] = { "KM_Bad04" };
static char *D_80080E04[] = { "KM_Bad05" };
static char *D_80080E08[] = { "KM_Bad06" };
static char *D_80080E0C[] = { "KM_Bad07" };
static char *D_80080E10[] = { "KM_Bad08" };
static char *D_80080E14[] = { "KM_Bad09" };
static char *D_80080E18[] = { "KM_Bad10" };
static char *D_80080E1C[] = { "EC_Bad01" };
static char *D_80080E20[] = { "EC_Bad02" };
static char *D_80080E24[] = { "EC_Bad03" };
static char *D_80080E28[] = { "EC_Bad04" };
static char *D_80080E2C[] = { "EC_Bad05" };
static char *D_80080E30[] = { "EC_Bad06" };
static char *D_80080E34[] = { "EC_Bad07" };
static char *D_80080E38[] = { "EC_Bad08" };
static char *D_80080E3C[] = { "EC_Bad09" };
static char *D_80080E40[] = { "EC_Bad10" };
static char *D_80080E44[] = { "SM_Win01" };
static char *D_80080E48[] = { "SM_Win02" };
static char *D_80080E4C[] = { "SM_Win03" };
static char *D_80080E50[] = { "SM_Win04" };
static char *D_80080E54[] = { "SM_Win05" };
static char *D_80080E58[] = { "SM_Win06" };
static char *D_80080E5C[] = { "SM_Win07" };
static char *D_80080E60[] = { "SM_Win08" };
static char *D_80080E64[] = { "KB_Win01" };
static char *D_80080E68[] = { "KB_Win02" };
static char *D_80080E6C[] = { "KB_Win03" };
static char *D_80080E70[] = { "KB_Win04" };
static char *D_80080E74[] = { "KB_Win05" };
static char *D_80080E78[] = { "KB_Win06" };
static char *D_80080E7C[] = { "KB_Win07" };
static char *D_80080E80[] = { "KB_Win08" };
static char *D_80080E84[] = { "KM_Win01" };
static char *D_80080E88[] = { "KM_Win02" };
static char *D_80080E8C[] = { "KM_Win03" };
static char *D_80080E90[] = { "KM_Win04" };
static char *D_80080E94[] = { "KM_Win05" };
static char *D_80080E98[] = { "KM_Win06" };
static char *D_80080E9C[] = { "KM_Win07" };
static char *D_80080EA0[] = { "KM_Win08" };
static char *D_80080EA4[] = { "EC_Win01" };
static char *D_80080EA8[] = { "EC_Win02" };
static char *D_80080EAC[] = { "EC_Win03" };
static char *D_80080EB0[] = { "EC_Win04" };
static char *D_80080EB4[] = { "EC_Win05" };
static char *D_80080EB8[] = { "EC_Win06" };
static char *D_80080EBC[] = { "EC_Win07" };
static char *D_80080EC0[] = { "EC_Win08" };
static char *D_80080EC4[] = { "SM_MWin1" };
static char *D_80080EC8[] = { "KB_MWin1" };
static char *D_80080ECC[] = { "KM_MWin1" };
static char *D_80080ED0[] = { "EC_Gloat7" };
static char *D_80080ED4[] = { "SM_dizzy1" };
static char *D_80080ED8[] = { "KB_dizzy1" };
static char *D_80080EDC[] = { "KM_dizzy1" };
static char *D_80080EE0[] = { "EC_dizzy1" };
static char *D_80080EE4[] = { "RU_dizzy0" };
static char *D_80080EE8[] = { "RU_dizzy1" };
static char *D_80080EEC[] = { "SM_Effort3" };
static char *D_80080EF0[] = { "KB_Effort3" };
static char *D_80080EF4[] = { "KM_Effort3" };
static char *D_80080EF8[] = { "EC_Effort3" };
static char *D_80080EFC[] = { "RU_henSquak" };
static char *D_80080F00[] = { "RU_eggThud" };
static char *D_80080F04[] = { "RU_eggExpld" };
static char *D_80080F08[] = { "RU_eggRun" };
static char *D_80080F0C[] = { "RU_chSquak" };
static char *D_80080F10[] = { "RU_chchirp" };
static char *D_80080F14[] = { "AL_Tick" };
static char *D_80080F18[] = { "AL_Warning" };
static char *D_80080F1C[] = { "AL_Timeout" };
static char *D_80080F20[] = { "AL_Tally" };
static char *D_80080F24[] = { "MU_RU" };
static char *D_80080F28[] = { "RY_Players1" };
static char *D_80080F2C[] = { "RY_Players2" };
static char *D_80080F30[] = { "RY_Players3" };
static char *D_80080F34[] = { "AL_select" };
static char *D_80080F38[] = { "AL_Cancel" };
static char *D_80080F3C[] = { "RY_1Chosen1" };
static char *D_80080F40[] = { "RY_1Chosen2" };
static char *D_80080F44[] = { "RY_2Chosen1" };
static char *D_80080F48[] = { "RY_2Chosen2" };
static char *D_80080F4C[] = { "RY_3Chosen1" };
static char *D_80080F50[] = { "RY_3Chosen2" };
static char *D_80080F54[] = { "RY_4Chosen1" };
static char *D_80080F58[] = { "RY_4Chosen2" };
static char *D_80080F5C[] = { "RY_Interupt01" };
static char *D_80080F60[] = { "RY_Interupt02" };
static char *D_80080F64[] = { "RY_Interupt03" };
static char *D_80080F68[] = { "RY_Interupt04" };
static char *D_80080F6C[] = { "RY_Interupt05" };
static char *D_80080F70[] = { "RY_Interupt06" };
static char *D_80080F74[] = { "RY_Interupt07" };
static char *D_80080F78[] = { "RY_Interupt08" };
static char *D_80080F7C[] = { "RY_Interupt09" };
static char *D_80080F80[] = { "RY_Interupt10" };
static char *D_80080F84[] = { "RY_Interupt11" };
static char *D_80080F88[] = { "RY_Interupt12" };
static char *D_80080F8C[] = { "RY_Interupt13" };
static char *D_80080F90[] = { "RY_Interupt14" };
static char *D_80080F94[] = { "RY_Rounds1" };
static char *D_80080F98[] = { "RY_Rounds2" };
static char *D_80080F9C[] = { "RY_Rounds3" };
static char *D_80080FA0[] = { "RY_Confirm1" };
static char *D_80080FA4[] = { "AL_Arrow" };
static char *D_80080FA8[] = { "AL_Cancel" };
static char *D_80080FAC[] = { "AL_Cursor" };
static char *D_80080FB0[] = { "AL_Heart1" };
static char *D_80080FB4[] = { "AL_select" };
static char *D_80080FB8[] = { "RY_2Rounds" };
static char *D_80080FBC[] = { "RY_4Rounds" };
static char *D_80080FC0[] = { "RY_6Rounds" };
static char *D_80080FC4[] = { "RY_8Rounds" };
static char *D_80080FC8[] = { "TriviaComp" };
static char *D_80080FCC[] = { "CF_TGIn1" };
static char *D_80080FD0[] = { "CF_TGIn2" };
static char *D_80080FD4[] = { "CF_TGIn3" };
static char *D_80080FD8[] = { "CF_TGIn4" };
static char *D_80080FDC[] = { "RY_Contestant1" };
static char *D_80080FE0[] = { "RY_Contestant2" };
static char *D_80080FE4[] = { "RY_Contestant3" };
static char *D_80080FE8[] = { "RY_Contestant4" };
static char *D_80080FEC[] = { "RY_ECIntro1" };
static char *D_80080FF0[] = { "RY_KMIntro1" };
static char *D_80080FF4[] = { "RY_SMIntro1" };
static char *D_80080FF8[] = { "RY_KBIntro1" };
static char *D_80080FFC[] = { "RY_Models1" };
static char *D_80081000[] = { "RY_Models2" };
static char *D_80081004[] = { "RY_Models3" };
static char *D_80081008[] = { "MU_CC" };
static char *D_8008100C[] = { "MU_FT" };
static char *D_80081010[] = { "FT_PwrOn" };
static char *D_80081014[] = { "FT_PwrOff" };
static char *D_80081018[] = { "FT_Launch" };
static char *D_8008101C[] = { "FT_Ribbit" };
static char *D_80081020[] = { "FT_HitPad" };
static char *D_80081024[] = { "FT_HitLilly" };
static char *D_80081028[] = { "FT_HitCentr" };
static char *D_8008102C[] = { "AL_SplashSm" };
static char *D_80081030[] = { "AL_tally" };
static char *D_80081034[] = { "EC_FTwin" };
static char *D_80081038[] = { "EC_MLose1" };
static char *D_8008103C[] = { "EC_MLose2" };
static char *D_80081040[] = { "EC_MLose3" };
static char *D_80081044[] = { "EC_FTgood" };
static char *D_80081048[] = { "EC_FTbad" };
static char *D_8008104C[] = { "SM_FTwin" };
static char *D_80081050[] = { "SM_MLose1" };
static char *D_80081054[] = { "SM_MLose2" };
static char *D_80081058[] = { "SM_MLose3" };
static char *D_8008105C[] = { "SM_FTgood" };
static char *D_80081060[] = { "SM_FTbad" };
static char *D_80081064[] = { "KB_FTwin" };
static char *D_80081068[] = { "KB_MLose1" };
static char *D_8008106C[] = { "KB_MLose2" };
static char *D_80081070[] = { "KB_MLose3" };
static char *D_80081074[] = { "KB_FTgood" };
static char *D_80081078[] = { "KB_FTbad" };
static char *D_8008107C[] = { "KM_FTwin" };
static char *D_80081080[] = { "KM_MLose1" };
static char *D_80081084[] = { "KM_MLose2" };
static char *D_80081088[] = { "KM_MLose3" };
static char *D_8008108C[] = { "KM_FTgood" };
static char *D_80081090[] = { "KM_FTbad" };
static char *D_80081094[] = { "CR_cheerMedLp1" };
static char *D_80081098[] = { "AL_Cursor" };
static char *D_8008109C[] = { "AL_Cancel" };
static char *D_800810A0[] = { "EC_Pick1" };
static char *D_800810A4[] = { "EC_Pick2" };
static char *D_800810A8[] = { "EC_Pick3" };
static char *D_800810AC[] = { "EC_Pick4" };
static char *D_800810B0[] = { "SM_Pick1" };
static char *D_800810B4[] = { "SM_Pick2" };
static char *D_800810B8[] = { "SM_Pick3" };
static char *D_800810BC[] = { "SM_Pick4" };
static char *D_800810C0[] = { "KB_Pick1" };
static char *D_800810C4[] = { "KB_Pick2" };
static char *D_800810C8[] = { "KB_Pick3" };
static char *D_800810CC[] = { "KB_Pick4" };
static char *D_800810D0[] = { "KM_Pick1" };
static char *D_800810D4[] = { "KM_Pick2" };
static char *D_800810D8[] = { "KM_Pick3" };
static char *D_800810DC[] = { "KM_Pick4" };
static char *D_800810E0[] = { "EC_Good01" };
static char *D_800810E4[] = { "EC_Good02" };
static char *D_800810E8[] = { "EC_Good03" };
static char *D_800810EC[] = { "EC_Good04" };
static char *D_800810F0[] = { "EC_Good05" };
static char *D_800810F4[] = { "EC_Good06" };
static char *D_800810F8[] = { "EC_Good07" };
static char *D_800810FC[] = { "EC_Good08" };
static char *D_80081100[] = { "SM_Good01" };
static char *D_80081104[] = { "SM_Good02" };
static char *D_80081108[] = { "SM_Good03" };
static char *D_8008110C[] = { "SM_Good04" };
static char *D_80081110[] = { "SM_Good05" };
static char *D_80081114[] = { "SM_Good06" };
static char *D_80081118[] = { "SM_Good07" };
static char *D_8008111C[] = { "SM_Good08" };
static char *D_80081120[] = { "KB_Good01" };
static char *D_80081124[] = { "KB_Good02" };
static char *D_80081128[] = { "KB_Good03" };
static char *D_8008112C[] = { "KB_Good04" };
static char *D_80081130[] = { "KB_Good05" };
static char *D_80081134[] = { "KB_Good06" };
static char *D_80081138[] = { "KB_Good07" };
static char *D_8008113C[] = { "KB_Good08" };
static char *D_80081140[] = { "KM_Good01" };
static char *D_80081144[] = { "KM_Good02" };
static char *D_80081148[] = { "KM_Good03" };
static char *D_8008114C[] = { "KM_Good04" };
static char *D_80081150[] = { "KM_Good05" };
static char *D_80081154[] = { "KM_Good06" };
static char *D_80081158[] = { "KM_Good07" };
static char *D_8008115C[] = { "KM_Good08" };
static char *D_80081160[] = { "EC_Lose01" };
static char *D_80081164[] = { "EC_Lose02" };
static char *D_80081168[] = { "EC_Lose03" };
static char *D_8008116C[] = { "EC_Lose04" };
static char *D_80081170[] = { "EC_Lose05" };
static char *D_80081174[] = { "EC_Lose06" };
static char *D_80081178[] = { "EC_Lose07" };
static char *D_8008117C[] = { "EC_Lose08" };
static char *D_80081180[] = { "EC_Lose09" };
static char *D_80081184[] = { "EC_Lose10" };
static char *D_80081188[] = { "SM_Lose01" };
static char *D_8008118C[] = { "SM_Lose02" };
static char *D_80081190[] = { "SM_Lose03" };
static char *D_80081194[] = { "SM_Lose04" };
static char *D_80081198[] = { "SM_Lose05" };
static char *D_8008119C[] = { "SM_Lose06" };
static char *D_800811A0[] = { "SM_Lose07" };
static char *D_800811A4[] = { "SM_Lose08" };
static char *D_800811A8[] = { "SM_Lose09" };
static char *D_800811AC[] = { "SM_Lose10" };
static char *D_800811B0[] = { "KB_Lose01" };
static char *D_800811B4[] = { "KB_Lose02" };
static char *D_800811B8[] = { "KB_Lose03" };
static char *D_800811BC[] = { "KB_Lose04" };
static char *D_800811C0[] = { "KB_Lose05" };
static char *D_800811C4[] = { "KB_Lose06" };
static char *D_800811C8[] = { "KB_Lose07" };
static char *D_800811CC[] = { "KB_Lose08" };
static char *D_800811D0[] = { "KB_Lose09" };
static char *D_800811D4[] = { "KB_Lose10" };
static char *D_800811D8[] = { "KM_Lose01" };
static char *D_800811DC[] = { "KM_Lose02" };
static char *D_800811E0[] = { "KM_Lose03" };
static char *D_800811E4[] = { "KM_Lose04" };
static char *D_800811E8[] = { "KM_Lose05" };
static char *D_800811EC[] = { "KM_Lose06" };
static char *D_800811F0[] = { "KM_Lose07" };
static char *D_800811F4[] = { "KM_Lose08" };
static char *D_800811F8[] = { "KM_Lose09" };
static char *D_800811FC[] = { "KM_Lose10" };
static char *D_80081200[] = { "SK_CarBash" };
static char *D_80081204[] = { "SK_CarPeel" };
static char *D_80081208[] = { "CR_cheerLoudLp1" };
static char *D_8008120C[] = { "SK_car1" };
static char *D_80081210[] = { "SK_OilSlide" };
static char *D_80081214[] = { "CF_Ready" };
static char *D_80081218[] = { "SK_WallBash" };
static char *D_8008121C[] = { "SK_CarSlide" };
static char *D_80081220[] = { "SK_car2" };
static char *D_80081224[] = { "SK_raceLP" };
static char *D_80081228[] = { "MU_SK" };
static char *D_8008122C[] = { "MU_PP" };
static char *D_80081230[] = { "PP_splat" };
static char *D_80081234[] = { "AL_Swing" };
static char *D_80081238[] = { "AL_tally" };
static char *D_8008123C[] = { "PP_BigWheelLp" };
static char *D_80081240[] = { "EC_Pizza1" };
static char *D_80081244[] = { "EC_Pizza2" };
static char *D_80081248[] = { "KM_Pizza1" };
static char *D_8008124C[] = { "KM_Pizza2" };
static char *D_80081250[] = { "KB_Pizza1" };
static char *D_80081254[] = { "KB_Pizza2" };
static char *D_80081258[] = { "SM_Pizza1" };
static char *D_8008125C[] = { "SM_Pizza2" };
static char *D_80081260[] = { "EC_Bad09" };
static char *D_80081264[] = { "EC_Bad10" };
static char *D_80081268[] = { "KM_Bad09" };
static char *D_8008126C[] = { "KM_Bad10" };
static char *D_80081270[] = { "KB_Bad09" };
static char *D_80081274[] = { "KB_Bad10" };
static char *D_80081278[] = { "SM_Bad09" };
static char *D_8008127C[] = { "SM_Bad10" };
static char *D_80081280[] = { "PP_Caught1" };
static char *D_80081284[] = { "PP_Caught2" };
static char *D_80081288[] = { "PP_Caught3" };
static char *D_8008128C[] = { "PP_Caught4" };
static char *D_80081290[] = { "PP_Caught5" };
static char *D_80081294[] = { "PP_Caught6" };
static char *D_80081298[] = { "BB_Water2" };
static char *D_8008129C[] = { "BB_Water3" };
static char *D_800812A0[] = { "BB_Water4" };
static char *D_800812A4[] = { "AL_sirenBark" };
static char *D_800812A8[] = { "AL_cursor" };
static char *D_800812AC[] = { "AL_select" };
static char *D_800812B0[] = { "CR_cheerLP1" };
static char *D_800812B4[] = { "AN_Moo1" };
static char *D_800812B8[] = { "AN_Moo2" };
static char *D_800812BC[] = { "AN_Moo3" };
static char *D_800812C0[] = { "PR_AnalProbLP" };
static char *D_800812C4[] = { "PR_AprobingLP" };
static char *D_800812C8[] = { "CF_PRBad1" };
static char *D_800812CC[] = { "CF_PRGood1" };
static char *D_800812D0[] = { "CF_Rush1" };
static char *D_800812D4[] = { "CF_Rush1" };
static char *D_800812D8[] = { "CF_Rush1" };
static char *D_800812DC[] = { "dummy" };
static char *D_800812E0[] = { "CF_PRGood1" };
static char *D_800812E4[] = { "CF_PRGood2" };
static char *D_800812E8[] = { "dummy" };
static char *D_800812EC[] = { "CF_PRBad1" };
static char *D_800812F0[] = { "CF_PRBad2" };
static char *D_800812F4[] = { "dummy" };
static char *D_800812F8[] = { "dummy" };
static char *D_800812FC[] = { "AL_correct" };
static char *D_80081300[] = { "EC_PRontable" };
static char *D_80081304[] = { "EC_PRMad" };
static char *D_80081308[] = { "AL_Fart" };
static char *D_8008130C[] = { "EC_PRLose" };
static char *D_80081310[] = { "EC_PRWrong4" };
static char *D_80081314[] = { "EC_PRWrong6" };
static char *D_80081318[] = { "EC_PRWrong1" };
static char *D_8008131C[] = { "EC_PRHappy" };
static char *D_80081320[] = { "RY_Interupt01" };
static char *D_80081324[] = { "RY_PRrules1" };
static char *D_80081328[] = { "AL_warning" };
static char *D_8008132C[] = { "AL_incorrect" };
static char *D_80081330[] = { "MU_PR" };
static char *D_80081334[] = { "RY_WFIntro" };
static char *D_80081338[] = { "RY_WFRules" };
static char *D_8008133C[] = { "RY_WFSpin" };
static char *D_80081340[] = { "MH_Intro" };
static char *D_80081344[] = { "MH_HideHo" };
static char *D_80081348[] = { "MH_Bounce" };
static char *D_8008134C[] = { "PH_Wheel1" };
static char *D_80081350[] = { "AL_Fart" };
static char *D_80081354[] = { "TE_Wheel2" };
static char *D_80081358[] = { "PH_Wheel2" };
static char *D_8008135C[] = { "MP_Yell" };
static char *D_80081360[] = { "MN_Grunt" };
static char *D_80081364[] = { "dummy" };
static char *D_80081368[] = { "BB_Water6" };
static char *D_8008136C[] = { "BB_Yell" };
static char *D_80081370[] = { "AL_Click" };
static char *D_80081374[] = { "AL_tick" };
static char *D_80081378[] = { "CR_cheerLoudLp1" };
static char *D_8008137C[] = { "CR_awww1" };
static char *D_80081380[] = { "AL_Tap" };
static char *D_80081384[] = { "MU_WF" };
static char *D_80081388[] = { "AL_tally" };
static char *D_8008138C[] = { "CR_cheerLP1" };
static char *D_80081390[] = { "MU_DD" };
static char *D_80081394[] = { "RY_DDbet1" };
static char *D_80081398[] = { "RY_DDbet2" };
static char *D_8008139C[] = { "RY_DDques1" };
static char *D_800813A0[] = { "RY_DDques2" };
static char *D_800813A4[] = { "AL_Cursor" };
static char *D_800813A8[] = { "AL_select" };
static char *D_800813AC[] = { "AL_Heart2" };
static char *D_800813B0[] = { "AL_Cancel" };
static char *D_800813B4[] = { "EC_Win01" };
static char *D_800813B8[] = { "EC_Lose01" };
static char *D_800813BC[] = { "SM_Win01" };
static char *D_800813C0[] = { "SM_Lose01" };
static char *D_800813C4[] = { "KB_Win01" };
static char *D_800813C8[] = { "KB_Lose01" };
static char *D_800813CC[] = { "KM_Win01" };
static char *D_800813D0[] = { "KM_Lose01" };
static char *D_800813D4[] = { "LogoBeep" };
static char *D_800813D8[] = { "MU_IN" };
static char *D_800813DC[] = { "AL_select" };
static char *D_800813E0[] = { "RY_Start" };
static char *D_800813E4[] = { "MU_TitLP" };
static char *D_800813E8[] = { "KB_Rush1" };
static char *D_800813EC[] = { "KB_Rush2" };
static char *D_800813F0[] = { "KB_Time1" };
static char *D_800813F4[] = { "KB_Time2" };
static char *D_800813F8[] = { "KB_Right1" };
static char *D_800813FC[] = { "KB_Right2" };
static char *D_80081400[] = { "KB_wrong1" };
static char *D_80081404[] = { "KB_wrong2" };
static char *D_80081408[] = { "KB_Shaft1" };
static char *D_8008140C[] = { "KB_Shaft2" };
static char *D_80081410[] = { "SM_Rush1" };
static char *D_80081414[] = { "SM_Rush2" };
static char *D_80081418[] = { "SM_Time1" };
static char *D_8008141C[] = { "SM_Time2" };
static char *D_80081420[] = { "SM_Right1" };
static char *D_80081424[] = { "SM_Right2" };
static char *D_80081428[] = { "SM_wrong1" };
static char *D_8008142C[] = { "SM_wrong2" };
static char *D_80081430[] = { "SM_Shaft1" };
static char *D_80081434[] = { "SM_Shaft2" };
static char *D_80081438[] = { "KM_Rush1" };
static char *D_8008143C[] = { "KM_Rush2" };
static char *D_80081440[] = { "KM_Time1" };
static char *D_80081444[] = { "KM_Time2" };
static char *D_80081448[] = { "KM_Right1" };
static char *D_8008144C[] = { "KM_Right2" };
static char *D_80081450[] = { "KM_wrong1" };
static char *D_80081454[] = { "KM_wrong2" };
static char *D_80081458[] = { "KM_Shaft1" };
static char *D_8008145C[] = { "KM_Shaft2" };
static char *D_80081460[] = { "EC_Rush1" };
static char *D_80081464[] = { "EC_Rush2" };
static char *D_80081468[] = { "EC_Time1" };
static char *D_8008146C[] = { "EC_Time2" };
static char *D_80081470[] = { "EC_Right1" };
static char *D_80081474[] = { "EC_Right2" };
static char *D_80081478[] = { "EC_wrong1" };
static char *D_8008147C[] = { "EC_wrong2" };
static char *D_80081480[] = { "EC_Shaft1" };
static char *D_80081484[] = { "EC_Shaft2" };
static char *D_80081488[] = { "CF_TGIntro1" };
static char *D_8008148C[] = { "CF_TGIntro2" };
static char *D_80081490[] = { "CF_TGIntro3" };
static char *D_80081494[] = { "CF_TGIntro4" };
static char *D_80081498[] = { "CF_TGIntro5" };
static char *D_8008149C[] = { "CF_TGStart" };
static char *D_800814A0[] = { "CF_TGBack1" };
static char *D_800814A4[] = { "CF_TGBack2" };
static char *D_800814A8[] = { "CF_TGBack3" };
static char *D_800814AC[] = { "CF_TGBack4" };
static char *D_800814B0[] = { "CF_KBWin" };
static char *D_800814B4[] = { "CF_SMWin" };
static char *D_800814B8[] = { "CF_KMWin" };
static char *D_800814BC[] = { "CF_ECWin" };
static char *D_800814C0[] = { "CF_KBCat1" };
static char *D_800814C4[] = { "CF_KBCat2" };
static char *D_800814C8[] = { "CF_SMCat1" };
static char *D_800814CC[] = { "CF_SMCat2" };
static char *D_800814D0[] = { "CF_KMCat1" };
static char *D_800814D4[] = { "CF_KMCat2" };
static char *D_800814D8[] = { "CF_ECCat1" };
static char *D_800814DC[] = { "CF_ECCat2" };
static char *D_800814E0[] = { "CF_Choose1" };
static char *D_800814E4[] = { "CF_Choose2" };
static char *D_800814E8[] = { "CF_Choose3" };
static char *D_800814EC[] = { "CF_Choose4" };
static char *D_800814F0[] = { "CF_Choose5" };
static char *D_800814F4[] = { "CF_CatRush1" };
static char *D_800814F8[] = { "CF_CatRush2" };
static char *D_800814FC[] = { "CF_CatRush3" };
static char *D_80081500[] = { "CF_CatRush4" };
static char *D_80081504[] = { "CF_CatTime1" };
static char *D_80081508[] = { "CF_CatTime2" };
static char *D_8008150C[] = { "CF_CatTime3" };
static char *D_80081510[] = { "CF_Answer1" };
static char *D_80081514[] = { "CF_Answer2" };
static char *D_80081518[] = { "CF_Answer3" };
static char *D_8008151C[] = { "CF_Answer4" };
static char *D_80081520[] = { "CF_Answer5" };
static char *D_80081524[] = { "CF_Shaft1" };
static char *D_80081528[] = { "CF_Shaft2" };
static char *D_8008152C[] = { "CF_Shaft3" };
static char *D_80081530[] = { "CF_Shaft4" };
static char *D_80081534[] = { "CF_ShaftP1" };
static char *D_80081538[] = { "CF_ShaftP2" };
static char *D_8008153C[] = { "CF_ShaftP3" };
static char *D_80081540[] = { "CF_Special" };
static char *D_80081544[] = { "CF_Pressure" };
static char *D_80081548[] = { "CF_GameOver1" };
static char *D_8008154C[] = { "CF_GameOver2" };
static char *D_80081550[] = { "CF_Credits1" };
static char *D_80081554[] = { "CF_Credits2" };
static char *D_80081558[] = { "CF_Credits3" };
static char *D_8008155C[] = { "RY_PR1" };
static char *D_80081560[] = { "RY_PR2" };
static char *D_80081564[] = { "RY_DD1" };
static char *D_80081568[] = { "RY_DD2" };
static char *D_8008156C[] = { "RY_WF1" };
static char *D_80081570[] = { "RY_WF2" };
static char *D_80081574[] = { "RY_GP1" };
static char *D_80081578[] = { "RY_GP2" };
static char *D_8008157C[] = { "RY_GameOver" };
static char *D_80081580[] = { "RY_SMlose" };
static char *D_80081584[] = { "RY_KBlose" };
static char *D_80081588[] = { "RY_KMlose" };
static char *D_8008158C[] = { "RY_EClose" };
static char *D_80081590[] = { "RY_SMWin" };
static char *D_80081594[] = { "RY_KBWin" };
static char *D_80081598[] = { "RY_KMWin" };
static char *D_8008159C[] = { "RY_ECWin" };
static char *D_800815A0[] = { "RY_Next1" };
static char *D_800815A4[] = { "RY_Next2" };
static char *D_800815A8[] = { "RY_Next3" };
static char *D_800815AC[] = { "RY_Intro" };
static char *D_800815B0[] = { "RY_Models" };
static char *D_800815B4[] = { "RY_YouBet" };
static char *D_800815B8[] = { "RY_Contestant1" };
static char *D_800815BC[] = { "RY_Contestant2" };
static char *D_800815C0[] = { "RY_Contestant3" };
static char *D_800815C4[] = { "RY_Contestant4" };
static char *D_800815C8[] = { "RY_ECinsert" };
static char *D_800815CC[] = { "RY_SMinsert" };
static char *D_800815D0[] = { "RY_KBinsert" };
static char *D_800815D4[] = { "RY_KMinsert" };
static char *D_800815D8[] = { "RY_ECIntro1" };
static char *D_800815DC[] = { "RY_ECIntro2" };
static char *D_800815E0[] = { "RY_KMIntro1" };
static char *D_800815E4[] = { "RY_KMIntro2" };
static char *D_800815E8[] = { "RY_KBIntro1" };
static char *D_800815EC[] = { "RY_KBIntro2" };
static char *D_800815F0[] = { "RY_SMIntro1" };
static char *D_800815F4[] = { "RY_SMIntro2" };
static char *D_800815F8[] = { "EC_PRoffStage" };
static char *D_800815FC[] = { "MU_QU" };
static char *D_80081600[] = { "MU_AN" };
static char *D_80081604[] = { "KM_Think1" };
static char *D_80081608[] = { "KM_Think2" };
static char *D_8008160C[] = { "KM_Think3" };
static char *D_80081610[] = { "KM_Think4" };
static char *D_80081614[] = { "KM_choose1" };
static char *D_80081618[] = { "KM_choose2" };
static char *D_8008161C[] = { "KM_choose3" };
static char *D_80081620[] = { "KM_choose4" };
static char *D_80081624[] = { "KM_choose5" };
static char *D_80081628[] = { "KM_choose6" };
static char *D_8008162C[] = { "KM_choose7" };
static char *D_80081630[] = { "KM_choose8" };
static char *D_80081634[] = { "SM_Think1" };
static char *D_80081638[] = { "SM_Think2" };
static char *D_8008163C[] = { "SM_Think3" };
static char *D_80081640[] = { "SM_Think4" };
static char *D_80081644[] = { "SM_choose1" };
static char *D_80081648[] = { "SM_choose2" };
static char *D_8008164C[] = { "SM_choose3" };
static char *D_80081650[] = { "SM_choose4" };
static char *D_80081654[] = { "SM_choose5" };
static char *D_80081658[] = { "SM_choose6" };
static char *D_8008165C[] = { "SM_choose7" };
static char *D_80081660[] = { "SM_choose8" };
static char *D_80081664[] = { "EC_Think1" };
static char *D_80081668[] = { "EC_Think2" };
static char *D_8008166C[] = { "EC_Think3" };
static char *D_80081670[] = { "EC_Think4" };
static char *D_80081674[] = { "EC_choose1" };
static char *D_80081678[] = { "EC_choose2" };
static char *D_8008167C[] = { "EC_choose3" };
static char *D_80081680[] = { "EC_choose4" };
static char *D_80081684[] = { "EC_choose5" };
static char *D_80081688[] = { "EC_choose6" };
static char *D_8008168C[] = { "EC_choose7" };
static char *D_80081690[] = { "EC_choose8" };
static char *D_80081694[] = { "KB_Think1" };
static char *D_80081698[] = { "KB_Think2" };
static char *D_8008169C[] = { "KB_Think3" };
static char *D_800816A0[] = { "KB_Think4" };
static char *D_800816A4[] = { "KB_choose1" };
static char *D_800816A8[] = { "KB_choose2" };
static char *D_800816AC[] = { "KB_choose3" };
static char *D_800816B0[] = { "KB_choose4" };
static char *D_800816B4[] = { "KB_choose5" };
static char *D_800816B8[] = { "KB_choose6" };
static char *D_800816BC[] = { "KB_choose7" };
static char *D_800816C0[] = { "KB_choose8" };
static char *D_800816C4[] = { "MU_CC" };
static char *D_800816C8[] = { "MU_TGEnd" };
static char *D_800816CC[] = { "AL_buzzin" };
static char *D_800816D0[] = { "AL_correct" };
static char *D_800816D4[] = { "AL_Cursor" };
static char *D_800816D8[] = { "AL_incorrect" };
static char *D_800816DC[] = { "AL_shaft" };
static char *D_800816E0[] = { "AL_shafting" };
static char *D_800816E4[] = { "AL_tick" };
static char *D_800816E8[] = { "AL_timeout" };
static char *D_800816EC[] = { "AL_warning" };
static char *D_800816F0[] = { "AL_Footstep" };
static char *D_800816F4[] = { "CR_cheerLoudLp1" };
static char *D_800816F8[] = { "CR_cheerLoudLp1" };
static char *D_800816FC[] = { "CR_cheerLoudLp1" };
static char *D_80081700[] = { "CR_booLp1" };
static char *D_80081704[] = { "CR_applauseLoudLp1" };
static char *D_80081708[] = { "CR_applauseLoudLp1" };
static char *D_8008170C[] = { "CR_applauseLoudLp1" };
static char *D_80081710[] = { "CR_laughLp1" };
static char *D_80081714[] = { "CR_oooh1" };
static char *D_80081718[] = { "CR_awww1" };
static char *D_8008171C[] = { "CR_gasp1" };
static char *D_80081720[] = { "CR_ewww1" };
static char *D_80081724[] = { "CR_hooray1" };
static char *D_80081728[] = { "MU_DD" };
static char *D_8008172C[] = { "MU_WFHit" };
static char *D_80081730[] = { "CF_Wrong01" };
static char *D_80081734[] = { "CF_Wrong02" };
static char *D_80081738[] = { "CF_Wrong03" };
static char *D_8008173C[] = { "CF_Wrong04" };
static char *D_80081740[] = { "CF_Wrong05" };
static char *D_80081744[] = { "CF_Wrong06" };
static char *D_80081748[] = { "CF_Wrong07" };
static char *D_8008174C[] = { "CF_Wrong08" };
static char *D_80081750[] = { "CF_Wrong09" };
static char *D_80081754[] = { "CF_Wrong10" };
static char *D_80081758[] = { "CF_Wrong11" };
static char *D_8008175C[] = { "CF_Wrong12" };
static char *D_80081760[] = { "CF_Wrong13" };
static char *D_80081764[] = { "CF_Wrong14" };
static char *D_80081768[] = { "CF_Wrong15" };
static char *D_8008176C[] = { "CF_Wrong16" };
static char *D_80081770[] = { "CF_Right01" };
static char *D_80081774[] = { "CF_Right02" };
static char *D_80081778[] = { "CF_Right03" };
static char *D_8008177C[] = { "CF_Right04" };
static char *D_80081780[] = { "CF_Right05" };
static char *D_80081784[] = { "CF_Right06" };
static char *D_80081788[] = { "CF_Right07" };
static char *D_8008178C[] = { "CF_Right08" };
static char *D_80081790[] = { "CF_Right09" };
static char *D_80081794[] = { "CF_Right10" };
static char *D_80081798[] = { "CF_Right11" };
static char *D_8008179C[] = { "CF_Right12" };
static char *D_800817A0[] = { "CF_Right13" };
static char *D_800817A4[] = { "CF_Right14" };
static char *D_800817A8[] = { "CF_Right15" };
static char *D_800817AC[] = { "CF_Interupt01" };
static char *D_800817B0[] = { "CF_Interupt02" };
static char *D_800817B4[] = { "CF_Interupt03" };
static char *D_800817B8[] = { "CF_Interupt04" };
static char *D_800817BC[] = { "CF_Interupt05" };
static char *D_800817C0[] = { "CF_Interupt06" };
static char *D_800817C4[] = { "CF_Interupt07" };
static char *D_800817C8[] = { "CF_Interupt08" };
static char *D_800817CC[] = { "CF_Interupt09" };
static char *D_800817D0[] = { "CF_Interupt10" };
static char *D_800817D4[] = { "CF_Interupt11" };
static char *D_800817D8[] = { "CF_Interupt12" };
static char *D_800817DC[] = { "CF_Interupt13" };
static char *D_800817E0[] = { "CF_Interupt14" };
static char *D_800817E4[] = { "CF_Interupt15" };
static char *D_800817E8[] = { "CF_Interupt16" };
static char *D_800817EC[] = { "CF_WFwin1" };
static char *D_800817F0[] = { "CF_WFwin2" };
static char *D_800817F4[] = { "CF_WFwin3" };
static char *D_800817F8[] = { "CF_WFNothing" };
static char *D_800817FC[] = { "CF_WFlose1" };
static char *D_80081800[] = { "CF_WFlose2" };
static char *D_80081804[] = { "CF_continue1" };
static char *D_80081808[] = { "CF_continue2" };
static char *D_8008180C[] = { "CF_Miss1" };
static char *D_80081810[] = { "CF_Miss2" };
static char *D_80081814[] = { "CF_timeUp1" };
static char *D_80081818[] = { "CF_timeUp2" };
static char *D_8008181C[] = { "CF_timeUp3" };
static char *D_80081820[] = { "CF_Rush1" };
static char *D_80081824[] = { "CF_Rush2" };
static char *D_80081828[] = { "CF_Rush3" };
static char *D_8008182C[] = { "MU_PRHit" };
static char *D_80081830[] = { "MU_FRHit" };
static char *D_80081834[] = { "AL_Text" };
static char *D_80081838[] = { "RY_MGRules1" };
static char *D_8008183C[] = { "RY_MGRules2" };
static char *D_80081840[] = { "RY_MGRules3" };
static char *D_80081844[] = { "RY_MGstart1" };
static char *D_80081848[] = { "RY_MGstart2" };
static char *D_8008184C[] = { "RY_MGstart3" };
static char *D_80081850[] = { "RY_MGstart4" };
static char *D_80081854[] = { "MU_CR" };
static char *D_80081858[] = { "CF_GameOver1" };
static char *D_8008185C[] = { "CF_GameOver2" };
static char *D_80081860[] = { "RY_SMwin1" };
static char *D_80081864[] = { "RY_SMwin2" };
static char *D_80081868[] = { "RY_SMwin3" };
static char *D_8008186C[] = { "RY_KBwin1" };
static char *D_80081870[] = { "RY_KBwin2" };
static char *D_80081874[] = { "RY_KBwin3" };
static char *D_80081878[] = { "RY_KMwin1" };
static char *D_8008187C[] = { "RY_KMwin2" };
static char *D_80081880[] = { "RY_KMwin3" };
static char *D_80081884[] = { "RY_ECwin1" };
static char *D_80081888[] = { "RY_ECwin2" };
static char *D_8008188C[] = { "RY_ECwin3" };
static char *D_80081890[] = { "MU_WF" };
static char *D_80081894[] = { "RY_Next" };
static char *D_80081898[] = { "RY_Sure" };
static char *D_8008189C[] = { "C01Q01" };
static char *D_800818A0[] = { "C01Q02" };
static char *D_800818A4[] = { "C01Q03" };
static char *D_800818A8[] = { "C01Q04" };
static char *D_800818AC[] = { "C01Q05" };
static char *D_800818B0[] = { "C01Q06" };
static char *D_800818B4[] = { "C01Q07" };
static char *D_800818B8[] = { "C01Q08" };
static char *D_800818BC[] = { "C01Q09" };
static char *D_800818C0[] = { "C01Q10" };
static char *D_800818C4[] = { "C01Q11" };
static char *D_800818C8[] = { "C01Q12" };
static char *D_800818CC[] = { "C02Q01" };
static char *D_800818D0[] = { "C02Q02" };
static char *D_800818D4[] = { "C02Q03" };
static char *D_800818D8[] = { "C02Q04" };
static char *D_800818DC[] = { "C02Q05" };
static char *D_800818E0[] = { "C02Q06" };
static char *D_800818E4[] = { "C02Q07" };
static char *D_800818E8[] = { "C02Q08" };
static char *D_800818EC[] = { "C02Q09" };
static char *D_800818F0[] = { "C02Q10" };
static char *D_800818F4[] = { "C02Q11" };
static char *D_800818F8[] = { "C02Q12" };
static char *D_800818FC[] = { "C03Q01" };
static char *D_80081900[] = { "C03Q02" };
static char *D_80081904[] = { "C03Q03" };
static char *D_80081908[] = { "C03Q04" };
static char *D_8008190C[] = { "C03Q05" };
static char *D_80081910[] = { "C03Q06" };
static char *D_80081914[] = { "C03Q07" };
static char *D_80081918[] = { "C03Q08" };
static char *D_8008191C[] = { "C03Q09" };
static char *D_80081920[] = { "C03Q10" };
static char *D_80081924[] = { "C03Q11" };
static char *D_80081928[] = { "C03Q12" };
static char *D_8008192C[] = { "C04Q01" };
static char *D_80081930[] = { "C04Q02" };
static char *D_80081934[] = { "C04Q03" };
static char *D_80081938[] = { "C04Q04" };
static char *D_8008193C[] = { "C04Q05" };
static char *D_80081940[] = { "C04Q06" };
static char *D_80081944[] = { "C04Q07" };
static char *D_80081948[] = { "C04Q08" };
static char *D_8008194C[] = { "C04Q09" };
static char *D_80081950[] = { "C04Q10" };
static char *D_80081954[] = { "C04Q11" };
static char *D_80081958[] = { "C04Q12" };
static char *D_8008195C[] = { "C05Q01" };
static char *D_80081960[] = { "C05Q02" };
static char *D_80081964[] = { "C05Q03" };
static char *D_80081968[] = { "C05Q04" };
static char *D_8008196C[] = { "C05Q05" };
static char *D_80081970[] = { "C05Q06" };
static char *D_80081974[] = { "C05Q07" };
static char *D_80081978[] = { "C05Q08" };
static char *D_8008197C[] = { "C05Q09" };
static char *D_80081980[] = { "C05Q10" };
static char *D_80081984[] = { "C05Q11" };
static char *D_80081988[] = { "C05Q12" };
static char *D_8008198C[] = { "C06Q01" };
static char *D_80081990[] = { "C06Q02" };
static char *D_80081994[] = { "C06Q03" };
static char *D_80081998[] = { "C06Q04" };
static char *D_8008199C[] = { "C06Q05" };
static char *D_800819A0[] = { "C06Q06" };
static char *D_800819A4[] = { "C06Q07" };
static char *D_800819A8[] = { "C06Q08" };
static char *D_800819AC[] = { "C06Q09" };
static char *D_800819B0[] = { "C06Q10" };
static char *D_800819B4[] = { "C06Q11" };
static char *D_800819B8[] = { "C06Q12" };
static char *D_800819BC[] = { "C07Q01" };
static char *D_800819C0[] = { "C07Q02" };
static char *D_800819C4[] = { "C07Q03" };
static char *D_800819C8[] = { "C07Q04" };
static char *D_800819CC[] = { "C07Q05" };
static char *D_800819D0[] = { "C07Q06" };
static char *D_800819D4[] = { "C07Q07" };
static char *D_800819D8[] = { "C07Q08" };
static char *D_800819DC[] = { "C07Q09" };
static char *D_800819E0[] = { "C07Q10" };
static char *D_800819E4[] = { "C07Q11" };
static char *D_800819E8[] = { "C07Q12" };
static char *D_800819EC[] = { "C08Q01" };
static char *D_800819F0[] = { "C08Q02" };
static char *D_800819F4[] = { "C08Q03" };
static char *D_800819F8[] = { "C08Q04" };
static char *D_800819FC[] = { "C08Q05" };
static char *D_80081A00[] = { "C08Q06" };
static char *D_80081A04[] = { "C08Q07" };
static char *D_80081A08[] = { "C08Q08" };
static char *D_80081A0C[] = { "C08Q09" };
static char *D_80081A10[] = { "C08Q10" };
static char *D_80081A14[] = { "C08Q11" };
static char *D_80081A18[] = { "C08Q12" };
static char *D_80081A1C[] = { "C09Q01" };
static char *D_80081A20[] = { "C09Q02" };
static char *D_80081A24[] = { "C09Q03" };
static char *D_80081A28[] = { "C09Q04" };
static char *D_80081A2C[] = { "C09Q05" };
static char *D_80081A30[] = { "C09Q06" };
static char *D_80081A34[] = { "C09Q07" };
static char *D_80081A38[] = { "C09Q08" };
static char *D_80081A3C[] = { "C09Q09" };
static char *D_80081A40[] = { "C09Q10" };
static char *D_80081A44[] = { "C09Q11" };
static char *D_80081A48[] = { "C09Q12" };
static char *D_80081A4C[] = { "C10Q01" };
static char *D_80081A50[] = { "C10Q02" };
static char *D_80081A54[] = { "C10Q03" };
static char *D_80081A58[] = { "C10Q04" };
static char *D_80081A5C[] = { "C10Q05" };
static char *D_80081A60[] = { "C10Q06" };
static char *D_80081A64[] = { "C10Q07" };
static char *D_80081A68[] = { "C10Q08" };
static char *D_80081A6C[] = { "C10Q09" };
static char *D_80081A70[] = { "C10Q10" };
static char *D_80081A74[] = { "C10Q11" };
static char *D_80081A78[] = { "C10Q12" };
static char *D_80081A7C[] = { "C11Q01" };
static char *D_80081A80[] = { "C11Q02" };
static char *D_80081A84[] = { "C11Q03" };
static char *D_80081A88[] = { "C11Q04" };
static char *D_80081A8C[] = { "C11Q05" };
static char *D_80081A90[] = { "C11Q06" };
static char *D_80081A94[] = { "C11Q07" };
static char *D_80081A98[] = { "C11Q08" };
static char *D_80081A9C[] = { "C11Q09" };
static char *D_80081AA0[] = { "C11Q10" };
static char *D_80081AA4[] = { "C11Q11" };
static char *D_80081AA8[] = { "C11Q12" };
static char *D_80081AAC[] = { "C12Q01" };
static char *D_80081AB0[] = { "C12Q02" };
static char *D_80081AB4[] = { "C12Q03" };
static char *D_80081AB8[] = { "C12Q04" };
static char *D_80081ABC[] = { "C12Q05" };
static char *D_80081AC0[] = { "C12Q06" };
static char *D_80081AC4[] = { "C12Q07" };
static char *D_80081AC8[] = { "C12Q08" };
static char *D_80081ACC[] = { "C12Q09" };
static char *D_80081AD0[] = { "C12Q10" };
static char *D_80081AD4[] = { "C12Q11" };
static char *D_80081AD8[] = { "C12Q12" };
static char *D_80081ADC[] = { "C13Q01" };
static char *D_80081AE0[] = { "C13Q02" };
static char *D_80081AE4[] = { "C13Q03" };
static char *D_80081AE8[] = { "C13Q04" };
static char *D_80081AEC[] = { "C13Q05" };
static char *D_80081AF0[] = { "C13Q06" };
static char *D_80081AF4[] = { "C13Q07" };
static char *D_80081AF8[] = { "C13Q08" };
static char *D_80081AFC[] = { "C13Q09" };
static char *D_80081B00[] = { "C13Q10" };
static char *D_80081B04[] = { "C13Q11" };
static char *D_80081B08[] = { "C13Q12" };
static char *D_80081B0C[] = { "C14Q01" };
static char *D_80081B10[] = { "C14Q02" };
static char *D_80081B14[] = { "C14Q03" };
static char *D_80081B18[] = { "C14Q04" };
static char *D_80081B1C[] = { "C14Q05" };
static char *D_80081B20[] = { "C14Q06" };
static char *D_80081B24[] = { "C14Q07" };
static char *D_80081B28[] = { "C14Q08" };
static char *D_80081B2C[] = { "C14Q09" };
static char *D_80081B30[] = { "C14Q10" };
static char *D_80081B34[] = { "C14Q11" };
static char *D_80081B38[] = { "C14Q12" };
static char *D_80081B3C[] = { "C15Q01" };
static char *D_80081B40[] = { "C15Q02" };
static char *D_80081B44[] = { "C15Q03" };
static char *D_80081B48[] = { "C15Q04" };
static char *D_80081B4C[] = { "C15Q05" };
static char *D_80081B50[] = { "C15Q06" };
static char *D_80081B54[] = { "C15Q07" };
static char *D_80081B58[] = { "C15Q08" };
static char *D_80081B5C[] = { "C15Q09" };
static char *D_80081B60[] = { "C15Q10" };
static char *D_80081B64[] = { "C15Q11" };
static char *D_80081B68[] = { "C15Q12" };
static char *D_80081B6C[] = { "C16Q01" };
static char *D_80081B70[] = { "C16Q02" };
static char *D_80081B74[] = { "C16Q03" };
static char *D_80081B78[] = { "C16Q04" };
static char *D_80081B7C[] = { "C16Q05" };
static char *D_80081B80[] = { "C16Q06" };
static char *D_80081B84[] = { "C16Q07" };
static char *D_80081B88[] = { "C16Q08" };
static char *D_80081B8C[] = { "C16Q09" };
static char *D_80081B90[] = { "C16Q10" };
static char *D_80081B94[] = { "C16Q11" };
static char *D_80081B98[] = { "C16Q12" };
static char *D_80081B9C[] = { "C17Q01" };
static char *D_80081BA0[] = { "C17Q02" };
static char *D_80081BA4[] = { "C17Q03" };
static char *D_80081BA8[] = { "C17Q04" };
static char *D_80081BAC[] = { "C17Q05" };
static char *D_80081BB0[] = { "C17Q06" };
static char *D_80081BB4[] = { "C17Q07" };
static char *D_80081BB8[] = { "C17Q08" };
static char *D_80081BBC[] = { "C17Q09" };
static char *D_80081BC0[] = { "C17Q10" };
static char *D_80081BC4[] = { "C17Q11" };
static char *D_80081BC8[] = { "C17Q12" };
static char *D_80081BCC[] = { "C18Q01" };
static char *D_80081BD0[] = { "C18Q02" };
static char *D_80081BD4[] = { "C18Q03" };
static char *D_80081BD8[] = { "C18Q04" };
static char *D_80081BDC[] = { "C18Q05" };
static char *D_80081BE0[] = { "C18Q06" };
static char *D_80081BE4[] = { "C18Q07" };
static char *D_80081BE8[] = { "C18Q08" };
static char *D_80081BEC[] = { "C18Q09" };
static char *D_80081BF0[] = { "C18Q10" };
static char *D_80081BF4[] = { "C18Q11" };
static char *D_80081BF8[] = { "C18Q12" };
static char *D_80081BFC[] = { "C19Q01" };
static char *D_80081C00[] = { "C19Q02" };
static char *D_80081C04[] = { "C19Q03" };
static char *D_80081C08[] = { "C19Q04" };
static char *D_80081C0C[] = { "C19Q05" };
static char *D_80081C10[] = { "C19Q06" };
static char *D_80081C14[] = { "C19Q07" };
static char *D_80081C18[] = { "C19Q08" };
static char *D_80081C1C[] = { "C19Q09" };
static char *D_80081C20[] = { "C19Q10" };
static char *D_80081C24[] = { "C19Q11" };
static char *D_80081C28[] = { "C19Q12" };
static char *D_80081C2C[] = { "C20Q01" };
static char *D_80081C30[] = { "C20Q02" };
static char *D_80081C34[] = { "C20Q03" };
static char *D_80081C38[] = { "C20Q04" };
static char *D_80081C3C[] = { "C20Q05" };
static char *D_80081C40[] = { "C20Q06" };
static char *D_80081C44[] = { "C20Q07" };
static char *D_80081C48[] = { "C20Q08" };
static char *D_80081C4C[] = { "C20Q09" };
static char *D_80081C50[] = { "C20Q10" };
static char *D_80081C54[] = { "C20Q11" };
static char *D_80081C58[] = { "C20Q12" };
static char *D_80081C5C[] = { "C21Q01" };
static char *D_80081C60[] = { "C21Q02" };
static char *D_80081C64[] = { "C21Q03" };
static char *D_80081C68[] = { "C21Q04" };
static char *D_80081C6C[] = { "C21Q05" };
static char *D_80081C70[] = { "C21Q06" };
static char *D_80081C74[] = { "C21Q07" };
static char *D_80081C78[] = { "C21Q08" };
static char *D_80081C7C[] = { "C21Q09" };
static char *D_80081C80[] = { "C21Q10" };
static char *D_80081C84[] = { "C21Q11" };
static char *D_80081C88[] = { "C21Q12" };
static char *D_80081C8C[] = { "C22Q01" };
static char *D_80081C90[] = { "C22Q02" };
static char *D_80081C94[] = { "C22Q03" };
static char *D_80081C98[] = { "C22Q04" };
static char *D_80081C9C[] = { "C22Q05" };
static char *D_80081CA0[] = { "C22Q06" };
static char *D_80081CA4[] = { "C22Q07" };
static char *D_80081CA8[] = { "C22Q08" };
static char *D_80081CAC[] = { "C22Q09" };
static char *D_80081CB0[] = { "C22Q10" };
static char *D_80081CB4[] = { "C22Q11" };
static char *D_80081CB8[] = { "C22Q12" };
static char *D_80081CBC[] = { "C23Q01" };
static char *D_80081CC0[] = { "C23Q02" };
static char *D_80081CC4[] = { "C23Q03" };
static char *D_80081CC8[] = { "C23Q04" };
static char *D_80081CCC[] = { "C23Q05" };
static char *D_80081CD0[] = { "C23Q06" };
static char *D_80081CD4[] = { "C23Q07" };
static char *D_80081CD8[] = { "C23Q08" };
static char *D_80081CDC[] = { "C23Q09" };
static char *D_80081CE0[] = { "C23Q10" };
static char *D_80081CE4[] = { "C23Q11" };
static char *D_80081CE8[] = { "C23Q12" };
static char *D_80081CEC[] = { "C24Q01" };
static char *D_80081CF0[] = { "C24Q02" };
static char *D_80081CF4[] = { "C24Q03" };
static char *D_80081CF8[] = { "C24Q04" };
static char *D_80081CFC[] = { "C24Q05" };
static char *D_80081D00[] = { "C24Q06" };
static char *D_80081D04[] = { "C24Q07" };
static char *D_80081D08[] = { "C24Q08" };
static char *D_80081D0C[] = { "C24Q09" };
static char *D_80081D10[] = { "C24Q10" };
static char *D_80081D14[] = { "C24Q11" };
static char *D_80081D18[] = { "C24Q12" };
static char *D_80081D1C[] = { "C25Q01" };
static char *D_80081D20[] = { "C25Q02" };
static char *D_80081D24[] = { "C25Q03" };
static char *D_80081D28[] = { "C25Q04" };
static char *D_80081D2C[] = { "C25Q05" };
static char *D_80081D30[] = { "C25Q06" };
static char *D_80081D34[] = { "C25Q07" };
static char *D_80081D38[] = { "C25Q08" };
static char *D_80081D3C[] = { "C25Q09" };
static char *D_80081D40[] = { "C25Q10" };
static char *D_80081D44[] = { "C25Q11" };
static char *D_80081D48[] = { "C25Q12" };
static char *D_80081D4C[] = { "C26Q01" };
static char *D_80081D50[] = { "C26Q02" };
static char *D_80081D54[] = { "C26Q03" };
static char *D_80081D58[] = { "C26Q04" };
static char *D_80081D5C[] = { "C26Q05" };
static char *D_80081D60[] = { "C26Q06" };
static char *D_80081D64[] = { "C26Q07" };
static char *D_80081D68[] = { "C26Q08" };
static char *D_80081D6C[] = { "C26Q09" };
static char *D_80081D70[] = { "C26Q10" };
static char *D_80081D74[] = { "C26Q11" };
static char *D_80081D78[] = { "C26Q12" };
static char *D_80081D7C[] = { "C27Q01" };
static char *D_80081D80[] = { "C27Q02" };
static char *D_80081D84[] = { "C27Q03" };
static char *D_80081D88[] = { "C27Q04" };
static char *D_80081D8C[] = { "C27Q05" };
static char *D_80081D90[] = { "C27Q06" };
static char *D_80081D94[] = { "C27Q07" };
static char *D_80081D98[] = { "C27Q08" };
static char *D_80081D9C[] = { "C27Q09" };
static char *D_80081DA0[] = { "C27Q10" };
static char *D_80081DA4[] = { "C27Q11" };
static char *D_80081DA8[] = { "C27Q12" };
static char *D_80081DAC[] = { "C28Q01" };
static char *D_80081DB0[] = { "C28Q02" };
static char *D_80081DB4[] = { "C28Q03" };
static char *D_80081DB8[] = { "C28Q04" };
static char *D_80081DBC[] = { "C28Q05" };
static char *D_80081DC0[] = { "C28Q06" };
static char *D_80081DC4[] = { "C28Q07" };
static char *D_80081DC8[] = { "C28Q08" };
static char *D_80081DCC[] = { "C28Q09" };
static char *D_80081DD0[] = { "C28Q10" };
static char *D_80081DD4[] = { "C28Q11" };
static char *D_80081DD8[] = { "C28Q12" };
static char *D_80081DDC[] = { "C29Q01" };
static char *D_80081DE0[] = { "C29Q02" };
static char *D_80081DE4[] = { "C29Q03" };
static char *D_80081DE8[] = { "C29Q04" };
static char *D_80081DEC[] = { "C29Q05" };
static char *D_80081DF0[] = { "C29Q06" };
static char *D_80081DF4[] = { "C29Q07" };
static char *D_80081DF8[] = { "C29Q08" };
static char *D_80081DFC[] = { "C29Q09" };
static char *D_80081E00[] = { "C29Q10" };
static char *D_80081E04[] = { "C29Q11" };
static char *D_80081E08[] = { "C29Q12" };
static char *D_80081E0C[] = { "C30Q01" };
static char *D_80081E10[] = { "C30Q02" };
static char *D_80081E14[] = { "C30Q03" };
static char *D_80081E18[] = { "C30Q04" };
static char *D_80081E1C[] = { "C30Q05" };
static char *D_80081E20[] = { "C30Q06" };
static char *D_80081E24[] = { "C30Q07" };
static char *D_80081E28[] = { "C30Q08" };
static char *D_80081E2C[] = { "C30Q09" };
static char *D_80081E30[] = { "C30Q10" };
static char *D_80081E34[] = { "C30Q11" };
static char *D_80081E38[] = { "C30Q12" };
static char *D_80081E3C[] = { "C31Q01" };
static char *D_80081E40[] = { "C31Q02" };
static char *D_80081E44[] = { "C31Q03" };
static char *D_80081E48[] = { "C31Q04" };
static char *D_80081E4C[] = { "C31Q05" };
static char *D_80081E50[] = { "C31Q06" };
static char *D_80081E54[] = { "C31Q07" };
static char *D_80081E58[] = { "C31Q08" };
static char *D_80081E5C[] = { "C31Q09" };
static char *D_80081E60[] = { "C31Q10" };
static char *D_80081E64[] = { "C31Q11" };
static char *D_80081E68[] = { "C31Q12" };
static char *D_80081E6C[] = { "C32Q01" };
static char *D_80081E70[] = { "C32Q02" };
static char *D_80081E74[] = { "C32Q03" };
static char *D_80081E78[] = { "C32Q04" };
static char *D_80081E7C[] = { "C32Q05" };
static char *D_80081E80[] = { "C32Q06" };
static char *D_80081E84[] = { "C32Q07" };
static char *D_80081E88[] = { "C32Q08" };
static char *D_80081E8C[] = { "C32Q09" };
static char *D_80081E90[] = { "C32Q10" };
static char *D_80081E94[] = { "C32Q11" };
static char *D_80081E98[] = { "C32Q12" };
static char *D_80081E9C[] = { "C33Q01" };
static char *D_80081EA0[] = { "C33Q02" };
static char *D_80081EA4[] = { "C33Q03" };
static char *D_80081EA8[] = { "C33Q04" };
static char *D_80081EAC[] = { "C33Q05" };
static char *D_80081EB0[] = { "C33Q06" };
static char *D_80081EB4[] = { "C33Q07" };
static char *D_80081EB8[] = { "C33Q08" };
static char *D_80081EBC[] = { "C33Q09" };
static char *D_80081EC0[] = { "C33Q10" };
static char *D_80081EC4[] = { "C33Q11" };
static char *D_80081EC8[] = { "C33Q12" };
static char *D_80081ECC[] = { "C34Q01" };
static char *D_80081ED0[] = { "C34Q02" };
static char *D_80081ED4[] = { "C34Q03" };
static char *D_80081ED8[] = { "C34Q04" };
static char *D_80081EDC[] = { "C34Q05" };
static char *D_80081EE0[] = { "C34Q06" };
static char *D_80081EE4[] = { "C34Q07" };
static char *D_80081EE8[] = { "C34Q08" };
static char *D_80081EEC[] = { "C34Q09" };
static char *D_80081EF0[] = { "C34Q10" };
static char *D_80081EF4[] = { "C34Q11" };
static char *D_80081EF8[] = { "C34Q12" };
static char *D_80081EFC[] = { "C35Q01" };
static char *D_80081F00[] = { "C35Q02" };
static char *D_80081F04[] = { "C35Q03" };
static char *D_80081F08[] = { "C35Q04" };
static char *D_80081F0C[] = { "C35Q05" };
static char *D_80081F10[] = { "C35Q06" };
static char *D_80081F14[] = { "C35Q07" };
static char *D_80081F18[] = { "C35Q08" };
static char *D_80081F1C[] = { "C35Q09" };
static char *D_80081F20[] = { "C35Q10" };
static char *D_80081F24[] = { "C35Q11" };
static char *D_80081F28[] = { "C35Q12" };
static char *D_80081F2C[] = { "C36Q01" };
static char *D_80081F30[] = { "C36Q02" };
static char *D_80081F34[] = { "C36Q03" };
static char *D_80081F38[] = { "C36Q04" };
static char *D_80081F3C[] = { "C36Q05" };
static char *D_80081F40[] = { "C36Q06" };
static char *D_80081F44[] = { "C36Q07" };
static char *D_80081F48[] = { "C36Q08" };
static char *D_80081F4C[] = { "C36Q09" };
static char *D_80081F50[] = { "C36Q10" };
static char *D_80081F54[] = { "C36Q11" };
static char *D_80081F58[] = { "C36Q12" };
static char *D_80081F5C[] = { "C37Q01" };
static char *D_80081F60[] = { "C37Q02" };
static char *D_80081F64[] = { "C37Q03" };
static char *D_80081F68[] = { "C37Q04" };
static char *D_80081F6C[] = { "C37Q05" };
static char *D_80081F70[] = { "C37Q06" };
static char *D_80081F74[] = { "C37Q07" };
static char *D_80081F78[] = { "C37Q08" };
static char *D_80081F7C[] = { "C37Q09" };
static char *D_80081F80[] = { "C37Q10" };
static char *D_80081F84[] = { "C37Q11" };
static char *D_80081F88[] = { "C37Q12" };
static char *D_80081F8C[] = { "C38Q01" };
static char *D_80081F90[] = { "C38Q02" };
static char *D_80081F94[] = { "C38Q03" };
static char *D_80081F98[] = { "C38Q04" };
static char *D_80081F9C[] = { "C38Q05" };
static char *D_80081FA0[] = { "C38Q06" };
static char *D_80081FA4[] = { "C38Q07" };
static char *D_80081FA8[] = { "C38Q08" };
static char *D_80081FAC[] = { "C38Q09" };
static char *D_80081FB0[] = { "C38Q10" };
static char *D_80081FB4[] = { "C38Q11" };
static char *D_80081FB8[] = { "C38Q12" };
static char *D_80081FBC[] = { "C39Q01" };
static char *D_80081FC0[] = { "C39Q02" };
static char *D_80081FC4[] = { "C39Q03" };
static char *D_80081FC8[] = { "C39Q04" };
static char *D_80081FCC[] = { "C39Q05" };
static char *D_80081FD0[] = { "C39Q06" };
static char *D_80081FD4[] = { "C39Q07" };
static char *D_80081FD8[] = { "C39Q08" };
static char *D_80081FDC[] = { "C39Q09" };
static char *D_80081FE0[] = { "C39Q10" };
static char *D_80081FE4[] = { "C39Q11" };
static char *D_80081FE8[] = { "C39Q12" };
static char *D_80081FEC[] = { "C40Q01" };
static char *D_80081FF0[] = { "C40Q02" };
static char *D_80081FF4[] = { "C40Q03" };
static char *D_80081FF8[] = { "C40Q04" };
static char *D_80081FFC[] = { "C40Q05" };
static char *D_80082000[] = { "C40Q06" };
static char *D_80082004[] = { "C40Q07" };
static char *D_80082008[] = { "C40Q08" };
static char *D_8008200C[] = { "C40Q09" };
static char *D_80082010[] = { "C40Q10" };
static char *D_80082014[] = { "C40Q11" };
static char *D_80082018[] = { "C40Q12" };
static char *D_8008201C[] = { "C41Q01" };
static char *D_80082020[] = { "C41Q02" };
static char *D_80082024[] = { "C41Q03" };
static char *D_80082028[] = { "C41Q04" };
static char *D_8008202C[] = { "C41Q05" };
static char *D_80082030[] = { "C41Q06" };
static char *D_80082034[] = { "C41Q07" };
static char *D_80082038[] = { "C41Q08" };
static char *D_8008203C[] = { "C41Q09" };
static char *D_80082040[] = { "C41Q10" };
static char *D_80082044[] = { "C41Q11" };
static char *D_80082048[] = { "C41Q12" };
static char *D_8008204C[] = { "C42Q01" };
static char *D_80082050[] = { "C42Q02" };
static char *D_80082054[] = { "C42Q03" };
static char *D_80082058[] = { "C42Q04" };
static char *D_8008205C[] = { "C42Q05" };
static char *D_80082060[] = { "C42Q06" };
static char *D_80082064[] = { "C42Q07" };
static char *D_80082068[] = { "C42Q08" };
static char *D_8008206C[] = { "C42Q09" };
static char *D_80082070[] = { "C42Q10" };
static char *D_80082074[] = { "C42Q11" };
static char *D_80082078[] = { "C42Q12" };
static char *D_8008207C[] = { "C43Q01" };
static char *D_80082080[] = { "C43Q02" };
static char *D_80082084[] = { "C43Q03" };
static char *D_80082088[] = { "C43Q04" };
static char *D_8008208C[] = { "C43Q05" };
static char *D_80082090[] = { "C43Q06" };
static char *D_80082094[] = { "C43Q07" };
static char *D_80082098[] = { "C43Q08" };
static char *D_8008209C[] = { "C43Q09" };
static char *D_800820A0[] = { "C43Q10" };
static char *D_800820A4[] = { "C43Q11" };
static char *D_800820A8[] = { "C43Q12" };
static char *D_800820AC[] = { "C44Q01" };
static char *D_800820B0[] = { "C44Q02" };
static char *D_800820B4[] = { "C44Q03" };
static char *D_800820B8[] = { "C44Q04" };
static char *D_800820BC[] = { "C44Q05" };
static char *D_800820C0[] = { "C44Q06" };
static char *D_800820C4[] = { "C44Q07" };
static char *D_800820C8[] = { "C44Q08" };
static char *D_800820CC[] = { "C44Q09" };
static char *D_800820D0[] = { "C44Q10" };
static char *D_800820D4[] = { "C44Q11" };
static char *D_800820D8[] = { "C44Q12" };
static char *D_800820DC[] = { "C45Q01" };
static char *D_800820E0[] = { "C45Q02" };
static char *D_800820E4[] = { "C45Q03" };
static char *D_800820E8[] = { "C45Q04" };
static char *D_800820EC[] = { "C45Q05" };
static char *D_800820F0[] = { "C45Q06" };
static char *D_800820F4[] = { "C45Q07" };
static char *D_800820F8[] = { "C45Q08" };
static char *D_800820FC[] = { "C45Q09" };
static char *D_80082100[] = { "C45Q10" };
static char *D_80082104[] = { "C45Q11" };
static char *D_80082108[] = { "C45Q12" };
static char *D_8008210C[] = { "C46Q01" };
static char *D_80082110[] = { "C46Q02" };
static char *D_80082114[] = { "C46Q03" };
static char *D_80082118[] = { "C46Q04" };
static char *D_8008211C[] = { "C46Q05" };
static char *D_80082120[] = { "C46Q06" };
static char *D_80082124[] = { "C46Q07" };
static char *D_80082128[] = { "C46Q08" };
static char *D_8008212C[] = { "C46Q09" };
static char *D_80082130[] = { "C46Q10" };
static char *D_80082134[] = { "C46Q11" };
static char *D_80082138[] = { "C46Q12" };
static char *D_8008213C[] = { "C47Q01" };
static char *D_80082140[] = { "C47Q02" };
static char *D_80082144[] = { "C47Q03" };
static char *D_80082148[] = { "C47Q04" };
static char *D_8008214C[] = { "C47Q05" };
static char *D_80082150[] = { "C47Q06" };
static char *D_80082154[] = { "C47Q07" };
static char *D_80082158[] = { "C47Q08" };
static char *D_8008215C[] = { "C47Q09" };
static char *D_80082160[] = { "C47Q10" };
static char *D_80082164[] = { "C47Q11" };
static char *D_80082168[] = { "C47Q12" };
static char *D_8008216C[] = { "C48Q01" };
static char *D_80082170[] = { "C48Q02" };
static char *D_80082174[] = { "C48Q03" };
static char *D_80082178[] = { "C48Q04" };
static char *D_8008217C[] = { "C48Q05" };
static char *D_80082180[] = { "C48Q06" };
static char *D_80082184[] = { "C48Q07" };
static char *D_80082188[] = { "C48Q08" };
static char *D_8008218C[] = { "C48Q09" };
static char *D_80082190[] = { "C48Q10" };
static char *D_80082194[] = { "C48Q11" };
static char *D_80082198[] = { "C48Q12" };
static char *D_8008219C[] = { "C49Q01" };
static char *D_800821A0[] = { "C49Q02" };
static char *D_800821A4[] = { "C49Q03" };
static char *D_800821A8[] = { "C49Q04" };
static char *D_800821AC[] = { "C49Q05" };
static char *D_800821B0[] = { "C49Q06" };
static char *D_800821B4[] = { "C49Q07" };
static char *D_800821B8[] = { "C49Q08" };
static char *D_800821BC[] = { "C49Q09" };
static char *D_800821C0[] = { "C49Q10" };
static char *D_800821C4[] = { "C49Q11" };
static char *D_800821C8[] = { "C49Q12" };
static char *D_800821CC[] = { "C50Q01" };
static char *D_800821D0[] = { "C50Q02" };
static char *D_800821D4[] = { "C50Q03" };
static char *D_800821D8[] = { "C50Q04" };
static char *D_800821DC[] = { "C50Q05" };
static char *D_800821E0[] = { "C50Q06" };
static char *D_800821E4[] = { "C50Q07" };
static char *D_800821E8[] = { "C50Q08" };
static char *D_800821EC[] = { "C50Q09" };
static char *D_800821F0[] = { "C50Q10" };
static char *D_800821F4[] = { "C50Q11" };
static char *D_800821F8[] = { "C50Q12" };
static char *D_800821FC[] = { "C51Q01" };
static char *D_80082200[] = { "C51Q02" };
static char *D_80082204[] = { "C51Q03" };
static char *D_80082208[] = { "C51Q04" };
static char *D_8008220C[] = { "C51Q05" };
static char *D_80082210[] = { "C51Q06" };
static char *D_80082214[] = { "C51Q07" };
static char *D_80082218[] = { "C51Q08" };
static char *D_8008221C[] = { "C51Q09" };
static char *D_80082220[] = { "C51Q10" };
static char *D_80082224[] = { "C51Q11" };
static char *D_80082228[] = { "C51Q12" };
static char *D_8008222C[] = { "C52Q01" };
static char *D_80082230[] = { "C52Q02" };
static char *D_80082234[] = { "C52Q03" };
static char *D_80082238[] = { "C52Q04" };
static char *D_8008223C[] = { "C52Q05" };
static char *D_80082240[] = { "C52Q06" };
static char *D_80082244[] = { "C52Q07" };
static char *D_80082248[] = { "C52Q08" };
static char *D_8008224C[] = { "C52Q09" };
static char *D_80082250[] = { "C52Q10" };
static char *D_80082254[] = { "C52Q11" };
static char *D_80082258[] = { "C52Q12" };
static char *D_8008225C[] = { "C53Q01" };
static char *D_80082260[] = { "C53Q02" };
static char *D_80082264[] = { "C53Q03" };
static char *D_80082268[] = { "C53Q04" };
static char *D_8008226C[] = { "C53Q05" };
static char *D_80082270[] = { "C53Q06" };
static char *D_80082274[] = { "C53Q07" };
static char *D_80082278[] = { "C53Q08" };
static char *D_8008227C[] = { "C53Q09" };
static char *D_80082280[] = { "C53Q10" };
static char *D_80082284[] = { "C53Q11" };
static char *D_80082288[] = { "C53Q12" };
static char *D_8008228C[] = { "C54Q01" };
static char *D_80082290[] = { "C54Q02" };
static char *D_80082294[] = { "C54Q03" };
static char *D_80082298[] = { "C54Q04" };
static char *D_8008229C[] = { "C54Q05" };
static char *D_800822A0[] = { "C54Q06" };
static char *D_800822A4[] = { "C54Q07" };
static char *D_800822A8[] = { "C54Q08" };
static char *D_800822AC[] = { "C54Q09" };
static char *D_800822B0[] = { "C54Q10" };
static char *D_800822B4[] = { "C54Q11" };
static char *D_800822B8[] = { "C54Q12" };
char **D_800822BC[] =
{
    D_8007FA68, D_8007FA6C, D_8007FA70, D_8007FA74, D_8007FA78, D_8007FA7C, D_8007FA80, D_8007FA84, D_8007FA88,
    D_8007FA8C, D_8007FA90, D_8007FA94, D_8007FA98, D_8007FA9C, D_8007FAA0, D_8007FAA4, D_8007FAA8, D_8007FAAC,
    D_8007FAB0, D_8007FAB4, D_8007FAB8, D_8007FABC, D_8007FAC0, D_8007FAC4, D_8007FAC8, D_8007FACC, D_8007FAD0,
    D_8007FAD4, D_8007FAD8, D_8007FADC, D_8007FAE0, D_8007FAE4, D_8007FAE8, D_8007FAEC, D_8007FAF0, D_8007FAF4,
    D_8007FAF8, D_8007FAFC, D_8007FB00, D_8007FB04, D_8007FB08, D_8007FB0C, D_8007FB10, D_8007FB14, D_8007FB18,
    D_8007FB1C, D_8007FB20, D_8007FB24, D_8007FB28, D_8007FB2C, D_8007FB30, D_8007FB34, D_8007FB38, D_8007FB3C,
    D_8007FB40, D_8007FB44, D_8007FB48, D_8007FB4C, D_8007FB50, D_8007FB54, D_8007FB58, D_8007FB5C, D_8007FB60,
    D_8007FB64, D_8007FB68, D_8007FB6C, D_8007FB70, D_8007FB74, D_8007FB78, D_8007FB7C, D_8007FB80, D_8007FB84,
    D_8007FB88, D_8007FB8C, D_8007FB90, D_8007FB94, D_8007FB98, D_8007FB9C, D_8007FBA0, D_8007FBA4, D_8007FBA8,
    D_8007FBAC, D_8007FBB0, D_8007FBB4, D_8007FBB8, D_8007FBBC, D_8007FBC0, D_8007FBC4, D_8007FBC8, D_8007FBCC,
    D_8007FBD0, D_8007FBD4, D_8007FBD8, D_8007FBDC, D_8007FBE0, D_8007FBE4, D_8007FBE8, D_8007FBEC, D_8007FBF0,
    D_8007FBF4, D_8007FBF8, D_8007FBFC, D_8007FC00, D_8007FC04, D_8007FC08, D_8007FC0C, D_8007FC10, D_8007FC14,
    D_8007FC18, D_8007FC1C, D_8007FC20, D_8007FC24, D_8007FC28, D_8007FC2C, D_8007FC30, D_8007FC34, D_8007FC38,
    D_8007FC3C, D_8007FC40, D_8007FC44, D_8007FC48, D_8007FC4C, D_8007FC50, D_8007FC54, D_8007FC58, D_8007FC5C,
    D_8007FC60, D_8007FC64, D_8007FC68, D_8007FC6C, D_8007FC70, D_8007FC74, D_8007FC78, D_8007FC7C, D_8007FC80,
    D_8007FC84, D_8007FC88, D_8007FC8C, D_8007FC90, D_8007FC94, D_8007FC98, D_8007FC9C, D_8007FCA0, D_8007FCA4,
    D_8007FCA8, D_8007FCAC, D_8007FCB0, D_8007FCB4, D_8007FCB8, D_8007FCBC, D_8007FCC0, D_8007FCC4, D_8007FCC8,
    D_8007FCCC, D_8007FCD0, D_8007FCD4, D_8007FCD8, D_8007FCDC, D_8007FCE0, D_8007FCE4, D_8007FCE8, D_8007FCEC,
    D_8007FCF0, D_8007FCF4, D_8007FCF8, D_8007FCFC, D_8007FD00, D_8007FD04, D_8007FD08, D_8007FD0C, D_8007FD10,
    D_8007FD14, D_8007FD18, D_8007FD1C, D_8007FD20, D_8007FD24, D_8007FD28, D_8007FD2C, D_8007FD30, D_8007FD34,
    D_8007FD38, D_8007FD3C, D_8007FD40, D_8007FD44, D_8007FD48, D_8007FD4C, D_8007FD50, D_8007FD54, D_8007FD58,
    D_8007FD5C, D_8007FD60, D_8007FD64, D_8007FD68, D_8007FD6C, D_8007FD70, D_8007FD74, D_8007FD78, D_8007FD7C,
    D_8007FD80, D_8007FD84, D_8007FD88, D_8007FD8C, D_8007FD90, D_8007FD94, D_8007FD98, D_8007FD9C, D_8007FDA0,
    D_8007FDA4, D_8007FDA8, D_8007FDAC, D_8007FDB0, D_8007FDB4, D_8007FDB8, D_8007FDBC, D_8007FDC0, D_8007FDC4,
    D_8007FDC8, D_8007FDCC, D_8007FDD0, D_8007FDD4, D_8007FDD8, D_8007FDDC, D_8007FDE0, D_8007FDE4, D_8007FDE8,
    D_8007FDEC, D_8007FDF0, D_8007FDF4, D_8007FDF8, D_8007FDFC, D_8007FE00, D_8007FE04, D_8007FE08, D_8007FE0C,
    D_8007FE10, D_8007FE14, D_8007FE18, D_8007FE1C, D_8007FE20, D_8007FE24, D_8007FE28, D_8007FE2C, D_8007FE30,
    D_8007FE34, D_8007FE38, D_8007FE3C, D_8007FE40, D_8007FE44, D_8007FE48, D_8007FE4C, D_8007FE50, D_8007FE54,
    D_8007FE58, D_8007FE5C, D_8007FE60, D_8007FE64, D_8007FE68, D_8007FE6C, D_8007FE70, D_8007FE74, D_8007FE78,
    D_8007FE7C, D_8007FE80, D_8007FE84, D_8007FE88, D_8007FE8C, D_8007FE90, D_8007FE94, D_8007FE98, D_8007FE9C,
    D_8007FEA0, D_8007FEA4, D_8007FEA8, D_8007FEAC, D_8007FEB0, D_8007FEB4, D_8007FEB8, D_8007FEBC, D_8007FEC0,
    D_8007FEC4, D_8007FEC8, D_8007FECC, D_8007FED0, D_8007FED4, D_8007FED8, D_8007FEDC, D_8007FEE0, D_8007FEE4,
    D_8007FEE8, D_8007FEEC, D_8007FEF0, D_8007FEF4, D_8007FEF8, D_8007FEFC, D_8007FF00, D_8007FF04, D_8007FF08,
    D_8007FF0C, D_8007FF10, D_8007FF14, D_8007FF18, D_8007FF1C, D_8007FF20, D_8007FF24, D_8007FF28, D_8007FF2C,
    D_8007FF30, D_8007FF34, D_8007FF38, D_8007FF3C, D_8007FF40, D_8007FF44, D_8007FF48, D_8007FF4C, D_8007FF50,
    D_8007FF54, D_8007FF58, D_8007FF5C, D_8007FF60, D_8007FF64, D_8007FF68, D_8007FF6C, D_8007FF70, D_8007FF74,
    D_8007FF78, D_8007FF7C, D_8007FF80, D_8007FF84, D_8007FF88, D_8007FF8C, D_8007FF90, D_8007FF94, D_8007FF98,
    D_8007FF9C, D_8007FFA0, D_8007FFA4, D_8007FFA8, D_8007FFAC, D_8007FFB0, D_8007FFB4, D_8007FFB8, D_8007FFBC,
    D_8007FFC0, D_8007FFC4, D_8007FFC8, D_8007FFCC, D_8007FFD0, D_8007FFD4, D_8007FFD8, D_8007FFDC, D_8007FFE0,
    D_8007FFE4, D_8007FFE8, D_8007FFEC, D_8007FFF0, D_8007FFF4, D_8007FFF8, D_8007FFFC, D_80080000, D_80080004,
    D_80080008, D_8008000C, D_80080010, D_80080014, D_80080018, D_8008001C, D_80080020, D_80080024, D_80080028,
    D_8008002C, D_80080030, D_80080034, D_80080038, D_8008003C, D_80080040, D_80080044, D_80080048, D_8008004C,
    D_80080050, D_80080054, D_80080058, D_8008005C, D_80080060, D_80080064, D_80080068, D_8008006C, D_80080070,
    D_80080074, D_80080078, D_8008007C, D_80080080, D_80080084, D_80080088, D_8008008C, D_80080090, D_80080094,
    D_80080098, D_8008009C, D_800800A0, D_800800A4, D_800800A8, D_800800AC, D_800800B0, D_800800B4, D_800800B8,
    D_800800BC, D_800800C0, D_800800C4, D_800800C8, D_800800CC, D_800800D0, D_800800D4, D_800800D8, D_800800DC,
    D_800800E0, D_800800E4, D_800801DC, D_800801E0, D_800801E4, D_800801E8, D_800801EC, D_800801F0, D_800801F4,
    D_800801F8, D_800801FC, D_80080200, D_80080204, D_80080208, D_8008020C, D_80080210, D_80080214, D_80080218,
    D_8008021C, D_80080220, D_80080224, D_80080228, D_8008022C, D_80080230, D_80080234, D_80080238, D_8008023C,
    D_80080240, D_80080244, D_80080248, D_8008024C, D_80080250, D_80080254, D_80080258, D_8008025C, D_80080260,
    D_80080264, D_80080268, D_8008026C, D_80080270, D_80080274, D_80080278, D_8008027C, D_80080280, D_80080284,
    D_80080288, D_8008028C, D_80080290, D_80080294, D_80080298, D_8008029C, D_800802A0, D_800802A4, D_800802A8,
    D_800802AC, D_800802B0, D_800802B4, D_800802B8, D_800802BC, D_800802C0, D_800802C4, D_800802C8, D_800802CC,
    D_800802D0, D_800802D4, D_800802D8, D_800802DC, D_800802E0, D_800802E4, D_800802E8, D_800802EC, D_800802F0,
    D_800802F4, D_800802F8, D_800802FC, D_80080300, D_80080304, D_80080308, D_8008030C, D_80080310, D_80080314,
    D_80080318, D_8008031C, D_80080320, D_80080324, D_80080328, D_8008032C, D_80080330, D_80080334, D_80080338,
    D_8008033C, D_80080340, D_80080344, D_80080348, D_8008034C, D_80080350, D_80080354, D_80080358, D_8008035C,
    D_80080360, D_80080364, D_80080368, D_8008036C, D_80080370, D_80080374, D_80080378, D_8008037C, D_80080380,
    D_80080384, D_80080388, D_8008038C, D_80080390, D_80080394, D_80080398, D_8008039C, D_800803A0, D_800803A4,
    D_800803A8, D_800803AC, D_800803B0, D_800803B4, D_800803B8, D_800803BC, D_800803C0, D_800803C4, D_800803C8,
    D_800803CC, D_800803D0, D_800803D4, D_800803D8, D_800803DC, D_800803E0, D_800803E4, D_800803E8, D_800803EC,
    D_800803F0, D_800803F4, D_800803F8, D_800803FC, D_80080400, D_80080404, D_80080408, D_8008040C, D_80080410,
    D_80080414, D_80080418, D_8008041C, D_80080420, D_80080424, D_80080428, D_8008042C, D_80080430, D_80080434,
    D_80080438, D_8008043C, D_80080440, D_80080444, D_80080448, D_8008044C, D_80080450, D_80080454, D_80080458,
    D_8008045C, D_80080460, D_80080464, D_80080468, D_8008046C, D_80080470, D_80080474, D_80080478, D_8008047C,
    D_80080480, D_80080484, D_80080488, D_8008048C, D_80080490, D_80080494, D_80080498, D_8008049C, D_800804A0,
    D_800804A4, D_800804A8, D_800804AC, D_800804B0, D_800804B4, D_800804B8, D_800804BC, D_800804C0, D_800804C4,
    D_800804C8, D_800804CC, D_800804D0, D_800804D4, D_800804D8, D_800804DC, D_800804E0, D_800804E4, D_800804E8,
    D_800804EC, D_800804F0, D_800804F4, D_800804F8, D_800804FC, D_80080500, D_80080504, D_80080508, D_8008050C,
    D_80080510, D_80080514, D_80080518, D_8008051C, D_80080520, D_80080524, D_80080528, D_8008052C, D_80080530,
    D_80080534, D_80080538, D_8008053C, D_80080540, D_80080544, D_80080548, D_8008054C, D_80080550, D_80080554,
    D_80080558, D_8008055C, D_80080560, D_80080564, D_80080568, D_8008056C, D_80080570, D_80080574, D_80080578,
    D_8008057C, D_80080580, D_80080584, D_80080588, D_8008058C, D_80080590, D_80080594, D_80080598, D_8008059C,
    D_800805A0, D_800805A4, D_800805A8, D_800805AC, D_800805B0, D_800805B4, D_800805B8, D_800805BC, D_800805C0,
    D_800805C4, D_800805C8, D_800805CC, D_800805D0, D_800805D4, D_800805D8, D_800805DC, D_800805E0, D_800805E4,
    D_800805E8, D_800805EC, D_800805F0, D_800805F4, D_800805F8, D_800805FC, D_80080600, D_80080604, D_80080608,
    D_8008060C, D_80080610, D_80080614, D_80080618, D_8008061C, D_80080620, D_80080624, D_80080628, D_8008062C,
    D_80080630, D_80080634, D_80080638, D_8008063C, D_80080640, D_80080644, D_80080648, D_8008064C, D_80080650,
    D_80080654, D_80080658, D_8008065C, D_80080660, D_80080664, D_80080668, D_8008066C, D_80080670, D_80080674,
    D_80080678, D_8008067C, D_80080680, D_80080684, D_80080688, D_8008068C, D_80080690, D_80080694, D_80080698,
    D_8008069C, D_800806A0, D_800806A4, D_800806A8, D_800806AC, D_800806B0, D_800806B4, D_800806B8, D_800806BC,
    D_800806C0, D_800806C4, D_800806C8, D_800806CC, D_800806D0, D_800806D4, D_800806D8, D_800806DC, D_800806E0,
    D_800806E4, D_800806E8, D_800806EC, D_800806F0, D_800806F4, D_800806F8, D_800806FC, D_80080700, D_80080704,
    D_80080708, D_8008070C, D_80080710, D_80080714, D_80080718, D_8008071C, D_80080720, D_80080724, D_80080728,
    D_8008072C, D_80080730, D_80080734, D_80080738, D_8008073C, D_80080740, D_80080744, D_80080748, D_8008074C,
    D_80080750, D_80080754, D_80080758, D_8008075C, D_80080760, D_80080764, D_80080768, D_8008076C, D_80080770,
    D_80080774, D_80080778, D_8008077C, D_80080780, D_80080784, D_80080788, D_8008078C, D_80080790, D_80080794,
    D_80080798, D_8008079C, D_800807A0, D_800807A4, D_800807A8, D_800807AC, D_800807B0, D_800807B4, D_800807B8,
    D_800807BC, D_800807C0, D_800807C4, D_800807C8, D_800807CC, D_800807D0, D_800807D4, D_800807D8, D_800807DC,
    D_800807E0, D_800807E4, D_800807E8, D_800807EC, D_800807F0, D_800807F4, D_800807F8, D_800807FC, D_80080800,
    D_80080804, D_80080808, D_8008080C, D_80080810, D_80080814, D_80080818, D_8008081C, D_80080820, D_80080824,
    D_80080828, D_8008082C, D_80080830, D_80080834, D_80080838, D_8008083C, D_80080840, D_80080844, D_80080848,
    D_8008084C, D_80080850, D_80080854, D_80080858, D_8008085C, D_80080860, D_80080864, D_80080868, D_8008086C,
    D_80080870, D_80080874, D_80080878, D_8008087C, D_80080880, D_80080884, D_80080888, D_8008088C, D_80080890,
    D_80080894, D_80080898, D_8008089C, D_800808A0, D_800808A4, D_800808A8, D_800808AC, D_800808B0, D_800808B4,
    D_800808B8, D_800808BC, D_800808C0, D_800808C4, D_800808C8, D_800808CC, D_800808D0, D_800808D4, D_800808D8,
    D_800808DC, D_800808E0, D_800808E4, D_800808E8, D_800808EC, D_800808F0, D_800808F4, D_800808F8, D_800808FC,
    D_80080900, D_80080904, D_80080908, D_8008090C, D_80080910, D_80080914, D_80080918, D_8008091C, D_80080920,
    D_80080924, D_80080928, D_8008092C, D_80080930, D_80080934, D_80080938, D_8008093C, D_80080940, D_80080944,
    D_80080948, D_8008094C, D_80080950, D_80080954, D_80080958, D_8008095C, D_80080960, D_80080964, D_80080968,
    D_8008096C, D_80080970, D_80080974, D_80080978, D_8008097C, D_80080980, D_80080984, D_80080988, D_8008098C,
    D_80080990, D_80080994, D_80080998, D_8008099C, D_800809A0, D_800809A4, D_800809A8, D_800809AC, D_800809B0,
    D_800809B4, D_800809B8, D_800809BC, D_800809C0, D_800809C4, D_800809C8, D_800809CC, D_800809D0, D_800809D4,
    D_800809D8, D_800809DC, D_800809E0, D_800809E4, D_800809E8, D_800800E8, D_800800EC, D_800800F0, D_800800F4,
    D_800800F8, D_800800FC, D_80080100, D_80080104, D_80080108, D_8008010C, D_80080110, D_80080114, D_80080118,
    D_8008011C, D_80080120, D_80080124, D_80080128, D_8008012C, D_80080130, D_80080134, D_80080138, D_8008013C,
    D_80080140, D_80080144, D_80080148, D_8008014C, D_80080150, D_80080154, D_80080158, D_8008015C, D_80080160,
    D_80080164, D_80080168, D_8008016C, D_80080170, D_80080174, D_80080178, D_8008017C, D_80080180, D_80080184,
    D_80080188, D_8008018C, D_80080190, D_80080194, D_80080198, D_8008019C, D_800801A0, D_800801A4, D_800801A8,
    D_800801AC, D_800801B0, D_800801B4, D_800801B8, D_800801BC, D_800801C0, D_800801C4, D_800801C8, D_800801CC,
    D_800801D0, D_800801D4, D_800801D8, D_800809EC, D_800809F0, D_800809F4, D_800809F8, D_800809FC, D_80080A00,
    D_80080A04, D_80080A08, D_80080A0C, D_80080A10, D_80080A14, D_80080A18, D_80080A1C, D_80080A20, D_80080A24,
    D_80080A28, D_80080A2C, D_80080A30, D_80080A34, D_80080A38, D_80080A3C, D_80080A40, D_80080A44, D_80080A48,
    D_80080A4C, D_80080A50, D_80080A54, D_80080A58, D_80080A5C, D_80080A60, D_80080A64, D_80080A68, D_80080A6C,
    D_80080A70, D_80080A74, D_80080A78, D_80080A7C, D_80080A80, D_80080A84, D_80080A88, D_80080A8C, D_80080A90,
    D_80080A94, D_80080A98, D_80080A9C, D_80080AA0, D_80080AA4, D_80080AA8, D_80080AAC, D_80080AB0, D_80080AB4,
    D_80080AB8, D_80080ABC, D_80080AC0, D_80080AC4, D_80080AC8, D_80080ACC, D_80080AD0, D_80080AD4, D_80080AD8,
    D_80080ADC, D_80080AE0, D_80080AE4, D_80080AE8, D_80080AEC, D_80080AF0, D_80080AF4, D_80080AF8, D_80080AFC,
    D_80080B00, D_80080B04, D_80080B08, D_80080B0C, D_80080B10, D_80080B14, D_80080B18, D_80080B1C, D_80080B20,
    D_80080B24, D_80080B28, D_80080B2C, D_80080B30, D_80080B34, D_80080B38, D_80080B3C, D_80080B40, D_80080B44,
    D_80080B48, D_80080B4C, D_80080B50, D_80080B54, D_80080B58, D_80080B5C, D_80080B60, D_80080B64, D_80080B68,
    D_80080B6C, D_80080B70, D_80080B74, D_80080B78, D_80080B7C, D_80080B80, D_80080B84, D_80080B88, D_80080B8C,
    D_80080B90, D_80080B94, D_80080B98, D_80080B9C, D_80080BA0, D_80080BA4, D_80080BA8, D_80080BAC, D_80080BB0,
    D_80080BB4, D_80080BB8, D_80080BBC, D_80080BC0, D_80080BC4, D_80080BC8, D_80080BCC, D_80080BD0, D_80080BD4,
    D_80080BD8, D_80080BDC, D_80080BE0, D_80080BE4, D_80080BE8, D_80080BEC, D_80080BF0, D_80080BF4, D_80080BF8,
    D_80080BFC, D_80080C00, D_80080C04, D_80080C08, D_80080C0C, D_80080C10, D_80080C14, D_80080C18, D_80080C1C,
    D_80080C20, D_80080C24, D_80080C28, D_80080C2C, D_80080C30, D_80080C34, D_80080C38, D_80080C3C, D_80080C40,
    D_80080C44, D_80080C48, D_80080C4C, D_80080C50, D_80080C54, D_80080C58, D_80080C5C, D_80080C60, D_80080C64,
    D_80080C68, D_80080C6C, D_80080C70, D_80080C74, D_80080C78, D_80080C7C, D_80080C80, D_80080C84, D_80080C88,
    D_80080C8C, D_80080C90, D_80080C94, D_80080C98, D_80080C9C, D_80080CA0, D_80080CA4, D_80080CA8, D_80080CAC,
    D_80080CB0, D_80080CB4, D_80080CB8, D_80080CBC, D_80080CC0, D_80080CC4, D_80080CC8, D_80080CCC, D_80080CD0,
    D_80080CD4, D_80080CD8, D_80080CDC, D_80080CE0, D_80080CE4, D_80080CE8, D_80080CEC, D_80080CF0, D_80080CF4,
    D_80080CF8, D_80080CFC, D_80080D00, D_80080D04, D_80080D08, D_80080D0C, D_80080D10, D_80080D14, D_80080D18,
    D_80080D1C, D_80080D20, D_80080D24, D_80080D28, D_80080D2C, D_80080D30, D_80080D34, D_80080D38, D_80080D3C,
    D_80080D40, D_80080D44, D_80080D48, D_80080D4C, D_80080D50, D_80080D54, D_80080D58, D_80080D5C, D_80080D60,
    D_80080D64, D_80080D68, D_80080D6C, D_80080D70, D_80080D74, D_80080D78, D_80080D7C, D_80080D80, D_80080D84,
    D_80080D88, D_80080D8C, D_80080D90, D_80080D94, D_80080D98, D_80080D9C, D_80080DA0, D_80080DA4, D_80080DA8,
    D_80080DAC, D_80080DB0, D_80080DB4, D_80080DB8, D_80080DBC, D_80080DC0, D_80080DC4, D_80080DC8, D_80080DCC,
    D_80080DD0, D_80080DD4, D_80080DD8, D_80080DDC, D_80080DE0, D_80080DE4, D_80080DE8, D_80080DEC, D_80080DF0,
    D_80080DF4, D_80080DF8, D_80080DFC, D_80080E00, D_80080E04, D_80080E08, D_80080E0C, D_80080E10, D_80080E14,
    D_80080E18, D_80080E1C, D_80080E20, D_80080E24, D_80080E28, D_80080E2C, D_80080E30, D_80080E34, D_80080E38,
    D_80080E3C, D_80080E40, D_80080E44, D_80080E48, D_80080E4C, D_80080E50, D_80080E54, D_80080E58, D_80080E5C,
    D_80080E60, D_80080E64, D_80080E68, D_80080E6C, D_80080E70, D_80080E74, D_80080E78, D_80080E7C, D_80080E80,
    D_80080E84, D_80080E88, D_80080E8C, D_80080E90, D_80080E94, D_80080E98, D_80080E9C, D_80080EA0, D_80080EA4,
    D_80080EA8, D_80080EAC, D_80080EB0, D_80080EB4, D_80080EB8, D_80080EBC, D_80080EC0, D_80080EC4, D_80080EC8,
    D_80080ECC, D_80080ED0, D_80080ED4, D_80080ED8, D_80080EDC, D_80080EE0, D_80080EE4, D_80080EE8, D_80080EEC,
    D_80080EF0, D_80080EF4, D_80080EF8, D_80080EFC, D_80080F00, D_80080F04, D_80080F08, D_80080F0C, D_80080F10,
    D_80080F14, D_80080F18, D_80080F1C, D_80080F20, D_80080F24, D_80080F28, D_80080F2C, D_80080F30, D_80080F34,
    D_80080F38, D_80080F3C, D_80080F40, D_80080F44, D_80080F48, D_80080F4C, D_80080F50, D_80080F54, D_80080F58,
    D_80080F5C, D_80080F60, D_80080F64, D_80080F68, D_80080F6C, D_80080F70, D_80080F74, D_80080F78, D_80080F7C,
    D_80080F80, D_80080F84, D_80080F88, D_80080F8C, D_80080F90, D_80080F94, D_80080F98, D_80080F9C, D_80080FA0,
    D_80080FA4, D_80080FA8, D_80080FAC, D_80080FB0, D_80080FB4, D_80080FB8, D_80080FBC, D_80080FC0, D_80080FC4,
    D_80080FC8, D_80080FCC, D_80080FD0, D_80080FD4, D_80080FD8, D_80080FDC, D_80080FE0, D_80080FE4, D_80080FE8,
    D_80080FEC, D_80080FF0, D_80080FF4, D_80080FF8, D_80080FFC, D_80081000, D_80081004, D_80081008, D_8008100C,
    D_80081010, D_80081014, D_80081018, D_8008101C, D_80081020, D_80081024, D_80081028, D_8008102C, D_80081030,
    D_80081034, D_80081038, D_8008103C, D_80081040, D_80081044, D_80081048, D_8008104C, D_80081050, D_80081054,
    D_80081058, D_8008105C, D_80081060, D_80081064, D_80081068, D_8008106C, D_80081070, D_80081074, D_80081078,
    D_8008107C, D_80081080, D_80081084, D_80081088, D_8008108C, D_80081090, D_80081094, D_80081098, D_8008109C,
    D_800810A0, D_800810A4, D_800810A8, D_800810AC, D_800810B0, D_800810B4, D_800810B8, D_800810BC, D_800810C0,
    D_800810C4, D_800810C8, D_800810CC, D_800810D0, D_800810D4, D_800810D8, D_800810DC, D_800810E0, D_800810E4,
    D_800810E8, D_800810EC, D_800810F0, D_800810F4, D_800810F8, D_800810FC, D_80081100, D_80081104, D_80081108,
    D_8008110C, D_80081110, D_80081114, D_80081118, D_8008111C, D_80081120, D_80081124, D_80081128, D_8008112C,
    D_80081130, D_80081134, D_80081138, D_8008113C, D_80081140, D_80081144, D_80081148, D_8008114C, D_80081150,
    D_80081154, D_80081158, D_8008115C, D_80081160, D_80081164, D_80081168, D_8008116C, D_80081170, D_80081174,
    D_80081178, D_8008117C, D_80081180, D_80081184, D_80081188, D_8008118C, D_80081190, D_80081194, D_80081198,
    D_8008119C, D_800811A0, D_800811A4, D_800811A8, D_800811AC, D_800811B0, D_800811B4, D_800811B8, D_800811BC,
    D_800811C0, D_800811C4, D_800811C8, D_800811CC, D_800811D0, D_800811D4, D_800811D8, D_800811DC, D_800811E0,
    D_800811E4, D_800811E8, D_800811EC, D_800811F0, D_800811F4, D_800811F8, D_800811FC, D_80081200, D_80081204,
    D_80081208, D_8008120C, D_80081210, D_80081214, D_80081218, D_8008121C, D_80081220, D_80081224, D_80081228,
    D_8008122C, D_80081230, D_80081234, D_80081238, D_8008123C, D_80081240, D_80081244, D_80081248, D_8008124C,
    D_80081250, D_80081254, D_80081258, D_8008125C, D_80081260, D_80081264, D_80081268, D_8008126C, D_80081270,
    D_80081274, D_80081278, D_8008127C, D_80081280, D_80081284, D_80081288, D_8008128C, D_80081290, D_80081294,
    D_80081298, D_8008129C, D_800812A0, D_800812A4, D_800812A8, D_800812AC, D_800812B0, D_800812B4, D_800812B8,
    D_800812BC, D_800812C0, D_800812C4, D_800812C8, D_800812CC, D_800812D0, D_800812D4, D_800812D8, D_800812DC,
    D_800812E0, D_800812E4, D_800812E8, D_800812EC, D_800812F0, D_800812F4, D_800812F8, D_800812FC, D_80081300,
    D_80081304, D_80081308, D_8008130C, D_80081310, D_80081314, D_80081318, D_8008131C, D_80081320, D_80081324,
    D_80081328, D_8008132C, D_80081330, D_80081334, D_80081338, D_8008133C, D_80081340, D_80081344, D_80081348,
    D_8008134C, D_80081350, D_80081354, D_80081358, D_8008135C, D_80081360, D_80081364, D_80081368, D_8008136C,
    D_80081370, D_80081374, D_80081378, D_8008137C, D_80081380, D_80081384, D_80081388, D_8008138C, D_80081390,
    D_80081394, D_80081398, D_8008139C, D_800813A0, D_800813A4, D_800813A8, D_800813AC, D_800813B0, D_800813B4,
    D_800813B8, D_800813BC, D_800813C0, D_800813C4, D_800813C8, D_800813CC, D_800813D0, D_800813D4, D_800813D8,
    D_800813DC, D_800813E0, D_800813E4, D_800813E8, D_800813EC, D_800813F0, D_800813F4, D_800813F8, D_800813FC,
    D_80081400, D_80081404, D_80081408, D_8008140C, D_80081410, D_80081414, D_80081418, D_8008141C, D_80081420,
    D_80081424, D_80081428, D_8008142C, D_80081430, D_80081434, D_80081438, D_8008143C, D_80081440, D_80081444,
    D_80081448, D_8008144C, D_80081450, D_80081454, D_80081458, D_8008145C, D_80081460, D_80081464, D_80081468,
    D_8008146C, D_80081470, D_80081474, D_80081478, D_8008147C, D_80081480, D_80081484, D_80081488, D_8008148C,
    D_80081490, D_80081494, D_80081498, D_8008149C, D_800814A0, D_800814A4, D_800814A8, D_800814AC, D_800814B0,
    D_800814B4, D_800814B8, D_800814BC, D_800814C0, D_800814C4, D_800814C8, D_800814CC, D_800814D0, D_800814D4,
    D_800814D8, D_800814DC, D_800814E0, D_800814E4, D_800814E8, D_800814EC, D_800814F0, D_800814F4, D_800814F8,
    D_800814FC, D_80081500, D_80081504, D_80081508, D_8008150C, D_80081510, D_80081514, D_80081518, D_8008151C,
    D_80081520, D_80081524, D_80081528, D_8008152C, D_80081530, D_80081534, D_80081538, D_8008153C, D_80081540,
    D_80081544, D_80081548, D_8008154C, D_80081550, D_80081554, D_80081558, D_8008155C, D_80081560, D_80081564,
    D_80081568, D_8008156C, D_80081570, D_80081574, D_80081578, D_8008157C, D_80081580, D_80081584, D_80081588,
    D_8008158C, D_80081590, D_80081594, D_80081598, D_8008159C, D_800815A0, D_800815A4, D_800815A8, D_800815AC,
    D_800815B0, D_800815B4, D_800815B8, D_800815BC, D_800815C0, D_800815C4, D_800815C8, D_800815CC, D_800815D0,
    D_800815D4, D_800815D8, D_800815DC, D_800815E0, D_800815E4, D_800815E8, D_800815EC, D_800815F0, D_800815F4,
    D_800815F8, D_800815FC, D_80081600, D_80081604, D_80081608, D_8008160C, D_80081610, D_80081614, D_80081618,
    D_8008161C, D_80081620, D_80081624, D_80081628, D_8008162C, D_80081630, D_80081634, D_80081638, D_8008163C,
    D_80081640, D_80081644, D_80081648, D_8008164C, D_80081650, D_80081654, D_80081658, D_8008165C, D_80081660,
    D_80081664, D_80081668, D_8008166C, D_80081670, D_80081674, D_80081678, D_8008167C, D_80081680, D_80081684,
    D_80081688, D_8008168C, D_80081690, D_80081694, D_80081698, D_8008169C, D_800816A0, D_800816A4, D_800816A8,
    D_800816AC, D_800816B0, D_800816B4, D_800816B8, D_800816BC, D_800816C0, D_800816C4, D_800816C8, D_800816CC,
    D_800816D0, D_800816D4, D_800816D8, D_800816DC, D_800816E0, D_800816E4, D_800816E8, D_800816EC, D_800816F0,
    D_800816F4, D_800816F8, D_800816FC, D_80081700, D_80081704, D_80081708, D_8008170C, D_80081710, D_80081714,
    D_80081718, D_8008171C, D_80081720, D_80081724, D_80081728, D_8008172C, D_80081730, D_80081734, D_80081738,
    D_8008173C, D_80081740, D_80081744, D_80081748, D_8008174C, D_80081750, D_80081754, D_80081758, D_8008175C,
    D_80081760, D_80081764, D_80081768, D_8008176C, D_80081770, D_80081774, D_80081778, D_8008177C, D_80081780,
    D_80081784, D_80081788, D_8008178C, D_80081790, D_80081794, D_80081798, D_8008179C, D_800817A0, D_800817A4,
    D_800817A8, D_800817AC, D_800817B0, D_800817B4, D_800817B8, D_800817BC, D_800817C0, D_800817C4, D_800817C8,
    D_800817CC, D_800817D0, D_800817D4, D_800817D8, D_800817DC, D_800817E0, D_800817E4, D_800817E8, D_800817EC,
    D_800817F0, D_800817F4, D_800817F8, D_800817FC, D_80081800, D_80081804, D_80081808, D_8008180C, D_80081810,
    D_80081814, D_80081818, D_8008181C, D_80081820, D_80081824, D_80081828, D_8008182C, D_80081830, D_80081834,
    D_80081838, D_8008183C, D_80081840, D_80081844, D_80081848, D_8008184C, D_80081850, D_80081854, D_80081858,
    D_8008185C, D_80081860, D_80081864, D_80081868, D_8008186C, D_80081870, D_80081874, D_80081878, D_8008187C,
    D_80081880, D_80081884, D_80081888, D_8008188C, D_80081890, D_80081894, D_80081898, D_8008189C, D_800818A0,
    D_800818A4, D_800818A8, D_800818AC, D_800818B0, D_800818B4, D_800818B8, D_800818BC, D_800818C0, D_800818C4,
    D_800818C8, D_800818CC, D_800818D0, D_800818D4, D_800818D8, D_800818DC, D_800818E0, D_800818E4, D_800818E8,
    D_800818EC, D_800818F0, D_800818F4, D_800818F8, D_800818FC, D_80081900, D_80081904, D_80081908, D_8008190C,
    D_80081910, D_80081914, D_80081918, D_8008191C, D_80081920, D_80081924, D_80081928, D_8008192C, D_80081930,
    D_80081934, D_80081938, D_8008193C, D_80081940, D_80081944, D_80081948, D_8008194C, D_80081950, D_80081954,
    D_80081958, D_8008195C, D_80081960, D_80081964, D_80081968, D_8008196C, D_80081970, D_80081974, D_80081978,
    D_8008197C, D_80081980, D_80081984, D_80081988, D_8008198C, D_80081990, D_80081994, D_80081998, D_8008199C,
    D_800819A0, D_800819A4, D_800819A8, D_800819AC, D_800819B0, D_800819B4, D_800819B8, D_800819BC, D_800819C0,
    D_800819C4, D_800819C8, D_800819CC, D_800819D0, D_800819D4, D_800819D8, D_800819DC, D_800819E0, D_800819E4,
    D_800819E8, D_800819EC, D_800819F0, D_800819F4, D_800819F8, D_800819FC, D_80081A00, D_80081A04, D_80081A08,
    D_80081A0C, D_80081A10, D_80081A14, D_80081A18, D_80081A1C, D_80081A20, D_80081A24, D_80081A28, D_80081A2C,
    D_80081A30, D_80081A34, D_80081A38, D_80081A3C, D_80081A40, D_80081A44, D_80081A48, D_80081A4C, D_80081A50,
    D_80081A54, D_80081A58, D_80081A5C, D_80081A60, D_80081A64, D_80081A68, D_80081A6C, D_80081A70, D_80081A74,
    D_80081A78, D_80081A7C, D_80081A80, D_80081A84, D_80081A88, D_80081A8C, D_80081A90, D_80081A94, D_80081A98,
    D_80081A9C, D_80081AA0, D_80081AA4, D_80081AA8, D_80081AAC, D_80081AB0, D_80081AB4, D_80081AB8, D_80081ABC,
    D_80081AC0, D_80081AC4, D_80081AC8, D_80081ACC, D_80081AD0, D_80081AD4, D_80081AD8, D_80081ADC, D_80081AE0,
    D_80081AE4, D_80081AE8, D_80081AEC, D_80081AF0, D_80081AF4, D_80081AF8, D_80081AFC, D_80081B00, D_80081B04,
    D_80081B08, D_80081B0C, D_80081B10, D_80081B14, D_80081B18, D_80081B1C, D_80081B20, D_80081B24, D_80081B28,
    D_80081B2C, D_80081B30, D_80081B34, D_80081B38, D_80081B3C, D_80081B40, D_80081B44, D_80081B48, D_80081B4C,
    D_80081B50, D_80081B54, D_80081B58, D_80081B5C, D_80081B60, D_80081B64, D_80081B68, D_80081B6C, D_80081B70,
    D_80081B74, D_80081B78, D_80081B7C, D_80081B80, D_80081B84, D_80081B88, D_80081B8C, D_80081B90, D_80081B94,
    D_80081B98, D_80081B9C, D_80081BA0, D_80081BA4, D_80081BA8, D_80081BAC, D_80081BB0, D_80081BB4, D_80081BB8,
    D_80081BBC, D_80081BC0, D_80081BC4, D_80081BC8, D_80081BCC, D_80081BD0, D_80081BD4, D_80081BD8, D_80081BDC,
    D_80081BE0, D_80081BE4, D_80081BE8, D_80081BEC, D_80081BF0, D_80081BF4, D_80081BF8, D_80081BFC, D_80081C00,
    D_80081C04, D_80081C08, D_80081C0C, D_80081C10, D_80081C14, D_80081C18, D_80081C1C, D_80081C20, D_80081C24,
    D_80081C28, D_80081C2C, D_80081C30, D_80081C34, D_80081C38, D_80081C3C, D_80081C40, D_80081C44, D_80081C48,
    D_80081C4C, D_80081C50, D_80081C54, D_80081C58, D_80081C5C, D_80081C60, D_80081C64, D_80081C68, D_80081C6C,
    D_80081C70, D_80081C74, D_80081C78, D_80081C7C, D_80081C80, D_80081C84, D_80081C88, D_80081C8C, D_80081C90,
    D_80081C94, D_80081C98, D_80081C9C, D_80081CA0, D_80081CA4, D_80081CA8, D_80081CAC, D_80081CB0, D_80081CB4,
    D_80081CB8, D_80081CBC, D_80081CC0, D_80081CC4, D_80081CC8, D_80081CCC, D_80081CD0, D_80081CD4, D_80081CD8,
    D_80081CDC, D_80081CE0, D_80081CE4, D_80081CE8, D_80081CEC, D_80081CF0, D_80081CF4, D_80081CF8, D_80081CFC,
    D_80081D00, D_80081D04, D_80081D08, D_80081D0C, D_80081D10, D_80081D14, D_80081D18, D_80081D1C, D_80081D20,
    D_80081D24, D_80081D28, D_80081D2C, D_80081D30, D_80081D34, D_80081D38, D_80081D3C, D_80081D40, D_80081D44,
    D_80081D48, D_80081D4C, D_80081D50, D_80081D54, D_80081D58, D_80081D5C, D_80081D60, D_80081D64, D_80081D68,
    D_80081D6C, D_80081D70, D_80081D74, D_80081D78, D_80081D7C, D_80081D80, D_80081D84, D_80081D88, D_80081D8C,
    D_80081D90, D_80081D94, D_80081D98, D_80081D9C, D_80081DA0, D_80081DA4, D_80081DA8, D_80081DAC, D_80081DB0,
    D_80081DB4, D_80081DB8, D_80081DBC, D_80081DC0, D_80081DC4, D_80081DC8, D_80081DCC, D_80081DD0, D_80081DD4,
    D_80081DD8, D_80081DDC, D_80081DE0, D_80081DE4, D_80081DE8, D_80081DEC, D_80081DF0, D_80081DF4, D_80081DF8,
    D_80081DFC, D_80081E00, D_80081E04, D_80081E08, D_80081E0C, D_80081E10, D_80081E14, D_80081E18, D_80081E1C,
    D_80081E20, D_80081E24, D_80081E28, D_80081E2C, D_80081E30, D_80081E34, D_80081E38, D_80081E3C, D_80081E40,
    D_80081E44, D_80081E48, D_80081E4C, D_80081E50, D_80081E54, D_80081E58, D_80081E5C, D_80081E60, D_80081E64,
    D_80081E68, D_80081E6C, D_80081E70, D_80081E74, D_80081E78, D_80081E7C, D_80081E80, D_80081E84, D_80081E88,
    D_80081E8C, D_80081E90, D_80081E94, D_80081E98, D_80081E9C, D_80081EA0, D_80081EA4, D_80081EA8, D_80081EAC,
    D_80081EB0, D_80081EB4, D_80081EB8, D_80081EBC, D_80081EC0, D_80081EC4, D_80081EC8, D_80081ECC, D_80081ED0,
    D_80081ED4, D_80081ED8, D_80081EDC, D_80081EE0, D_80081EE4, D_80081EE8, D_80081EEC, D_80081EF0, D_80081EF4,
    D_80081EF8, D_80081EFC, D_80081F00, D_80081F04, D_80081F08, D_80081F0C, D_80081F10, D_80081F14, D_80081F18,
    D_80081F1C, D_80081F20, D_80081F24, D_80081F28, D_80081F2C, D_80081F30, D_80081F34, D_80081F38, D_80081F3C,
    D_80081F40, D_80081F44, D_80081F48, D_80081F4C, D_80081F50, D_80081F54, D_80081F58, D_80081F5C, D_80081F60,
    D_80081F64, D_80081F68, D_80081F6C, D_80081F70, D_80081F74, D_80081F78, D_80081F7C, D_80081F80, D_80081F84,
    D_80081F88, D_80081F8C, D_80081F90, D_80081F94, D_80081F98, D_80081F9C, D_80081FA0, D_80081FA4, D_80081FA8,
    D_80081FAC, D_80081FB0, D_80081FB4, D_80081FB8, D_80081FBC, D_80081FC0, D_80081FC4, D_80081FC8, D_80081FCC,
    D_80081FD0, D_80081FD4, D_80081FD8, D_80081FDC, D_80081FE0, D_80081FE4, D_80081FE8, D_80081FEC, D_80081FF0,
    D_80081FF4, D_80081FF8, D_80081FFC, D_80082000, D_80082004, D_80082008, D_8008200C, D_80082010, D_80082014,
    D_80082018, D_8008201C, D_80082020, D_80082024, D_80082028, D_8008202C, D_80082030, D_80082034, D_80082038,
    D_8008203C, D_80082040, D_80082044, D_80082048, D_8008204C, D_80082050, D_80082054, D_80082058, D_8008205C,
    D_80082060, D_80082064, D_80082068, D_8008206C, D_80082070, D_80082074, D_80082078, D_8008207C, D_80082080,
    D_80082084, D_80082088, D_8008208C, D_80082090, D_80082094, D_80082098, D_8008209C, D_800820A0, D_800820A4,
    D_800820A8, D_800820AC, D_800820B0, D_800820B4, D_800820B8, D_800820BC, D_800820C0, D_800820C4, D_800820C8,
    D_800820CC, D_800820D0, D_800820D4, D_800820D8, D_800820DC, D_800820E0, D_800820E4, D_800820E8, D_800820EC,
    D_800820F0, D_800820F4, D_800820F8, D_800820FC, D_80082100, D_80082104, D_80082108, D_8008210C, D_80082110,
    D_80082114, D_80082118, D_8008211C, D_80082120, D_80082124, D_80082128, D_8008212C, D_80082130, D_80082134,
    D_80082138, D_8008213C, D_80082140, D_80082144, D_80082148, D_8008214C, D_80082150, D_80082154, D_80082158,
    D_8008215C, D_80082160, D_80082164, D_80082168, D_8008216C, D_80082170, D_80082174, D_80082178, D_8008217C,
    D_80082180, D_80082184, D_80082188, D_8008218C, D_80082190, D_80082194, D_80082198, D_8008219C, D_800821A0,
    D_800821A4, D_800821A8, D_800821AC, D_800821B0, D_800821B4, D_800821B8, D_800821BC, D_800821C0, D_800821C4,
    D_800821C8, D_800821CC, D_800821D0, D_800821D4, D_800821D8, D_800821DC, D_800821E0, D_800821E4, D_800821E8,
    D_800821EC, D_800821F0, D_800821F4, D_800821F8, D_800821FC, D_80082200, D_80082204, D_80082208, D_8008220C,
    D_80082210, D_80082214, D_80082218, D_8008221C, D_80082220, D_80082224, D_80082228, D_8008222C, D_80082230,
    D_80082234, D_80082238, D_8008223C, D_80082240, D_80082244, D_80082248, D_8008224C, D_80082250, D_80082254,
    D_80082258, D_8008225C, D_80082260, D_80082264, D_80082268, D_8008226C, D_80082270, D_80082274, D_80082278,
    D_8008227C, D_80082280, D_80082284, D_80082288, D_8008228C, D_80082290, D_80082294, D_80082298, D_8008229C,
    D_800822A0, D_800822A4, D_800822A8, D_800822AC, D_800822B0, D_800822B4, D_800822B8,
};
