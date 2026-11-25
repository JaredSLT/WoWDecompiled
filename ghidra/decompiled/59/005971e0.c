
void __thiscall UshortBuf_SetCapacityCopy2(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined2 *puVar3;
  
  uVar1 = param_1[2];
  *param_1 = param_2;
  uVar2 = SMem3_ReallocCopyZeroTail(uVar1,param_2 * 2,s__G_0084f2d0,0xfffffffe,0x10);
  param_1[2] = uVar2;
  if (uVar2 == 0) {
    uVar2 = SMem3_AllocThenZeroIfFlag8(param_2 * 2,s__G_0084f2d0,0xfffffffe,0);
    param_1[2] = uVar2;
    if (uVar1 != 0) {
      if (param_1[1] <= param_2) {
        param_2 = param_1[1];
      }
      uVar2 = 0;
      if (param_2 != 0) {
        do {
          puVar3 = (undefined2 *)(param_1[2] + uVar2 * 2);
          if (puVar3 != (undefined2 *)0x0) {
            *puVar3 = *(undefined2 *)(uVar2 * 2 + uVar1);
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < param_2);
      }
      SMem3_FreeLockedAlways1(uVar1,s__G_0084f2d0,0xfffffffe,0);
    }
  }
  return;
}

