
undefined4 __fastcall GxTex_Blp2InstallHalveAndMapMips(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_4bc [2];
  byte local_4b3;
  undefined1 local_4b2;
  undefined4 local_4b0;
  undefined4 local_4ac;
  undefined4 local_28;
  undefined4 local_1c;
  undefined4 local_14;
  undefined4 local_c;
  undefined4 local_8;
  
  local_1c = 100;
  puVar3 = local_4bc;
  for (iVar2 = 0x125; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_4bc[0] = 0x32504c42;
  local_4bc[1] = 1;
  local_4b2 = 2;
  local_28 = 0;
  local_14 = 0;
  iVar2 = Blp_InstallHeader(*(undefined4 *)(*(int *)(param_1 + 0x138) + 4));
  if (iVar2 == 0) {
    Blp_Free();
    return 0;
  }
  *(uint *)(param_1 + 0x11c) = (uint)local_4b3;
  if (local_4b3 == 0) {
    *(uint *)(param_1 + 0x110) = *(uint *)(param_1 + 0x110) | 1;
  }
  local_c = local_4b0;
  local_8 = local_4ac;
  CGxDevice_HalveDimsUntilCap((undefined4 *)(param_1 + 0x114));
  if (*(int *)(param_1 + 0x118) == 8) {
    if (*(int *)(param_1 + 0x11c) != 0) {
      if (*(int *)(param_1 + 0x11c) == 1) {
        *(undefined4 *)(param_1 + 0x118) = 3;
        *(undefined4 *)(param_1 + 0x11c) = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x118) = 4;
        *(undefined4 *)(param_1 + 0x11c) = 4;
      }
      goto LAB_0044994d;
    }
  }
  else if ((*(int *)(param_1 + 0x118) != 9) || (*(int *)(param_1 + 0x11c) != 0)) goto LAB_0044994d;
  *(undefined4 *)(param_1 + 0x118) = 5;
LAB_0044994d:
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x144) = local_c;
  *(undefined4 *)(param_1 + 0x148) = local_8;
  uVar1 = CMipBitsCache_Take(local_8);
  *(undefined4 *)(param_1 + 0x120) = uVar1;
  iVar2 = Blp_MapOrDecodeMips(*(undefined4 *)(param_1 + 0x118),(undefined4 *)(param_1 + 0x120),
                       *(undefined4 *)(param_1 + 0x114),0);
  if (iVar2 == 0) {
    Blp_Free();
    return 0;
  }
  Blp_Free();
  return 1;
}

