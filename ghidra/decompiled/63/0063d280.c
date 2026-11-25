
/* re-data.md: introduced as the function */

void __fastcall ConsoleVar_Release(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  CONSOLECOMMAND_UnlinkFreeByName();
  if (*(int *)(param_1 + 0x20) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x20),s_E__build_buildWoW_WoW_Source_Con_00865150,0x51,0);
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x30),s_E__build_buildWoW_WoW_Source_Con_00865150,0x52,0);
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x34),s_E__build_buildWoW_WoW_Source_Con_00865150,0x53,0);
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x38),s_E__build_buildWoW_WoW_Source_Con_00865150,0x54,0);
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x14),s__________storm_h_stpl_h_008362c0,0x8b3,0);
  }
  iVar2 = *(int *)(param_1 + 0xc);
  piVar1 = (int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    uVar3 = *(uint *)(param_1 + 0x10);
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x10);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  piVar1 = (int *)(param_1 + 4);
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    uVar3 = *(uint *)(param_1 + 8);
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 8);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

