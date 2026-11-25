
void __fastcall FriendList_FreeNameStrings(int param_1)

{
  int *piVar1;
  int iVar2;
  
  param_1 = param_1 + 0x644;
  iVar2 = 0x32;
  do {
    piVar1 = (int *)(param_1 + -0x20);
    param_1 = param_1 + -0x20;
    if (*piVar1 != 0) {
      SMem3_FreeLockedAlways1(*piVar1,s_E__build_buildWoW_WoW_Source_Wow_0085d9e8,0xc,0);
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

