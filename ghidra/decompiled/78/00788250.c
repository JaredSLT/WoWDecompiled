
void __thiscall MatchField14_StoreDword4_Seek348(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != 0) {
    iVar2 = 0;
    if (0 < *(int *)(param_1 + 0x33c)) {
      iVar1 = 0;
      do {
        if (*(int *)(*(int *)(param_1 + 0x394) + 0x14 + iVar1) == param_2) {
          *(undefined4 *)(*(int *)(param_1 + 0x394) + iVar1 + 4) = *param_3;
        }
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 0x18;
      } while (iVar2 < *(int *)(param_1 + 0x33c));
    }
    CSimpleMessageScrollFrame_BuildLine(*(undefined4 *)(param_1 + 0x348));
  }
  return;
}

