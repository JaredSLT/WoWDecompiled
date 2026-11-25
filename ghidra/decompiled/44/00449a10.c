
void __fastcall HTEXTURE_NewAllocImage(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x15c,s_HTEXTURE_00835604,0xfffffffe,0);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = CGxDevice_CtorPackFlagsAndLink();
  }
  *(undefined4 *)(iVar1 + 0x118) = param_1;
  uVar2 = CMipBitsCache_Take(param_3);
  *(undefined4 *)(iVar1 + 0x120) = uVar2;
  *(undefined4 *)(iVar1 + 0x140) = 0;
  *(undefined4 *)(iVar1 + 0x14c) = 0;
  *(undefined4 *)(iVar1 + 0x144) = param_2;
  *(undefined4 *)(iVar1 + 0x148) = param_3;
  *(undefined4 *)(iVar1 + 0x138) = 0;
  SStr_CopyCapped(iVar1 + 0xc,s_TextureAllocImage_00835610,0x104);
  AddRefOrSetInvalidParam();
  return;
}

