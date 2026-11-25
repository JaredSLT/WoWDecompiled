
undefined4 __fastcall Texture_LoadTga(undefined4 param_1,int param_2,undefined4 param_3)

{
  uint3 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uStack_33;
  
  uVar1 = (uint3)uStack_33;
  uStack_33 = (uint)(uint3)uStack_33;
  iVar2 = Tga_Open(param_1,param_2);
  if (iVar2 == 0) {
    Tga_Free();
    return 0;
  }
  iVar2 = SMem3_AllocThenZeroIfFlag8(0x15c,s_HTEXTURE_00835604,0xfffffffe,0);
  if (iVar2 != 0) {
    puVar3 = (undefined4 *)CGxDevice_CtorPackFlagsAndLink();
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[0x47] = uStack_33 & 0xf;
      if ((uVar1 & 0xf) == 0) {
        puVar3[0x44] = puVar3[0x44] | 1;
      }
      if (param_2 != 0) {
        puVar3[0x44] = puVar3[0x44] | 2;
      }
      SStr_CopyCapped(puVar3 + 3,param_1,0x104);
      iVar2 = CGxTexCache_FindPow2MatchOrZero(1,param_3,puVar3,GxTex_TgaCallback_Field120_Pitch4,2);
      puVar3[0x50] = iVar2;
      if (iVar2 == 0) {
        (**(code **)*puVar3)(0);
        SMem3_FreeLockedAlways1(puVar3,s_E__build_buildWoW_ENGINE_Source__008354e4,0x298,0);
        Tga_Free();
        return 0;
      }
      uVar4 = AddRefOrSetInvalidParam();
      Tga_Free();
      return uVar4;
    }
  }
  Tga_Free();
  return 0;
}

