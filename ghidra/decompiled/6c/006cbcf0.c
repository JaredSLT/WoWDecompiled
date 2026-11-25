
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FFXGlowWave_CtorSharedTex(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  
  FFXBox4_CtorCopyDwords(param_2,param_3,param_4,param_5,param_6);
  *param_1 = &PTR_FUN_008114d8;
  if (DAT_00ce8998 != 0) goto LAB_006cbde6;
  _DAT_00ce89ac = 0x80;
  _DAT_00ce89a4 = 0x80;
  _DAT_00ce89b0 = 0x80;
  _DAT_00ce89a8 = 0x80;
  DAT_00ce89a0 = 0;
  _DAT_00ce89b4 = 0x3c000000;
  _DAT_00ce89b8 = 0x3c000000;
  CGxDevice_PackFlagsClampAc(1,1,1,0,0,0,1,0);
  DAT_00ce8994 = 8;
  iVar1 = thunk_CGxDevice_ReturnPtr23c();
  if (*(int *)(iVar1 + 0x98) == 10) {
LAB_006cbdb9:
    DAT_00ce8994 = 1;
  }
  else {
    iVar1 = thunk_CGxDevice_ReturnPtr23c();
    if (*(int *)(iVar1 + 0x98) == 3) goto LAB_006cbdb9;
    iVar1 = thunk_CGxDevice_ReturnPtr23c();
    if (*(int *)(iVar1 + 0x98) == 4) goto LAB_006cbdb9;
  }
  CGxDevice_AllocTexB8OrErr57(DAT_00ce8994,param_6,0,FFXEffects_GlowWaveLut,&DAT_00ce89a0);
LAB_006cbde6:
  DAT_00ce8998 = DAT_00ce8998 + 1;
  return param_1;
}

