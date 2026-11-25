
uint __fastcall WMOObj_Call9d980IfFlag90(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint in_EAX;
  uint uVar1;
  
  if ((param_1 != 0) && ((*(byte *)(param_1 + 0x90) & 1) != 0)) {
    uVar1 = CollideFlag10_BothQueriesOrZero(param_2,param_3);
    return uVar1;
  }
  return in_EAX & 0xffffff00;
}

