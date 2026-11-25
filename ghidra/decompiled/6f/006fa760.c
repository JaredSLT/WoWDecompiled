
int * __fastcall luaH_getstr(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(*(int *)(param_1 + 0x10) +
                  ((1 << (*(byte *)(param_1 + 7) & 0x1f)) - 1U & *(uint *)(param_2 + 8)) * 0x28);
  while ((*piVar1 != 4 || (piVar1[2] != param_2))) {
    piVar1 = (int *)piVar1[8];
    if (piVar1 == (int *)0x0) {
      return (int *)&DAT_00811bc0;
    }
  }
  return piVar1 + 4;
}

