
undefined4 __fastcall CGxTex_LoadBlpDecodeAndAlloc(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_4c8 [2];
  byte local_4bf;
  undefined1 local_4be;
  undefined4 local_4bc;
  undefined4 local_4b8;
  undefined4 local_34;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_28 = 100;
  puVar4 = local_4c8;
  for (iVar3 = 0x125; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  local_4c8[0] = 0x32504c42;
  local_4c8[1] = 1;
  local_4be = 2;
  local_34 = 0;
  local_20 = 0;
  iVar3 = Blp_InstallHeader(*(undefined4 *)(*(int *)(param_1 + 0x138) + 4));
  if (iVar3 == 0) {
    (**(code **)(*(int *)(param_1 + 0x124) + 0xc))
              (param_1 + 0x124,3,s_Texture_failure____s__invalid_fi_008356dc,param_1 + 0xc);
    Blp_Free();
    return 0;
  }
  *(uint *)(param_1 + 0x11c) = (uint)local_4bf;
  if (local_4bf == 0) {
    *(uint *)(param_1 + 0x110) = *(uint *)(param_1 + 0x110) | 1;
  }
  local_14 = local_4b8;
  local_10 = local_4bc;
  CGxDevice_HalveDimsUntilCap((undefined4 *)(param_1 + 0x114));
  CGxDevice_MapFmtFromPtr23c(local_4be,local_4bf);
  local_18 = (undefined4 *)(param_1 + 0x120);
  *local_18 = DAT_00b05d14;
  iVar3 = Blp_MapOrDecodeMips(local_c,local_18,*(undefined4 *)(param_1 + 0x114),1);
  uVar2 = local_10;
  uVar1 = local_14;
  if (iVar3 != 0) {
    *(undefined4 *)(param_1 + 0x118) = local_c;
    *(undefined4 *)(param_1 + 0x144) = local_10;
    *(undefined4 *)(param_1 + 0x148) = local_14;
    *(int *)(param_1 + 0x14c) = local_8;
    if ((((local_8 < 5) || (7 < local_8)) && (iVar3 = thunk_CGxDevice_ReturnPtr23c(), *(int *)(iVar3 + 0x28) != 0))
       && (iVar3 = Blp_HeaderByteAt0f(), iVar3 == 1)) {
      *(uint *)(param_1 + 0x150) = *(uint *)(param_1 + 0x150) | 0x40;
    }
    iVar3 = CGxTexCache_FindPow2MatchOrZero(local_8,*(undefined4 *)(param_1 + 0x150),param_1,GxTex_BlpAsyncCallback_Field120,local_c);
    *(int *)(param_1 + 0x140) = iVar3;
    if (iVar3 != 0) {
      CGxDevice_ExpandRectIfDevOrErr57(0,uVar2,uVar1,1);
      *local_18 = 0;
      Blp_Free();
      return 1;
    }
    (**(code **)(*(int *)(param_1 + 0x124) + 0xc))
              (param_1 + 0x124,3,s_Texture_failure____s__allocating_00835674,param_1 + 0xc,uVar2,
               uVar1);
    Blp_Free();
    return 0;
  }
  (**(code **)(*(int *)(param_1 + 0x124) + 0xc))
            (param_1 + 0x124,3,s_Texture_failure____s__decompress_008356ac,param_1 + 0xc);
  Blp_Free();
  return 0;
}

