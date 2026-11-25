
undefined4 TheTruncateItCalls_IfTableHit(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = 0;
  do {
    if (param_1 == *(int *)((int)&DAT_0080e4b0 + uVar1)) {
      uVar2 = TheTruncateItCalls();
      return uVar2;
    }
    uVar1 = uVar1 + 4;
  } while (uVar1 < 0xc);
  return 0;
}

