
void __fastcall UncachableNode_UnlinkDestroyByName(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  Import_EnterCriticalSection();
  if (DAT_00883e28 != 0xffffffff) {
    uVar2 = SStr_JenkinsHashNorm(param_1);
    puVar5 = *(uint **)(DAT_00883e20 + 8 + (DAT_00883e28 & uVar2) * 0xc);
    if ((((uint)puVar5 & 1) != 0) || (puVar5 == (uint *)0x0)) {
      puVar5 = (uint *)0x0;
    }
    for (; (((uint)puVar5 & 1) == 0 && (puVar5 != (uint *)0x0));
        puVar5 = *(uint **)((int)puVar5 + *(int *)(DAT_00883e20 + (DAT_00883e28 & uVar2) * 0xc) + 4)
        ) {
      if ((*puVar5 == uVar2) && (iVar3 = SStr_CmpNI(puVar5[5],param_1,0x7fffffff), iVar3 == 0)) {
        if (DAT_00883e28 == 0xffffffff) goto LAB_0041beed;
        uVar2 = SStr_JenkinsHashNorm(param_1);
        puVar5 = *(uint **)(DAT_00883e20 + 8 + (DAT_00883e28 & uVar2) * 0xc);
        if ((((uint)puVar5 & 1) != 0) || (puVar5 == (uint *)0x0)) {
          puVar5 = (uint *)0x0;
        }
        goto LAB_0041beb0;
      }
    }
  }
Import_LeaveCriticalSection_3:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00883dec);
  return;
LAB_0041beb0:
  if ((((uint)puVar5 & 1) != 0) || (puVar5 == (uint *)0x0)) goto LAB_0041beed;
  if ((*puVar5 == uVar2) && (iVar3 = SStr_CmpNI(puVar5[5],param_1,0x7fffffff), iVar3 == 0)) {
    if (puVar5[2] != 0) {
      puVar1 = puVar5 + 1;
      if (puVar5[1] != 0) {
        puVar4 = (uint *)UncachableNode_LinkPlusOffset(0xffffffff);
        *puVar4 = *puVar1;
        *(uint *)(*puVar1 + 4) = puVar5[2];
        *puVar1 = 0;
        puVar5[2] = 0;
      }
      puVar1 = puVar5 + 3;
      if (puVar5[3] != 0) {
        puVar4 = (uint *)UncachableNode_LinkPlusOffset(0xffffffff);
        *puVar4 = *puVar1;
        *(uint *)(*puVar1 + 4) = puVar5[4];
        *puVar1 = 0;
        puVar5[4] = 0;
      }
    }
    (*(code *)*DAT_00883e04)(puVar5);
    goto Import_LeaveCriticalSection_3;
  }
  iVar3 = TSExplicitList_UncachableNode_NodeOrSentinel(puVar5);
  puVar5 = *(uint **)(iVar3 + 4);
  goto LAB_0041beb0;
LAB_0041beed:
  SErr_SetCachedError(0x57);
  goto Import_LeaveCriticalSection_3;
}

