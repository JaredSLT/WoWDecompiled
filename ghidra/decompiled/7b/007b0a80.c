
void __thiscall M2PtrList_DrawTrail_afcb0_IfSlotBit0Clear(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  while (iVar2 != 0) {
    iVar1 = iVar2 * 4;
    iVar2 = iVar2 + -1;
    if ((*(uint *)(*(int *)(param_1 + 8) + -4 + iVar1) & 1) == 0) {
      M2Trail_DrawIfField1cBit2(iVar2,param_2);
    }
  }
  return;
}

