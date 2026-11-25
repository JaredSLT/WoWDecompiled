
/* WARNING: Removing unreachable block (ram,0x0066d88b) */
/* WARNING: Removing unreachable block (ram,0x0066d89e) */

undefined4 __thiscall
IOAlignUnit_WriteCachedRange(int param_1,undefined4 *param_2,uint param_3,uint param_4,uint param_5)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined4 *local_c;
  uint local_8;
  
  if (((int)param_4 <= *(int *)(param_1 + 0x14)) &&
     (((int)param_4 < *(int *)(param_1 + 0x14) || (param_3 < *(uint *)(param_1 + 0x10))))) {
    return 0;
  }
  iVar6 = *(int *)(param_1 + 0x24);
  uVar5 = param_5 + param_3;
  iVar3 = param_4 + CARRY4(param_5,param_3);
  if ((iVar3 <= iVar6) && ((iVar3 < iVar6 || (uVar5 < *(uint *)(param_1 + 0x20))))) {
    iVar3 = iVar6;
    uVar5 = *(uint *)(param_1 + 0x20);
  }
  uVar7 = *(uint *)(param_1 + 0x18);
  *(int *)(param_1 + 0x24) = iVar3;
  *(uint *)(param_1 + 0x20) = uVar5;
  local_c = param_2;
  uVar9 = __alldiv(param_3 - *(uint *)(param_1 + 0x10),
                   (param_4 - *(int *)(param_1 + 0x14)) -
                   (uint)(param_3 < *(uint *)(param_1 + 0x10)),uVar7,0);
  lVar10 = __allmul(uVar9,uVar7,0);
  lVar10 = lVar10 + *(longlong *)(param_1 + 0x10);
  local_8 = param_5;
  if (lVar10 != CONCAT44(param_4,param_3)) {
    iVar6 = param_3 - (int)lVar10;
    uVar7 = uVar7 - iVar6;
    param_4 = param_5;
    if (uVar7 <= param_5) {
      param_4 = uVar7;
    }
    iVar3 = IOAlignUnit_GetSlotBufOrFill(lVar10,1);
    if (iVar3 == 0) {
      return 0;
    }
    puVar4 = param_2;
    puVar8 = (undefined4 *)(iVar3 + iVar6);
    for (uVar5 = param_4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar8 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar8 = puVar8 + 1;
    }
    for (uVar5 = param_4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar8 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    local_c = (undefined4 *)(param_4 + (int)param_2);
    local_8 = param_5 - param_4;
    uVar7 = *(uint *)(param_1 + 0x18);
    lVar10 = lVar10 + (ulonglong)uVar7;
  }
  if (uVar7 <= local_8) {
    uVar7 = (local_8 / uVar7) * uVar7;
    param_5 = *(int *)(param_1 + 0x2c) + -1;
    if (-1 < (int)param_5) {
      iVar6 = param_5 * 0x10;
      do {
        lVar1 = CONCAT44(*(undefined4 *)(iVar6 + 4 + *(int *)(param_1 + 0x30)),
                         *(undefined4 *)(iVar6 + *(int *)(param_1 + 0x30)));
        if ((lVar10 <= lVar1) && (lVar1 < (longlong)(lVar10 + (ulonglong)uVar7))) {
          IOAlignUnit_ClearSlotRotateEnd(param_5);
        }
        param_5 = param_5 + -1;
        iVar6 = iVar6 + -0x10;
      } while (-1 < (int)param_5);
    }
    if (*(char *)(param_1 + 0x1c) == '\0') {
      uVar7 = *(uint *)(param_1 + 0x18);
    }
    do {
      cVar2 = (**(code **)(**(int **)(param_1 + 4) + 8))(local_c,lVar10,uVar7);
      if (cVar2 == '\0') {
        return 0;
      }
      local_c = (undefined4 *)((int)local_c + uVar7);
      local_8 = local_8 - uVar7;
      lVar10 = lVar10 + (ulonglong)uVar7;
    } while (uVar7 <= local_8);
  }
  if (local_8 != 0) {
    puVar4 = (undefined4 *)IOAlignUnit_GetSlotBufOrFill(lVar10,1);
    if (puVar4 == (undefined4 *)0x0) {
      return 0;
    }
    for (uVar5 = local_8 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar4 = *local_c;
      local_c = local_c + 1;
      puVar4 = puVar4 + 1;
    }
    for (local_8 = local_8 & 3; local_8 != 0; local_8 = local_8 - 1) {
      *(undefined1 *)puVar4 = *(undefined1 *)local_c;
      local_c = (undefined4 *)((int)local_c + 1);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
  }
  return 1;
}

