
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void AaBsp_ClearBits_ForAabbHits(undefined4 param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  
  DAT_00c9e3a0 = param_2;
  _DAT_00c9e3a4 = param_3;
  DAT_00c9e3a8 = 0;
  AabbNode16_AppendLeafUnmasked_c9e3a0(0,param_1);
  uVar1 = 0;
  if (DAT_00c9e3a8 != 0) {
    do {
      *(undefined1 *)((int)&DAT_00c9e3ac + (uint)(*(ushort *)(DAT_00c9e3a0 + uVar1 * 2) >> 3)) = 0;
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00c9e3a8);
  }
  return;
}

