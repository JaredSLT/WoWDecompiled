
void __thiscall VboBroker_AdvanceSlotRing(int param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 1;
  if (2 < param_2) {
    do {
      uVar1 = uVar1 + 1;
    } while ((uint)(1 << ((byte)uVar1 & 0x1f)) < param_2);
    if (0xb < uVar1) goto LAB_0058dcd9;
  }
  uVar1 = 0xc;
LAB_0058dcd9:
  iVar2 = *(int *)(param_1 + 0x74 + uVar1 * 4) + 1;
  if (iVar2 == *(int *)(param_1 + 0x10 + uVar1 * 4)) {
    iVar2 = 0;
  }
  *(int *)(param_1 + 0x74 + uVar1 * 4) = iVar2;
  *(undefined4 *)(param_1 + 0x1d5fc) =
       *(undefined4 *)(param_1 + 0x13c + (uVar1 * 0x4b0 + iVar2) * 4);
  *(int *)(param_1 + 0x1d600) = *(int *)(param_1 + 0x1d600) + 1;
  *param_3 = *(undefined4 *)(param_1 + 0x1d5fc);
  *param_4 = 0;
  return;
}

