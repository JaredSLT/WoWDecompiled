
void SkillDBC_BuildHashIndexes(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int local_10;
  undefined1 local_5;
  
  iVar7 = DAT_00c0d914;
  piVar2 = (int *)0x0;
  iVar3 = -1;
  iVar4 = 0;
  if (0 < DAT_00c0d914) {
    local_10 = 0;
    do {
      if ((local_10 < 0) || (DAT_00c0d914 <= iVar4)) {
        iVar6 = 0;
      }
      else {
        iVar6 = DAT_00c0d910 + local_10;
      }
      iVar1 = *(int *)(iVar6 + 4);
      if (iVar1 == iVar3) {
        piVar2[7] = piVar2[7] + 1;
      }
      else {
        piVar2 = (int *)SkillRaceClassInfo_HashNew(iVar1,0,0);
        *piVar2 = iVar1;
        *(undefined1 *)(piVar2 + 5) = local_5;
        piVar2[6] = iVar6;
        piVar2[7] = 1;
        iVar3 = *(int *)(iVar6 + 4);
      }
      iVar4 = iVar4 + 1;
      local_10 = local_10 + 0x20;
    } while (iVar4 < iVar7);
  }
  iVar7 = DAT_00c0d964;
  piVar2 = (int *)0x0;
  iVar3 = -1;
  iVar4 = 0;
  if (0 < DAT_00c0d964) {
    local_10 = 0;
    do {
      if ((local_10 < 0) || (DAT_00c0d964 <= iVar4)) {
        iVar6 = 0;
      }
      else {
        iVar6 = DAT_00c0d960 + local_10;
      }
      iVar1 = *(int *)(iVar6 + 4);
      if (iVar1 == iVar3) {
        piVar2[7] = piVar2[7] + 1;
      }
      else {
        piVar2 = (int *)SkillCostsData_HashNew(iVar1,0,0);
        *(undefined1 *)(piVar2 + 5) = local_5;
        *piVar2 = iVar1;
        piVar2[6] = iVar6;
        piVar2[7] = 1;
        iVar3 = *(int *)(iVar6 + 4);
      }
      iVar4 = iVar4 + 1;
      local_10 = local_10 + 0x14;
    } while (iVar4 < iVar7);
  }
  local_10 = 0;
  iVar3 = DAT_00c0d950;
  iVar7 = DAT_00c0df90;
  if (0 < DAT_00c0df90) {
    do {
      if ((local_10 < 0) || (iVar7 <= local_10)) {
        pbVar5 = (byte *)0x0;
      }
      else {
        pbVar5 = (byte *)(DAT_00c0df8c + local_10 * 8);
      }
      if ((((int)(uint)*pbVar5 <= DAT_00c0dee4) && (*(int *)(DAT_00c0dee0 + (uint)*pbVar5 * 4) != 0)
          ) && (iVar4 = 0, 0 < iVar3)) {
        iVar6 = 0;
        do {
          if ((iVar6 < 0) || (iVar3 <= iVar4)) {
            iVar3 = 0;
          }
          else {
            iVar3 = iVar6 + DAT_00c0d94c;
          }
          SkillLineAbility_HashInsert(iVar3);
          iVar4 = iVar4 + 1;
          iVar6 = iVar6 + 0x3c;
          iVar3 = DAT_00c0d950;
          iVar7 = DAT_00c0df90;
        } while (iVar4 < DAT_00c0d950);
      }
      local_10 = local_10 + 1;
    } while (local_10 < iVar7);
  }
  return;
}

