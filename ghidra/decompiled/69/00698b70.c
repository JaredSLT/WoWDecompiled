
void __fastcall Aabb_RaiseZOrCopyMinMaxPair(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 local_38 [4];
  undefined4 local_28;
  undefined4 local_24;
  int local_8;
  
  if ((*(uint *)(param_2 + 8) & 4) == 0) {
    if ((*(uint *)(param_2 + 8) & 0x10) != 0) {
      local_8 = param_2;
      uVar1 = Vec3_StoreMax(param_1 + 0x50);
      uVar2 = Vec3_StoreMin(param_1 + 0x44);
      Vec3Pair_CopySix(uVar2,uVar1);
      puVar4 = local_38;
      puVar5 = (undefined4 *)(param_2 + 0x44);
      for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      uVar3 = *(uint *)(local_8 + 0x20);
      if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
        uVar3 = 0;
      }
      iVar6 = *(int *)(uVar3 + 8);
      puVar4 = (undefined4 *)Vec3_StoreMax(param_1 + 0x50);
      puVar5 = (undefined4 *)Vec3_StoreMin(param_1 + 0x44);
      local_38[0] = *puVar5;
      local_38[1] = puVar5[1];
      local_38[2] = puVar5[2];
      local_38[3] = *puVar4;
      local_28 = puVar4[1];
      local_24 = puVar4[2];
      puVar4 = local_38;
      puVar5 = (undefined4 *)(iVar6 + 0x44);
      for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
    }
    return;
  }
  if (*(float *)(param_2 + 0x58) <= *(float *)(param_1 + 0x58)) {
    *(undefined4 *)(param_2 + 0x58) = *(undefined4 *)(param_1 + 0x58);
    return;
  }
  *(undefined4 *)(param_2 + 0x58) = *(undefined4 *)(param_2 + 0x58);
  return;
}

