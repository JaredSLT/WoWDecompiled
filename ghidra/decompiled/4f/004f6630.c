
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CraftInfo_CountHeadersAndSort(void)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint local_8;
  
  uVar6 = 0;
  uVar4 = 0;
  _DAT_00bdcfc8 = DAT_00bdcfc0;
  if (DAT_00bdcfc4 != 0) {
    do {
      *(uint *)(*(int *)(DAT_00bdcf88 + uVar4 * 4) + 8) =
           (uint)((1 << ((byte)uVar4 & 0x1f) & DAT_0084d0f0) == 0);
      *(undefined4 *)(*(int *)(DAT_00bdcf88 + uVar4 * 4) + 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < DAT_00bdcfc4);
  }
  uVar4 = DAT_00bdcfc4;
  iVar7 = DAT_00bdcf88;
  if (DAT_00bdcfc0 != 0) {
    do {
      if ((-1 < **(int **)(DAT_00bdcf78 + uVar6 * 4)) && (uVar5 = 0, uVar4 != 0)) {
        do {
          piVar1 = *(int **)(iVar7 + uVar5 * 4);
          if (*(int *)(*(int *)(DAT_00bdcf78 + uVar6 * 4) + 4) == *piVar1) {
            piVar1 = piVar1 + 1;
            *piVar1 = *piVar1 + 1;
            uVar4 = DAT_00bdcfc4;
            iVar7 = DAT_00bdcf88;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar4);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < DAT_00bdcfc0);
  }
  local_8 = 0;
  if (DAT_00bdcfc0 != 0) {
    do {
      if (uVar4 != 0) {
        uVar5 = 0;
        uVar6 = 0;
        if (uVar4 != 0) {
          do {
            uVar6 = uVar5;
            if (*(int *)(*(int *)(DAT_00bdcf78 + local_8 * 4) + 4) == **(int **)(iVar7 + uVar5 * 4))
            break;
            uVar5 = uVar5 + 1;
            uVar6 = 0;
          } while (uVar5 < uVar4);
        }
        iVar2 = *(int *)(iVar7 + uVar6 * 4);
        if ((*(int *)(iVar2 + 4) == 0) ||
           ((-1 < **(int **)(DAT_00bdcf78 + local_8 * 4) && (*(int *)(iVar2 + 8) != 0)))) {
          _DAT_00bdcfc8 = _DAT_00bdcfc8 - 1;
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < DAT_00bdcfc0);
  }
  CRT_qsort(iVar7,uVar4,4,CompareC0d92cId_LocaleField0c);
  pcVar3 = CraftSkillLine_CompareGroupThenField3_Str1e0_Then74;
  if (DAT_00bdcfb8 != 1) {
    pcVar3 = CraftSkillLine_CompareGroupThenField3_Str1e0;
  }
  CRT_qsort(DAT_00bdcf78,DAT_00bdcfc0,4,pcVar3);
  return;
}

