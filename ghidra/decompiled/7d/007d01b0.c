
void __fastcall Outline_ReversePtsTags_XorFlag4(short *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  uint local_c;
  int local_8;
  
  uVar4 = 0;
  local_8 = 0;
  local_c = 0;
  if (0 < *param_1) {
    do {
      iVar9 = (int)*(short *)(*(int *)(param_1 + 6) + uVar4 * 2);
      puVar5 = (undefined4 *)(*(int *)(param_1 + 2) + local_8 * 8);
      puVar7 = (undefined4 *)(*(int *)(param_1 + 2) + iVar9 * 8);
      if (puVar5 < puVar7) {
        do {
          uVar2 = *puVar5;
          uVar3 = puVar5[1];
          *puVar5 = *puVar7;
          puVar5[1] = puVar7[1];
          *puVar7 = uVar2;
          puVar7[1] = uVar3;
          puVar5 = puVar5 + 2;
          puVar7 = puVar7 + -2;
        } while (puVar5 < puVar7);
      }
      puVar6 = (undefined1 *)(*(int *)(param_1 + 4) + local_8);
      puVar8 = (undefined1 *)(*(int *)(param_1 + 4) + iVar9);
      if (puVar6 < puVar8) {
        do {
          uVar1 = *puVar6;
          *puVar6 = *puVar8;
          puVar6 = puVar6 + 1;
          *puVar8 = uVar1;
          puVar8 = puVar8 + -1;
        } while (puVar6 < puVar8);
      }
      local_c = local_c + 1;
      uVar4 = local_c & 0xffff;
      local_8 = iVar9 + 1;
    } while ((int)uVar4 < (int)*param_1);
  }
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) ^ 4;
  return;
}

