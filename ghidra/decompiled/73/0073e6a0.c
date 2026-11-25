
void __fastcall
ShellSortDwords_GapDAT_00875d08(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int param_6,undefined4 param_7,int *param_8)

{
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar4 = (param_6 - param_5) + 1;
  if (1 < iVar4) {
    iVar7 = 0;
    iVar9 = DAT_00875d08;
    while (iVar9 < iVar4) {
      piVar1 = &DAT_00875d0c + iVar7;
      iVar7 = iVar7 + 1;
      iVar9 = *piVar1;
    }
joined_r0x0073e6e1:
    iVar7 = iVar7 + -1;
    if (-1 < iVar7) {
      iVar4 = (&DAT_00875d08)[iVar7];
      iVar8 = param_5 + iVar4;
      param_7 = (undefined4 *)(param_1 + (iVar8 - iVar4) * 4);
      iVar9 = iVar8;
      while (iVar9 <= param_6) {
        uVar2 = *(undefined4 *)(param_1 + iVar9 * 4);
        cVar3 = CompareBytesWithWordTableDecCount(param_2,param_3,param_4,param_8);
        iVar5 = iVar9;
        puVar6 = param_7;
        while (cVar3 != '\0') {
          *(undefined4 *)(param_1 + iVar5 * 4) = *puVar6;
          iVar5 = iVar5 - iVar4;
          puVar6 = puVar6 + -iVar4;
          if (iVar5 <= iVar8 + -1) break;
          cVar3 = CompareBytesWithWordTableDecCount(param_2,param_3,param_4,param_8);
        }
        *(undefined4 *)(param_1 + iVar5 * 4) = uVar2;
        iVar5 = iVar9 + 1;
        param_7 = param_7 + 1;
        if (param_6 < iVar5) break;
        uVar2 = *(undefined4 *)(param_1 + iVar5 * 4);
        cVar3 = CompareBytesWithWordTableDecCount(param_2,param_3,param_4,param_8);
        puVar6 = param_7;
        while (cVar3 != '\0') {
          *(undefined4 *)(param_1 + iVar5 * 4) = *puVar6;
          iVar5 = iVar5 - iVar4;
          puVar6 = puVar6 + -iVar4;
          if (iVar5 <= iVar8 + -1) break;
          cVar3 = CompareBytesWithWordTableDecCount(param_2,param_3,param_4,param_8);
        }
        *(undefined4 *)(param_1 + iVar5 * 4) = uVar2;
        iVar5 = iVar9 + 2;
        param_7 = param_7 + 1;
        if (param_6 < iVar5) break;
        uVar2 = *(undefined4 *)(param_1 + iVar5 * 4);
        cVar3 = CompareBytesWithWordTableDecCount(param_2,param_3,param_4,param_8);
        puVar6 = param_7;
        while (cVar3 != '\0') {
          *(undefined4 *)(param_1 + iVar5 * 4) = *puVar6;
          iVar5 = iVar5 - iVar4;
          puVar6 = puVar6 + -iVar4;
          if (iVar5 <= iVar8 + -1) break;
          cVar3 = CompareBytesWithWordTableDecCount(param_2,param_3,param_4,param_8);
        }
        *(undefined4 *)(param_1 + iVar5 * 4) = uVar2;
        param_7 = param_7 + 1;
        iVar9 = iVar9 + 3;
        if (*param_8 < 0) {
          return;
        }
      }
      goto joined_r0x0073e6e1;
    }
  }
  return;
}

