
undefined4 * __fastcall luaH_set(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  
  puVar3 = (undefined4 *)luaH_mainposition();
  puVar6 = puVar3;
  if (puVar3[4] != 0) {
    puVar4 = (undefined4 *)luaH_mainposition();
    puVar6 = *(undefined4 **)(param_2 + 0x14);
    if (puVar4 == puVar3) {
      puVar6[8] = puVar3[8];
      puVar3[8] = puVar6;
    }
    else {
      puVar2 = (undefined4 *)puVar4[8];
      while (puVar1 = puVar2, puVar1 != puVar3) {
        puVar4 = puVar1;
        puVar2 = (undefined4 *)puVar1[8];
      }
      puVar4[8] = puVar6;
      puVar4 = puVar3;
      for (iVar7 = 10; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar6 = puVar6 + 1;
      }
      puVar3[8] = 0;
      puVar3[4] = 0;
      puVar3[5] = DAT_00ceeac0;
      puVar6 = puVar3;
    }
  }
  *puVar6 = *param_3;
  puVar6[1] = param_3[1];
  puVar6[2] = param_3[2];
  puVar6[3] = param_3[3];
  if ((param_3[1] != 0) && (DAT_00ceeac4 != 0)) {
    DAT_00ceeac0 = param_3[1];
  }
  puVar6[1] = 0;
  if (**(int **)(param_2 + 0x14) != 0) {
    do {
      if (*(int *)(param_2 + 0x14) == *(int *)(param_2 + 0x10)) {
        puVar6[4] = 1;
        puVar6[5] = DAT_00ceeac0;
        puVar6[6] = 0;
        luaH_rehash();
        puVar6 = (undefined4 *)luaH_get_ByKeyType();
        *puVar6 = 0;
        puVar6[1] = DAT_00ceeac0;
        return puVar6;
      }
      piVar5 = (int *)(*(int *)(param_2 + 0x14) + -0x28);
      *(int **)(param_2 + 0x14) = piVar5;
    } while (*piVar5 != 0);
  }
  return puVar6 + 4;
}

