
uint __fastcall luaZ_fill(int *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int *local_8;
  
  local_8 = param_1;
  pbVar2 = (byte *)(*(code *)param_1[2])(&local_8);
  if ((pbVar2 != (byte *)0x0) && (local_8 != (int *)0x0)) {
    param_1[1] = (int)pbVar2;
    *param_1 = (int)local_8 + -1;
    bVar1 = *pbVar2;
    param_1[1] = (int)(pbVar2 + 1);
    return (uint)bVar1;
  }
  return 0xffffffff;
}

