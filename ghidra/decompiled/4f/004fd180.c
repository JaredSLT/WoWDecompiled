
void __fastcall TradeSkill_MarkVisibleAndSort(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint local_8;
  
  DAT_00bde054 = DAT_00bde04c;
  uVar5 = 0;
  if (DAT_00bde050 != 0) {
    do {
      *(undefined4 *)(*(int *)(DAT_00bde000 + uVar5 * 4) + 8) = 0;
      if (param_1 != 0) {
        uVar4 = 1 << ((byte)uVar5 & 0x1f);
        *(uint *)(*(int *)(DAT_00bde000 + uVar5 * 4) + 0xc) = (uint)((uVar4 & DAT_0084dd60) != 0);
        *(uint *)(*(int *)(DAT_00bde000 + uVar5 * 4) + 0x10) = (uint)((uVar4 & DAT_0084dd68) == 0);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < DAT_00bde050);
  }
  local_8 = 0;
  if (DAT_00bde04c != 0) {
    do {
      piVar1 = *(int **)(DAT_00bddfc0 + local_8 * 4);
      if ((-1 < *piVar1) && (uVar5 = 0, DAT_00bde050 != 0)) {
        do {
          piVar2 = *(int **)(DAT_00bde000 + uVar5 * 4);
          if ((piVar1[2] == *piVar2) && (piVar1[3] == piVar2[1])) {
            if ((piVar1[4] & DAT_0084dd64) != 0) {
              piVar1 = (int *)(*(int *)(DAT_00bde000 + uVar5 * 4) + 8);
              *piVar1 = *piVar1 + 1;
            }
            break;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < DAT_00bde050);
      }
      local_8 = local_8 + 1;
    } while (local_8 < DAT_00bde04c);
  }
  local_8 = 0;
  if (DAT_00bde04c != 0) {
    do {
      piVar1 = *(int **)(DAT_00bddfc0 + local_8 * 4);
      if ((*piVar1 < 0) || ((piVar1[4] & DAT_0084dd64) != 0)) {
        piVar1[7] = 1;
        if (DAT_00bde050 != 0) {
          uVar4 = 0;
          uVar5 = 0;
          if (DAT_00bde050 != 0) {
            iVar3 = *(int *)(DAT_00bddfc0 + local_8 * 4);
            do {
              piVar1 = *(int **)(DAT_00bde000 + uVar4 * 4);
              if ((*(int *)(iVar3 + 8) == *piVar1) &&
                 (uVar5 = uVar4, *(int *)(iVar3 + 0xc) == piVar1[1])) break;
              uVar4 = uVar4 + 1;
              uVar5 = 0;
            } while (uVar4 < DAT_00bde050);
          }
          iVar3 = *(int *)(DAT_00bde000 + uVar5 * 4);
          if ((*(int *)(iVar3 + 0xc) == 0) || (*(int *)(iVar3 + 8) == 0)) {
            *(undefined4 *)(*(int *)(DAT_00bddfc0 + local_8 * 4) + 0x1c) = 0;
          }
          else {
            piVar1 = *(int **)(DAT_00bddfc0 + local_8 * 4);
            if ((*piVar1 < 0) || (*(int *)(iVar3 + 0x10) == 0)) goto LAB_004fd331;
            piVar1[7] = 0;
          }
          goto LAB_004fd32b;
        }
      }
      else {
        piVar1[7] = 0;
LAB_004fd32b:
        DAT_00bde054 = DAT_00bde054 - 1;
      }
LAB_004fd331:
      local_8 = local_8 + 1;
    } while (local_8 < DAT_00bde04c);
  }
  CRT_qsort(DAT_00bde000,DAT_00bde050,4,CompareC0db90_EqualId_LocaleStr13_else10);
  CRT_qsort(DAT_00bddfc0,DAT_00bde04c,4,TradeSkillSubClass_CompareSlotThenField1_Field5_Str1e0);
  return;
}

