
void __thiscall ZeroMatchingSlotOrCopyNextSum88(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x94)) {
    piVar2 = (int *)(param_1 + 4);
    do {
      if (iVar3 == param_2) {
        *piVar2 = 0;
      }
      else {
        *piVar2 = piVar2[1];
      }
      iVar1 = *piVar2;
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 3;
      *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + iVar1;
    } while (iVar3 < *(int *)(param_1 + 0x94));
  }
  return;
}

