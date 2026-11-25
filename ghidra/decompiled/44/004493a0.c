
int __fastcall Texture_LoadHalvedMipTgas(int param_1,undefined4 param_2,int param_3,int param_4)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined1 local_164 [260];
  undefined4 local_60;
  undefined4 local_5c;
  ushort local_4c;
  ushort local_4a;
  byte local_47;
  undefined4 local_44;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  uVar1 = *(ushort *)(param_1 + 0x14);
  uVar2 = *(ushort *)(param_1 + 0x16);
  iVar10 = 1;
  local_14 = param_2;
  local_10 = CountHalvesUntilBothUnit();
  local_10 = local_10 + -1;
  local_c = (uint)(uVar1 >> 1);
  local_8 = (uint)(uVar2 >> 1);
  if (local_10 != 0) {
    local_1c = (uint)(param_3 != 0);
    while( true ) {
      uVar6 = local_8;
      uVar5 = local_c;
      local_10 = local_10 + -1;
      SStr_PrintfVaStack(local_164,0x104,local_14,iVar10);
      iVar7 = SPath_LookupWithCap104(local_164,local_1c);
      if (iVar7 == 0) break;
      local_60 = 0;
      local_5c = 0;
      local_44 = 0;
      local_24 = 0;
      local_20 = 0;
      iVar7 = Tga_Open(local_164,param_3);
      if ((((iVar7 == 0) || (uVar5 != local_4c)) || (uVar6 != local_4a)) ||
         (iVar7 = Tga_DecodeImageType(2), iVar7 == 0)) {
        Tga_Free();
        return iVar10;
      }
      if ((local_47 & 0xf) == 0) {
        Tga_AddAlpha(0);
      }
      Tga_FlipRows(1);
      puVar8 = (undefined4 *)Tga_PixelPtrIf32bpp();
      iVar7 = iVar10 * 4;
      iVar10 = iVar10 + 1;
      puVar4 = *(undefined1 **)(param_4 + iVar7);
      for (iVar9 = local_8 * local_c; iVar9 != 0; iVar9 = iVar9 + -1) {
        uVar3 = *puVar8;
        puVar4[3] = (char)((uint)uVar3 >> 0x18);
        puVar4[2] = (char)((uint)uVar3 >> 0x10);
        puVar4[1] = (char)((uint)uVar3 >> 8);
        *puVar4 = (char)uVar3;
        puVar4 = puVar4 + 4;
        puVar8 = puVar8 + 1;
      }
      if (1 < local_c) {
        local_c = local_c >> 1;
      }
      if (1 < local_8) {
        local_8 = local_8 >> 1;
      }
      local_18 = iVar10;
      Tga_Free();
      if (local_10 == 0) {
        return iVar10;
      }
    }
  }
  return iVar10;
}

