
int __fastcall Item_C_DurabilityRepairCost(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = ItemStats_GetOrQuery(*(undefined4 *)(*(int *)(param_1 + 8) + 0xc),&local_20,0,0,0);
  if (((local_18 != 0) && (iVar1 = *(int *)(param_1 + 0x114), (*(byte *)(iVar1 + 0x3c) & 8) == 0))
     && (*(int *)(iVar1 + 0xa4) != 0)) {
    if ((*(byte *)(iVar1 + 0x3c) & 8) == 0) {
      uVar2 = *(uint *)(iVar1 + 0xa0);
    }
    else {
      uVar2 = 0;
    }
    if (((((*(byte *)(*(int *)(param_1 + 0x114) + 0x3c) & 8) == 0) &&
         (uVar2 < *(uint *)(*(int *)(param_1 + 0x114) + 0xa4))) &&
        ((iVar1 = *(int *)(local_18 + 0x38), -1 < iVar1 &&
         ((iVar1 <= DAT_00c0de08 && (local_14 = *(int *)(DAT_00c0de04 + iVar1 * 4), local_14 != 0)))
         ))) && ((iVar1 = ItemStats_GetClass(), iVar1 == 2 || (iVar1 == 4)))) {
      uVar2 = ItemStats_GetSubClass();
      if (iVar1 == 2) {
        if ((int)uVar2 < 0) {
          return 0;
        }
        if (0x15 < uVar2) {
          return 0;
        }
        local_14 = *(undefined4 *)(local_14 + 4 + uVar2 * 4);
      }
      else {
        if (iVar1 != 4) {
          return 0;
        }
        if ((int)uVar2 < 0) {
          return 0;
        }
        if (8 < uVar2) {
          return 0;
        }
        local_14 = *(undefined4 *)(local_14 + 0x58 + uVar2 * 4);
      }
      iVar1 = *(int *)(local_18 + 0x1c) * 2 + 1;
      if (((-1 < iVar1) && (iVar1 < DAT_00c0ddec)) && (DAT_00c0dde8 + iVar1 * 8 != 0)) {
        if ((*(byte *)(*(int *)(param_1 + 0x114) + 0x3c) & 8) == 0) {
          local_18 = *(int *)(*(int *)(param_1 + 0x114) + 0xa4);
        }
        else {
          local_18 = 0;
        }
        if ((*(byte *)(*(int *)(param_1 + 0x114) + 0x3c) & 8) == 0) {
          iVar1 = *(int *)(*(int *)(param_1 + 0x114) + 0xa0);
        }
        else {
          iVar1 = 0;
        }
        local_18 = local_18 - iVar1;
        iVar1 = TheTruncateItCalls();
        if (iVar1 == 0) {
          return 1;
        }
        return iVar1;
      }
    }
  }
  return 0;
}

