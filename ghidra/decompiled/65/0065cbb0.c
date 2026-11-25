
void RGN_TruncUnionBoundsToInts(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined1 local_14 [16];
  
  if (param_2 == (undefined4 *)0x0) {
    SErr_SetCachedError(0x57);
    return;
  }
  RGN_UnionBoundsSkipFlag(param_1,local_14);
  uVar1 = TheTruncateItCalls();
  *param_2 = uVar1;
  uVar1 = TheTruncateItCalls();
  param_2[1] = uVar1;
  uVar1 = TheTruncateItCalls();
  param_2[2] = uVar1;
  uVar1 = TheTruncateItCalls();
  param_2[3] = uVar1;
  return;
}

