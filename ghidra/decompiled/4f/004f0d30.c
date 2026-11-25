
void Macro_RebuildSortedSlotTable(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_10;
  undefined4 *local_8;
  
  puVar6 = &DAT_00bdcc60;
  for (iVar3 = 0x24; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  Crt_chkstk_Probe();
  iVar3 = 0;
  local_10 = 0;
  local_8 = &DAT_00bdcc60;
  do {
    if ((&DAT_00bdcc00)[iVar3] != local_10) {
      local_10 = (&DAT_00bdcc00)[iVar3];
    }
    if (((DAT_00bdcc44 & 1) != 0) || (uVar1 = DAT_00bdcc44, DAT_00bdcc44 == 0)) {
      uVar1 = 0;
    }
    iVar4 = 0;
    while (((uVar1 & 1) == 0 && (uVar1 != 0))) {
      iVar5 = iVar4;
      if (*(int *)(uVar1 + 0x1c) == iVar3) {
        iVar5 = iVar4 + 4;
        *(uint *)(&stack0xffffffe4 + iVar4) = uVar1;
      }
      uVar1 = *(uint *)(DAT_00bdcc3c + 4 + uVar1);
      iVar4 = iVar5;
      if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
        uVar1 = 0;
      }
    }
    CRT_qsort(&stack0xffffffe4,(&DAT_00bdcc00)[iVar3],4,MacroNode_CmpField24);
    uVar1 = (&DAT_00bdcc00)[iVar3];
    uVar2 = 0;
    puVar6 = local_8;
    if (uVar1 != 0) {
      do {
        *puVar6 = *(undefined4 *)(*(int *)(&stack0xffffffe4 + uVar2 * 4) + 0x18);
        uVar2 = uVar2 + 1;
        puVar6 = puVar6 + 1;
      } while (uVar2 < uVar1);
    }
    iVar3 = iVar3 + 1;
    local_8 = local_8 + 0x12;
  } while (iVar3 < 2);
  FrameScript_SignalEvent();
  return;
}

