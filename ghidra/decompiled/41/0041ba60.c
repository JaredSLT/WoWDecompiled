
undefined4 __fastcall FileCache_Load(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 local_c;
  
  puVar6 = param_3;
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  *param_2 = 0;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  Import_EnterCriticalSection();
  local_c = 0;
  if (DAT_00883e28 != 0xffffffff) {
    uVar1 = SStr_JenkinsHashNorm(param_1);
    puVar5 = *(uint **)(DAT_00883e20 + 8 + (DAT_00883e28 & uVar1) * 0xc);
    if ((((uint)puVar5 & 1) != 0) || (puVar5 == (uint *)0x0)) {
      puVar5 = (uint *)0x0;
    }
    for (; (puVar6 = param_3, ((uint)puVar5 & 1) == 0 && (puVar5 != (uint *)0x0));
        puVar5 = *(uint **)((int)puVar5 + *(int *)(DAT_00883e20 + (DAT_00883e28 & uVar1) * 0xc) + 4)
        ) {
      if ((*puVar5 == uVar1) && (iVar2 = SStr_CmpNI(puVar5[5],param_1,0x7fffffff), iVar2 == 0)) {
        local_c = thunk_SFile2_LoadFile(param_1,param_2,param_3,1,0);
        goto LAB_0041bbb5;
      }
    }
  }
  param_3 = (undefined4 *)0x0;
  iVar2 = PrefetchNode_WaitLoadStoreBufSize(&param_3);
  if (iVar2 != 0) {
    uVar1 = (int)param_3 + 1;
    puVar3 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(uVar1,s_E__build_buildWoW_engine_Source__00832acc,0xe1,0);
    *param_2 = puVar3;
    puVar7 = (undefined4 *)0x0;
    for (uVar4 = uVar1 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar3 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar3 = puVar3 + 1;
    }
    for (uVar1 = uVar1 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)puVar7;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = param_3;
    }
    PrefetchNode_DecField28();
    local_c = 1;
  }
LAB_0041bbb5:
  Import_LeaveCriticalSection_3();
  return local_c;
}

