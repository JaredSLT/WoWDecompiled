
void __thiscall Vec8_SetCountZeroGrown(uint *param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = *param_1;
  if (param_2 != uVar2) {
    if (uVar2 < param_2) {
      for (; uVar2 < param_2; uVar2 = uVar2 + 1) {
        puVar1 = (undefined4 *)(param_1[1] + uVar2 * 8);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = 0;
          puVar1[1] = 0;
        }
      }
    }
    *param_1 = param_2;
  }
  return;
}

