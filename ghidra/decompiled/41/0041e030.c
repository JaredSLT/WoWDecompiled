
undefined * __thiscall ZeroKey_find_or_insert(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  uint uVar5;
  
  if (param_2 == 0) {
    return &DAT_00883e78;
  }
  if (param_1[9] != -1) {
    uVar1 = SStr_JenkinsHashNorm(param_2);
    puVar4 = *(undefined **)(param_1[7] + 8 + (param_1[9] & uVar1) * 0xc);
    if ((((uint)puVar4 & 1) != 0) || (puVar4 == (undefined *)0x0)) {
      puVar4 = (undefined *)0x0;
    }
    for (; (((uint)puVar4 & 1) == 0 && (puVar4 != (undefined *)0x0));
        puVar4 = *(undefined **)(puVar4 + *(int *)(param_1[7] + (param_1[9] & uVar1) * 0xc) + 4)) {
      if ((*(uint *)(puVar4 + 8) == uVar1) &&
         (iVar2 = SStr_CmpN(*(undefined4 *)(puVar4 + 0x1c),param_2,0x7fffffff), iVar2 == 0)) {
        return puVar4;
      }
    }
  }
  uVar1 = SStr_JenkinsHashNorm(param_2);
  if (param_1[9] == -1) {
    param_1[9] = 3;
    TSExplicitList_CStringRep_ResizeSlots(4);
    uVar5 = 0;
    do {
      ZeroKey_UnlinkAndSetHead(0xc);
      uVar5 = uVar5 + 1;
    } while (uVar5 <= (uint)param_1[9]);
  }
  uVar5 = param_1[9] & uVar1;
  iVar2 = TSExplicitList_CStringRep_RehashIfChainLong(uVar5);
  if (iVar2 != 0) {
    uVar5 = param_1[9] & uVar1;
  }
  puVar4 = (undefined *)(**(code **)(*param_1 + 4))(param_1[7] + uVar5 * 0xc,0,0);
  ZeroKey_RelinkNode(puVar4,2,0);
  *(uint *)(puVar4 + 8) = uVar1;
  iVar2 = *(int *)(puVar4 + 0x1c);
  if (iVar2 != param_2) {
    if (iVar2 != 0) {
      SMem3_FreeLockedAlways1(iVar2,s__________Storm_h_stpl_h_00832b00,0x8c2,0);
    }
    uVar3 = SStr_Dup(param_2,s__________Storm_h_stpl_h_00832b00,0x8c3);
    *(undefined4 *)(puVar4 + 0x1c) = uVar3;
  }
  return puVar4;
}

