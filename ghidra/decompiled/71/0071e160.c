
/* re-draw.md: introduced as the function */

undefined4 __fastcall FixupOneSpan_Mul2_StoreParam3_1(int param_1,uint param_2,int *param_3)

{
  uint uVar1;
  
  uVar1 = param_3[1];
  if (param_2 < uVar1) {
    return 0;
  }
  if (param_2 < uVar1 + *param_3 * 2) {
    return 0;
  }
  if (*param_3 != 0) {
    param_3[1] = uVar1 + param_1;
    return 1;
  }
  param_3[1] = 0;
  return 1;
}

