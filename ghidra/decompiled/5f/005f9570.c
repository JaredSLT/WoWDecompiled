
void __thiscall PairBuf_SetPtrAndMaybeZero(uint *param_1,uint param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  
  param_1[1] = param_2;
  if (param_4 == 0) {
    *param_1 = 0;
  }
  else {
    uVar2 = 0;
    *param_1 = param_3;
    if (param_3 != 0) {
      do {
        puVar1 = (undefined4 *)(param_1[1] + uVar2 * 8);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = 0;
          puVar1[1] = 0;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < param_3);
      return;
    }
  }
  return;
}

