
/* WARNING: Removing unreachable block (ram,0x0066d683) */
/* WARNING: Removing unreachable block (ram,0x0066d696) */

undefined4 __thiscall
IOAlignUnit_ReadCachedRange(int param_1,undefined4 *param_2,uint param_3,uint param_4,uint param_5,uint *param_6)

{
  longlong lVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined4 *local_10;
  uint local_c;
  
  iVar4 = *(int *)(param_1 + 0x14);
  uVar5 = *(uint *)(param_1 + 0x10);
  if (((int)param_4 <= iVar4) && (((int)param_4 < iVar4 || (param_3 < uVar5)))) {
    return 0;
  }
  if (param_6 == (uint *)0x0) {
    iVar6 = param_4 + CARRY4(param_5,param_3);
    if ((*(int *)(param_1 + 0x24) <= iVar6) &&
       ((*(int *)(param_1 + 0x24) < iVar6 || (*(uint *)(param_1 + 0x20) < param_5 + param_3)))) {
      return 0;
    }
  }
  if ((*(int *)(param_1 + 0x24) <= (int)param_4) &&
     ((*(int *)(param_1 + 0x24) < (int)param_4 || (*(uint *)(param_1 + 0x20) <= param_3)))) {
    return 0;
  }
  uVar7 = *(int *)(param_1 + 0x20) - param_3;
  if (uVar7 <= param_5) {
    param_5 = uVar7;
  }
  uVar7 = *(uint *)(param_1 + 0x18);
  local_10 = param_2;
  uVar9 = __alldiv(param_3 - uVar5,(param_4 - iVar4) - (uint)(param_3 < uVar5),uVar7,0);
  lVar10 = __allmul(uVar9,uVar7,0);
  lVar10 = lVar10 + *(longlong *)(param_1 + 0x10);
  local_c = param_5;
  if (lVar10 != CONCAT44(param_4,param_3)) {
    iVar4 = param_3 - (int)lVar10;
    uVar7 = uVar7 - iVar4;
    param_4 = param_5;
    if (uVar7 <= param_5) {
      param_4 = uVar7;
    }
    iVar6 = IOAlignUnit_GetSlotBufOrFill(lVar10,0);
    if (iVar6 == 0) {
      return 0;
    }
    puVar3 = (undefined4 *)(iVar6 + iVar4);
    puVar8 = param_2;
    for (uVar5 = param_4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar8 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar8 = puVar8 + 1;
    }
    for (uVar5 = param_4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar8 = *(undefined1 *)puVar3;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    local_10 = (undefined4 *)(param_4 + (int)param_2);
    local_c = param_5 - param_4;
    uVar7 = *(uint *)(param_1 + 0x18);
    lVar10 = lVar10 + (ulonglong)uVar7;
  }
  if (uVar7 <= local_c) {
    uVar5 = (local_c / uVar7) * uVar7;
    if (*(char *)(param_1 + 0x1c) != '\0') {
      uVar7 = uVar5;
    }
    iVar4 = *(int *)(param_1 + 0x2c);
    param_2 = (undefined4 *)0x0;
    if (0 < iVar4) {
      param_4 = 0;
      do {
        lVar1 = CONCAT44(*(undefined4 *)(param_4 + 4 + *(int *)(param_1 + 0x30)),
                         *(undefined4 *)(param_4 + *(int *)(param_1 + 0x30)));
        if ((lVar10 <= lVar1) && (lVar1 < (longlong)(lVar10 + (ulonglong)uVar5))) {
          Slot16_ZeroFlagThenReadViaInner8(param_2);
        }
        param_2 = (undefined4 *)((int)param_2 + 1);
        param_4 = param_4 + 0x10;
      } while ((int)param_2 < iVar4);
    }
    do {
      cVar2 = (**(code **)(**(int **)(param_1 + 4) + 4))(local_10,lVar10,uVar7,0);
      if (cVar2 == '\0') {
        return 0;
      }
      local_10 = (undefined4 *)((int)local_10 + uVar7);
      local_c = local_c - uVar7;
      lVar10 = lVar10 + (ulonglong)uVar7;
    } while (uVar7 <= local_c);
  }
  if (local_c != 0) {
    puVar3 = (undefined4 *)IOAlignUnit_GetSlotBufOrFill(lVar10,0);
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    for (uVar5 = local_c >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *local_10 = *puVar3;
      puVar3 = puVar3 + 1;
      local_10 = local_10 + 1;
    }
    for (local_c = local_c & 3; local_c != 0; local_c = local_c - 1) {
      *(undefined1 *)local_10 = *(undefined1 *)puVar3;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      local_10 = (undefined4 *)((int)local_10 + 1);
    }
  }
  *param_6 = param_5;
  return 1;
}

