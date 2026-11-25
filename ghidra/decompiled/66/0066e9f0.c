
void __thiscall Sha1_AbsorbLenAndFoldBlocks(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar2 = (uint)((ulonglong)param_3 * 8);
  uVar4 = *param_1 >> 3 & 0x3f;
  uVar1 = *param_1;
  *param_1 = *param_1 + uVar2;
  param_1[1] = param_1[1] + (int)((ulonglong)param_3 * 8 >> 0x20) + (uint)CARRY4(uVar1,uVar2);
  iVar3 = param_2;
  if (uVar4 != 0) {
    param_3 = param_3 + uVar4;
    iVar3 = param_2 - uVar4;
    if (param_3 < 0x40) goto joined_r0x0066ea84;
    for (; uVar4 < 0x40; uVar4 = uVar4 + 1) {
      *(undefined1 *)((int)param_1 + uVar4 + 0x1c) = *(undefined1 *)(uVar4 + iVar3);
    }
    Sha1_FoldBlockIntoState();
    param_3 = param_3 - 0x40;
    iVar3 = iVar3 + 0x40;
    uVar4 = 0;
  }
  if (0x3f < param_3) {
    param_2 = param_3 >> 6;
    do {
      Sha1_FoldBlockIntoState();
      param_3 = param_3 - 0x40;
      iVar3 = iVar3 + 0x40;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
joined_r0x0066ea84:
  for (; uVar4 < param_3; uVar4 = uVar4 + 1) {
    *(undefined1 *)((int)param_1 + uVar4 + 0x1c) = *(undefined1 *)(uVar4 + iVar3);
  }
  return;
}

