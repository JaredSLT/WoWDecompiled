
undefined4 * __fastcall Vec2_StoreTwoTruncations(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = TheTruncateItCalls();
  *param_1 = uVar1;
  uVar1 = TheTruncateItCalls();
  param_1[1] = uVar1;
  return param_1;
}

