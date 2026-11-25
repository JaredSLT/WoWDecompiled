
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall MapCull_Run32PassesIfSpanGe_8029d0(float *param_1)

{
  int iVar1;
  
  if ((_DAT_008029d0 <= param_1[2] - *param_1) && (_DAT_008029d0 <= param_1[3] - param_1[1])) {
    Inc_c7cfe0_ClonePrev_c7d308();
    Collide_LerpGlobalCornersToPlanes();
    iVar1 = 0x20;
    do {
      M2Cull_Off68_HorizonOrList_c7cb0c();
      M2Cull_Off20_HorizonOrList_c7cae8();
      MapObjDef_DrawVisible_CallB3dd0();
      RelinkBucket_IfOutsideSixPlane_c7cb18();
      RelinkBucket_IfOutsideSixPlane_c7cb18();
      RelinkBucket_IfOutsideSixPlane_c7cb18();
      CullOctetMiss_BucketD4_OrRaiseB8();
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    Dec_c7cfe0();
    Camera_CullGrid64_Link_c7cad0();
    return;
  }
  return;
}

