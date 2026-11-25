
uint __thiscall Divx_DecodeQueuedFrameExpandRects(int param_1,char param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int local_1c;
  int *local_18;
  int local_14;
  uint local_10;
  undefined4 local_8;
  
  iVar3 = **(int **)(param_1 + 0x3a0);
  piVar1 = *(int **)(param_1 + 0x3a0) + 1;
  *(int **)(param_1 + 0x3a0) = piVar1;
  piVar5 = &local_1c;
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar5 = 0;
    piVar5 = piVar5 + 1;
  }
  local_1c = *(int *)(&DAT_0081d400 + *(int *)(param_1 + 0x34c) * 4) + *(int *)(param_1 + 0x398);
  local_10 = (uint)(param_2 != '\0');
  uVar6 = 0;
  *(int *)(param_1 + 0x3a0) = (int)piVar1 + iVar3;
  local_8 = 0;
  local_18 = piVar1;
  local_14 = iVar3;
  uVar2 = DivxDecode(*(undefined4 *)(param_1 + 0x338),&local_1c,0);
  if (uVar2 == 0) {
    iVar3 = 0;
    if ((param_2 != '\0') &&
       (iVar3 = *(int *)(param_1 + 0x34c), *(int *)(&DAT_0081d1a4 + iVar3 * 4) != 0)) {
      do {
        iVar3 = (uVar6 + iVar3 * 6) * 0x10;
        CGxDevice_ExpandRectIfDevOrErr57(*(undefined4 *)(&DAT_0081d344 + iVar3),*(undefined4 *)(&DAT_0081d348 + iVar3),
                     *(undefined4 *)(&DAT_0081d34c + iVar3),1);
        iVar3 = *(int *)(param_1 + 0x34c);
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(&DAT_0081d1a4 + iVar3 * 4));
    }
    return CONCAT31((int3)((uint)iVar3 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}

