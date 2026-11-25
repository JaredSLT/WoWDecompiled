
undefined4 __fastcall
Texture_LoadTgaBaseAndAvgMips(undefined4 param_1,undefined4 param_2,int *param_3,uint *param_4,uint *param_5,
            undefined4 *param_6,uint *param_7,uint *param_8,undefined4 *param_9)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  ushort local_40;
  ushort local_3e;
  byte local_3b;
  
  iVar2 = Tga_Open(param_1,param_2);
  if (iVar2 == 0) {
    Tga_Free();
    return 0;
  }
  if (param_7 != (uint *)0x0) {
    *param_7 = (uint)((local_3b & 0xf) == 0);
  }
  iVar2 = Tga_DecodeImageType(3);
  if (iVar2 == 0) {
    Tga_Free();
    return 0;
  }
  Tga_FlipRows(1);
  uVar6 = (uint)local_3e;
  uVar3 = CountHalvesUntilBothUnit();
  if (*param_3 == 0) {
    iVar2 = CMipBitsCache_Take(uVar6);
    *param_3 = iVar2;
  }
  else {
    Blp_FillMipPointerTable(uVar6,*param_3);
  }
  puVar4 = (undefined4 *)Tga_PixelPtrIf32bpp();
  puVar1 = *(undefined1 **)*param_3;
  for (iVar2 = uVar6 * local_40; iVar2 != 0; iVar2 = iVar2 + -1) {
    uVar5 = *puVar4;
    puVar1[3] = (char)((uint)uVar5 >> 0x18);
    puVar1[2] = (char)((uint)uVar5 >> 0x10);
    puVar1[1] = (char)((uint)uVar5 >> 8);
    *puVar1 = (char)uVar5;
    puVar1 = puVar1 + 4;
    puVar4 = puVar4 + 1;
  }
  Tga_Free();
  Texture_BuildMipTgaName();
  uVar5 = Texture_LoadHalvedMipTgas(param_2,*param_3);
  BgraBox_AverageHalvedLevels(uVar5,uVar3,*param_3);
  if (param_4 != (uint *)0x0) {
    *param_4 = (uint)local_40;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = (uint)local_3e;
  }
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = 1;
  }
  if (param_8 != (uint *)0x0) {
    *param_8 = local_3b & 0xf;
  }
  if (param_9 != (undefined4 *)0x0) {
    *param_9 = 2;
  }
  Tga_Free();
  return 1;
}

