
uint __fastcall luaV_lessthan(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *param_2;
  if (iVar1 == *param_3) {
    if (iVar1 == 3) {
      if (*(double *)(param_3 + 2) <= *(double *)(param_2 + 2)) {
        return 0;
      }
      return 1;
    }
    if (iVar1 == 4) {
      iVar1 = luaV_strcmp();
      return (uint)(iVar1 < 0);
    }
    uVar2 = luaV_call_orderTM(param_3,0xb);
    if (uVar2 != 0xffffffff) {
      return uVar2;
    }
  }
  uVar2 = luaG_ordererror(param_3);
  return uVar2;
}

