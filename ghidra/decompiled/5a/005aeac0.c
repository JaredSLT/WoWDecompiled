
void __thiscall FriendList_SetNameByGuid(int param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = 0;
  piVar3 = (int *)(param_1 + 8);
  while ((*piVar3 != param_2 || (piVar3[1] != param_3))) {
    uVar1 = uVar1 + 1;
    piVar3 = piVar3 + 8;
    if (0x31 < uVar1) {
      return;
    }
  }
  piVar3 = (int *)(uVar1 * 0x20 + 4 + param_1);
  iVar2 = *piVar3;
  if (iVar2 != 0) {
    SMem3_FreeLockedAlways1(iVar2,s_E__build_buildWoW_WoW_Source_Wow_0085dbf0,0x495,0);
  }
  iVar2 = SStr_Dup(param_4,s_E__build_buildWoW_WoW_Source_Wow_0085dbf0,0x496);
  *piVar3 = iVar2;
  return;
}

