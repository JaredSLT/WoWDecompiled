
void CStatus_PrependEntry(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  char local_104;
  undefined4 local_103;
  
  local_104 = DAT_00882748;
  puVar7 = &local_103;
  for (iVar4 = 0x3f; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  *(undefined2 *)puVar7 = 0;
  *(undefined1 *)((int)puVar7 + 2) = 0;
  puVar7 = (undefined4 *)0x0;
  if (param_3 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  SStr_PrintfExplicitVa(&local_104,0x100,param_3,&stack0x00000010);
  if (local_104 != '\0') {
    puVar2 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x10,s___AUSTATUSENTRY_CStatus___008329f4,0xfffffffe,8);
    if (puVar2 == (undefined4 *)0x0) {
      piVar5 = (int *)(param_1 + 8);
    }
    else {
      puVar2[2] = 0;
      puVar2[3] = 0;
      piVar5 = (int *)(*(int *)(param_1 + 4) + (int)puVar2);
      puVar7 = puVar2;
    }
    iVar4 = *piVar5;
    if (iVar4 != 0) {
      uVar1 = piVar5[1];
      if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
        piVar6 = (int *)((int)piVar5 + (uVar1 - *(int *)(iVar4 + 4)));
      }
      else {
        piVar6 = (int *)(uVar1 & 0xfffffffe);
      }
      *piVar6 = iVar4;
      *(int *)(*piVar5 + 4) = piVar5[1];
      *piVar5 = 0;
      piVar5[1] = 0;
    }
    iVar4 = *(int *)(param_1 + 8);
    *piVar5 = iVar4;
    piVar5[1] = *(int *)(iVar4 + 4);
    *(undefined4 **)(iVar4 + 4) = puVar7;
    *(int **)(param_1 + 8) = piVar5;
    uVar3 = SStr_Dup(&local_104,s_E__build_buildWoW_engine_Source__008329bc,0x52);
    *puVar7 = uVar3;
    puVar7[1] = param_2;
    if (*(int *)(param_1 + 0x10) < param_2) {
      *(int *)(param_1 + 0x10) = param_2;
    }
  }
  return;
}

