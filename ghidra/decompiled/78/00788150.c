
void __thiscall CSimpleMessageScrollFrame_AddMessage(int param_1,int param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  iVar2 = *(int *)(param_1 + 0x340);
  if (*(int *)(param_1 + 0x33c) < iVar2) {
    *(int *)(param_1 + 0x33c) = *(int *)(param_1 + 0x33c) + 1;
  }
  iVar4 = *(int *)(param_1 + 0x344) + 1;
  *(int *)(param_1 + 0x344) = iVar4;
  if (iVar2 <= iVar4) {
    *(int *)(param_1 + 0x344) = iVar4 - iVar2;
  }
  iVar4 = (*(int *)(param_1 + 0x348) - *(int *)(param_1 + 0x34c)) + 1;
  if (iVar4 < 0) {
    iVar4 = iVar4 + iVar2;
  }
  iVar2 = *(int *)(param_1 + 0x344);
  piVar1 = (int *)(*(int *)(param_1 + 0x394) + iVar2 * 0x18);
  if (*piVar1 != 0) {
    SMem3_FreeLockedAlways1(*piVar1,s_E__build_buildWoW_ENGINE_Source__0087a710,0xe4,0);
  }
  iVar3 = SStr_Dup(param_2,s_E__build_buildWoW_ENGINE_Source__0087a710,0xe5);
  *piVar1 = iVar3;
  piVar1[1] = *param_3;
  piVar1[2] = 1;
  piVar1[3] = *(int *)(param_1 + 0x364);
  piVar1[4] = *(int *)(param_1 + 0x368);
  piVar1[5] = param_4;
  if (*(int *)(param_1 + 0x354) != 0) {
    CSimpleMessageScrollFrame_BuildLine(*(undefined4 *)(param_1 + 0x344));
    return;
  }
  if (iVar2 == iVar4) {
    StepIndex348_Plus1_Wrap340();
  }
  return;
}

