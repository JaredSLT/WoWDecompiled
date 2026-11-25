
void CStatus_AppendEntry(undefined4 *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  char local_104;
  undefined4 local_103;
  
  iVar2 = (int)param_1;
  local_104 = DAT_00882748;
  puVar3 = &local_103;
  for (iVar6 = 0x3f; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined2 *)puVar3 = 0;
  *(undefined1 *)((int)puVar3 + 2) = 0;
  if (param_3 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  SStr_PrintfExplicitVa(&local_104,0x100,param_3,&stack0x00000010);
  if (local_104 != '\0') {
    puVar3 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x10,s___AUSTATUSENTRY_CStatus___008329f4,0xfffffffe,8);
    if (puVar3 == (undefined4 *)0x0) {
      param_1 = (undefined4 *)0x0;
      piVar7 = (int *)(iVar2 + 8);
    }
    else {
      puVar3[2] = 0;
      puVar3[3] = 0;
      piVar7 = (int *)(*(int *)((int)param_1 + 4) + (int)puVar3);
      param_1 = puVar3;
    }
    iVar6 = *piVar7;
    if (iVar6 != 0) {
      uVar1 = piVar7[1];
      if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
        piVar4 = (int *)((int)piVar7 + (uVar1 - *(int *)(iVar6 + 4)));
      }
      else {
        piVar4 = (int *)(uVar1 & 0xfffffffe);
      }
      *piVar4 = iVar6;
      *(int *)(*piVar7 + 4) = piVar7[1];
      *piVar7 = 0;
      piVar7[1] = 0;
    }
    piVar4 = (int *)(iVar2 + 8);
    *piVar7 = (int)piVar4;
    piVar7[1] = *(int *)(iVar2 + 0xc);
    uVar1 = *(uint *)(iVar2 + 0xc);
    iVar6 = *(int *)(iVar2 + 4);
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      if (iVar6 < 0) {
        iVar6 = (int)piVar4 - *(int *)(*piVar4 + 4);
      }
      puVar3 = (undefined4 *)(uVar1 + iVar6);
    }
    else {
      puVar3 = (undefined4 *)(uVar1 & 0xfffffffe);
    }
    *puVar3 = piVar7;
    *(undefined4 **)(iVar2 + 0xc) = param_1;
    uVar5 = SStr_Dup(&local_104,s_E__build_buildWoW_engine_Source__008329bc,0x39);
    *param_1 = uVar5;
    param_1[1] = param_2;
    if (*(int *)(iVar2 + 0x10) < param_2) {
      *(int *)(iVar2 + 0x10) = param_2;
    }
  }
  return;
}

