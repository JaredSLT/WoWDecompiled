
int __fastcall luaF_getlocalname(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x38)) {
    piVar2 = (int *)(*(int *)(param_1 + 0x18) + 8);
    do {
      if (param_3 < piVar2[-1]) {
        return 0;
      }
      if ((param_3 < *piVar2) && (param_2 = param_2 + -1, param_2 == 0)) {
        return *(int *)(*(int *)(param_1 + 0x18) + iVar1 * 0xc) + 0x10;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 3;
    } while (iVar1 < *(int *)(param_1 + 0x38));
  }
  return 0;
}

