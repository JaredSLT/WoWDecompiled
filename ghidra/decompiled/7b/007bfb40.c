
void __fastcall DwordFill_ByByteCount(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_3 >> 4;
  iVar1 = (param_3 >> 2) + uVar2 * -4;
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    *param_1 = param_2;
    param_1[1] = param_2;
    param_1[2] = param_2;
    param_1[3] = param_2;
    param_1 = param_1 + 4;
  }
  if (iVar1 != 1) {
    if (iVar1 != 2) {
      if (iVar1 != 3) {
        return;
      }
      param_1[2] = param_2;
    }
    param_1[1] = param_2;
  }
  *param_1 = param_2;
  return;
}

