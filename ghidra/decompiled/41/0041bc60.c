
void __fastcall CheckedString_insert(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  Import_EnterCriticalSection();
  if (DAT_00883e28 != 0xffffffff) {
    uVar1 = SStr_JenkinsHashNorm(param_1);
    puVar3 = *(uint **)(DAT_00883e20 + 8 + (DAT_00883e28 & uVar1) * 0xc);
    if ((((uint)puVar3 & 1) != 0) || (puVar3 == (uint *)0x0)) {
      puVar3 = (uint *)0x0;
    }
    for (; (((uint)puVar3 & 1) == 0 && (puVar3 != (uint *)0x0));
        puVar3 = *(uint **)((int)puVar3 + *(int *)(DAT_00883e20 + (DAT_00883e28 & uVar1) * 0xc) + 4)
        ) {
      if ((*puVar3 == uVar1) && (iVar2 = SStr_CmpNI(puVar3[5],param_1,0x7fffffff), iVar2 == 0))
      goto LAB_0041bdce;
    }
  }
  uVar1 = SStr_JenkinsHashNorm(param_1);
  if (DAT_00883e28 == 0xffffffff) {
    DAT_00883e28 = 3;
    TSExplicitList_UncachableNode_SetCount(4);
    uVar4 = 0;
    do {
      CheckedString_ResetBucket(4);
      uVar4 = uVar4 + 1;
    } while (uVar4 <= DAT_00883e28);
  }
  uVar4 = DAT_00883e28 & uVar1;
  iVar2 = TSExplicitList_UncachableNode_RehashIfDepth13(uVar4);
  if (iVar2 != 0) {
    uVar4 = DAT_00883e28 & uVar1;
  }
  puVar3 = (uint *)(**(code **)(DAT_00883e04 + 4))(DAT_00883e20 + uVar4 * 0xc,0,0);
  CheckedString_SpliceNode(puVar3,2,0);
  *puVar3 = uVar1;
  uVar1 = puVar3[5];
  if (uVar1 != param_1) {
    if (uVar1 != 0) {
      SMem3_FreeLockedAlways1(uVar1,s__________Storm_h_stpl_h_00832b00,0x8c2,0);
    }
    uVar1 = SStr_Dup(param_1,s__________Storm_h_stpl_h_00832b00,0x8c3);
    puVar3[5] = uVar1;
  }
LAB_0041bdce:
  Import_LeaveCriticalSection_3();
  return;
}

