
uint * __thiscall CountedPtrBuf_ReallocCopy_StoreSlot3(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  if (param_1 != param_2) {
    uVar1 = param_2[2];
    uVar2 = param_2[1];
    *param_1 = uVar2;
    if ((param_1[2] != 0) || (uVar2 != 0)) {
      uVar3 = SMem3_ReallocCopyZeroTail(param_1[2],uVar2 * 4,s__M_0082f250,0xfffffffe,0);
      param_1[2] = uVar3;
    }
    uVar3 = 0;
    if (uVar2 != 0) {
      do {
        puVar4 = (undefined4 *)(param_1[2] + uVar3 * 4);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = *(undefined4 *)(uVar3 * 4 + uVar1);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar2);
    }
    param_1[1] = uVar2;
  }
  param_1[3] = param_2[3];
  return param_1;
}

