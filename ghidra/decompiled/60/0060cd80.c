
int __thiscall Unit_C_ClampSpell6cToLevel5(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (((-1 < param_2) && (param_2 <= DAT_00c0d78c)) &&
     (iVar1 = *(int *)(DAT_00c0d788 + param_2 * 4), iVar1 != 0)) {
    iVar1 = *(int *)(iVar1 + 0x6c);
    iVar2 = *(int *)(*(int *)(param_1 + 0x110) + 0x70) * 5;
    if ((0 < iVar1) && (iVar1 = iVar1 * 5, iVar1 <= iVar2)) {
      iVar2 = iVar1;
    }
    if (-1 < iVar2) {
      return iVar2;
    }
  }
  return 0;
}

