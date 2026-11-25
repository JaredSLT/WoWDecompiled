
void __fastcall
HTEXTURE_CreateUniqueFn(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  iVar2 = SMem3_AllocThenZeroIfFlag8(0x15c,s_HTEXTURE_00835604,0xfffffffe,0);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = CGxDevice_CtorPackFlagsAndLink();
  }
  puVar3 = (undefined4 *)HTEXTURE_PackAnisoFlagBits(param_6);
  uVar1 = *puVar3;
  uVar4 = CGxTexCache_FindPow2MatchOrZero(param_4,uVar1,iVar2,RetPop24,param_5);
  *(undefined4 *)(iVar2 + 0x140) = uVar4;
  *(undefined4 *)(iVar2 + 0x118) = param_5;
  *(undefined4 *)(iVar2 + 0x14c) = param_4;
  *(undefined4 *)(iVar2 + 0x144) = param_2;
  *(undefined4 *)(iVar2 + 0x148) = param_3;
  *(undefined4 *)(iVar2 + 0x150) = uVar1;
  *(undefined4 *)(iVar2 + 0x138) = 0;
  if (param_1 == (char *)0x0) {
    param_1 = s_Unique_Texture_No_Name_00835634;
  }
  SStr_CopyCapped(iVar2 + 0xc,param_1,0x104);
  AddRefOrSetInvalidParam();
  return;
}

