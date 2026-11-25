
void __fastcall Macro_UnlinkFoundRecordZeroBar(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  
  if (DAT_00bdcc5c != 0xffffffff) {
    puVar4 = *(uint **)(DAT_00bdcc54 + 8 + (DAT_00bdcc5c & param_1) * 0xc);
    if ((((uint)puVar4 & 1) != 0) || (puVar4 == (uint *)0x0)) {
      puVar4 = (uint *)0x0;
    }
    for (; (((uint)puVar4 & 1) == 0 && (puVar4 != (uint *)0x0));
        puVar4 = *(uint **)((int)puVar4 +
                           *(int *)(DAT_00bdcc54 + (DAT_00bdcc5c & param_1) * 0xc) + 4)) {
      if (*puVar4 == param_1) {
        (&DAT_00bdcc00)[puVar4[7]] = (&DAT_00bdcc00)[puVar4[7]] + -1;
        if (puVar4[8] == 0) {
          *(int *)(&DAT_00bdcd04 + puVar4[7] * 4) = *(int *)(&DAT_00bdcd04 + puVar4[7] * 4) + -1;
        }
        if (puVar4[2] != 0) {
          uVar2 = puVar4[1];
          puVar1 = puVar4 + 1;
          if (uVar2 != 0) {
            uVar3 = puVar4[2];
            if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
              puVar5 = (uint *)((int)puVar1 + (uVar3 - *(int *)(uVar2 + 4)));
            }
            else {
              puVar5 = (uint *)(uVar3 & 0xfffffffe);
            }
            *puVar5 = uVar2;
            *(uint *)(*puVar1 + 4) = puVar4[2];
            *puVar1 = 0;
            puVar4[2] = 0;
          }
          uVar2 = puVar4[3];
          puVar1 = puVar4 + 3;
          if (uVar2 != 0) {
            uVar3 = puVar4[4];
            if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
              puVar5 = (uint *)((int)puVar1 + (uVar3 - *(int *)(uVar2 + 4)));
            }
            else {
              puVar5 = (uint *)(uVar3 & 0xfffffffe);
            }
            *puVar5 = uVar2;
            *(uint *)(*puVar1 + 4) = puVar4[4];
            *puVar1 = 0;
            puVar4[4] = 0;
          }
        }
        (*(code *)*DAT_00bdcc38)(puVar4);
        DAT_00bdcbf8 = 1;
        ActionBar_ZeroMacroIdMatch128();
        Macro_RebuildSortedSlotTable();
        return;
      }
    }
  }
  return;
}

