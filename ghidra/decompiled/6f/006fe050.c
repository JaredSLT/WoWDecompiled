
int __fastcall RevScanField34_MatchSlot18_OrMinus1(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_1[0xd] + -1;
  if (-1 < iVar1) {
    piVar2 = param_1 + param_1[0xd] + 0xad;
    do {
      if (param_2 == *(int *)(*(int *)(*param_1 + 0x18) + *piVar2 * 0xc)) {
        return iVar1;
      }
      iVar1 = iVar1 + -1;
      piVar2 = piVar2 + -1;
    } while (-1 < iVar1);
  }
  return -1;
}

