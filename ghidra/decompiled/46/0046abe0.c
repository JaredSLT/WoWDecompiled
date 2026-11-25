
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall GlueParent_RefreshAspect(int param_1)

{
  int iVar1;
  float10 fVar2;
  float fVar3;
  
  if ((((DAT_00b41e1c < 1) || (DAT_00b41e1c != *(int *)(param_1 + 0x10))) || (DAT_00b41e20 < 1)) ||
     (DAT_00b41e20 != *(int *)(param_1 + 0x14))) {
    DAT_00b41e1c = *(int *)(param_1 + 0x10);
    DAT_00b41e20 = *(int *)(param_1 + 0x14);
    fVar2 = (float10)Glue_GxResolutionAspect(param_1);
    fVar3 = (float)fVar2;
    if (DAT_00cf0c10 == 0) {
      DAT_00ceef6c = DAT_00ceef6c + 1;
      DAT_00cf0c10 = DAT_00ceef6c;
    }
    iVar1 = FrameScript_UserdataFromTableIfV10();
    if (iVar1 != 0) {
      CSimpleFrame_SetScale(0x3f800000,1);
      CLayoutFrame_FlushPendingCf0bf4();
    }
    if (_DAT_008029d0 <= ABS(DAT_00b41e24 - fVar3)) {
      DAT_00b41d8c = 1;
      DAT_00b41e24 = fVar3;
    }
  }
  return 1;
}

