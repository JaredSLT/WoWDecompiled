
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-world.md: The inverse */

undefined4 * __fastcall TheInverse(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = TheTruncateItCalls();
  *param_1 = uVar1;
  uVar1 = TheTruncateItCalls();
  param_1[1] = uVar1;
  return param_1;
}

