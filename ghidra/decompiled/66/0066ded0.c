
void __thiscall IOAlignUnit_ResizeCacheEntries(uint *param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  uVar2 = param_1[2];
  *param_1 = param_2;
  uVar3 = SMem3_ReallocCopyZeroTail(uVar2,param_2 << 4,s___AUIOCacheEntry_IOAlignUnit___00867874,0xfffffffe,0x10)
  ;
  param_1[2] = uVar3;
  if (uVar3 == 0) {
    uVar3 = SMem3_AllocThenZeroIfFlag8(param_2 << 4,s___AUIOCacheEntry_IOAlignUnit___00867874,0xfffffffe,0);
    param_1[2] = uVar3;
    if (uVar2 != 0) {
      uVar3 = param_1[1];
      if (param_2 < param_1[1]) {
        uVar3 = param_2;
      }
      if (uVar3 != 0) {
        iVar5 = 0;
        param_2 = uVar3;
        do {
          puVar4 = (undefined4 *)(param_1[2] + iVar5);
          if (puVar4 != (undefined4 *)0x0) {
            puVar1 = (undefined4 *)(iVar5 + uVar2);
            *puVar4 = *puVar1;
            puVar4[1] = puVar1[1];
            puVar4[2] = puVar1[2];
            puVar4[3] = puVar1[3];
          }
          iVar5 = iVar5 + 0x10;
          param_2 = param_2 - 1;
        } while (param_2 != 0);
      }
      SMem3_FreeLockedAlways1(uVar2,s___AUIOCacheEntry_IOAlignUnit___00867874,0xfffffffe,0);
    }
  }
  return;
}

