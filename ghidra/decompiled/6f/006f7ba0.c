
int * __fastcall luaT_gettm(int param_1,byte param_2)

{
  int *piVar1;
  
  piVar1 = (int *)luaH_getstr();
  if (*piVar1 == 0) {
    *(byte *)(param_1 + 6) = *(byte *)(param_1 + 6) | '\x01' << (param_2 & 0x1f);
    piVar1 = (int *)0x0;
  }
  return piVar1;
}

