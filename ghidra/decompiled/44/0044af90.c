
undefined4 __fastcall CMipBitsCache_Take(int param_1,uint param_2,uint param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  
  if ((((param_2 < 8) || (param_3 < 8)) || (0x100 < param_2)) ||
     ((0x100 < param_3 || (*(int *)(&DAT_00802624 + param_1 * 4) == -1)))) {
    uVar4 = Blp_AllocFillMipPtrTable(param_3,s_E__build_buildWoW_ENGINE_Source__008354e4,0x83b);
    return uVar4;
  }
  uVar6 = param_3 >> 3;
  iVar7 = 0;
  for (param_2 = param_2 >> 3; (param_2 & 1) == 0; param_2 = param_2 >> 1) {
    iVar7 = iVar7 + 1;
  }
  iVar3 = 0;
  for (; (uVar6 & 1) == 0; uVar6 = uVar6 >> 1) {
    iVar3 = iVar3 + 1;
  }
  puVar2 = (undefined4 *)
           (&DAT_00905848)[(*(int *)(&DAT_00802624 + param_1 * 4) + (iVar3 + iVar7 * 6) * 2) * 3];
  if ((((uint)puVar2 & 1) == 0) && (puVar2 != (undefined4 *)0x0)) {
    iVar7 = puVar2[1];
    piVar1 = puVar2 + 1;
    if (iVar7 != 0) {
      uVar6 = puVar2[2];
      if (((uVar6 & 1) == 0) && (uVar6 != 0)) {
        piVar5 = (int *)((int)piVar1 + (uVar6 - *(int *)(iVar7 + 4)));
      }
      else {
        piVar5 = (int *)(uVar6 & 0xfffffffe);
      }
      *piVar5 = iVar7;
      *(undefined4 *)(*piVar1 + 4) = puVar2[2];
      *piVar1 = 0;
      puVar2[2] = 0;
    }
    uVar4 = *puVar2;
    *puVar2 = 0;
    iVar7 = *(int *)(DAT_00905804 + (int)puVar2);
    piVar1 = (int *)(DAT_00905804 + (int)puVar2);
    if (iVar7 != 0) {
      uVar6 = piVar1[1];
      if (((uVar6 & 1) == 0) && (uVar6 != 0)) {
        piVar5 = (int *)((int)piVar1 + (uVar6 - *(int *)(iVar7 + 4)));
      }
      else {
        piVar5 = (int *)(uVar6 & 0xfffffffe);
      }
      *piVar5 = iVar7;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *piVar1 = 0;
      piVar1[1] = 0;
    }
    *piVar1 = (int)DAT_00905808;
    piVar1[1] = *(int *)((int)DAT_00905808 + 4);
    *(undefined4 **)((int)DAT_00905808 + 4) = puVar2;
    DAT_00905808 = piVar1;
    return uVar4;
  }
  uVar4 = Blp_AllocFillMipPtrTable(param_3,s_E__build_buildWoW_ENGINE_Source__008354e4,0x853);
  return uVar4;
}

