
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Transform_CopyPointSpan(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    puVar1 = (undefined4 *)TransformOfAPoint(param_1);
    *param_3 = *puVar1;
    param_3[1] = puVar1[1];
    param_3[2] = puVar1[2];
    param_3 = param_3 + 3;
  }
  return;
}

