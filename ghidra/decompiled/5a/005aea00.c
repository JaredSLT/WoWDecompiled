
void __thiscall FriendList_ClearSlotByGuid(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  piVar2 = (int *)(param_1 + 8);
  while ((*piVar2 != param_2 || (piVar2[1] != param_3))) {
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 8;
    if (0x31 < uVar1) {
      return;
    }
  }
  param_1 = uVar1 * 0x20 + param_1;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (*(int *)(param_1 + 4) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 4),s_E__build_buildWoW_WoW_Source_Wow_0085dbf0,0x477,0);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}

