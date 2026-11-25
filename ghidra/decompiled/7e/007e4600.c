
void __fastcall StoreSignedDelta14IntoField18(undefined4 param_1,byte *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_3 + 0x14) - *(int *)(param_2 + 0x14);
  iVar2 = 1;
  if (iVar1 < 0) {
    iVar1 = -iVar1;
    iVar2 = -1;
  }
  if ((*param_2 & 4) != 0) {
    if (0x40 < iVar1) {
      *(uint *)(param_3 + 0x18) = (iVar1 + 0x10U & 0xffffffc0) * iVar2 + *(int *)(param_2 + 0x18);
      return;
    }
    if (iVar1 < 0x21) {
      iVar1 = iVar1 + 0x21 >> 1;
    }
  }
  *(int *)(param_3 + 0x18) = iVar1 * iVar2 + *(int *)(param_2 + 0x18);
  return;
}

