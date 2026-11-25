
/* re-combat.md: CheckPowerAndForm is this address */

undefined4 __fastcall CheckPowerAndForm(undefined4 param_1,int param_2,char param_3,char param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  int local_30;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_20 = param_2;
  cVar1 = Unit_C_IsActivePlayer();
  if ((((cVar1 != '\0') && ((*(byte *)(param_2 + 0x34) & 0x10) == 0)) &&
      (-1 < *(int *)(param_2 + 0xe8))) && (*(int *)(param_2 + 0xec) != 0)) {
    if ((*(uint *)(param_2 + 0x24) & 0x400) == 0) {
      iVar2 = (-(uint)((*(uint *)(param_2 + 0x24) & 0x1000000) != 0) & 0x10001) - 1;
    }
    else {
      iVar2 = 0x8000;
    }
    local_1c = Bag_FindItemMatchingClassMask(param_2,iVar2);
    if (local_1c == 0) {
      if (param_4 != '\0') {
        HandleCastFailed(*(undefined4 *)(param_2 + 0xe8),*(undefined4 *)(param_2 + 0xec),0);
      }
      return 0;
    }
    if (((*(uint *)(param_2 + 0x24) & 0x1000400) == 0x1000400) &&
       (iVar2 = Bag_FindItemMatchingClassMask(param_2,0x10000), iVar2 == 0)) {
      if (param_4 != '\0') {
        HandleCastFailed(*(undefined4 *)(param_2 + 0xe8),*(undefined4 *)(param_2 + 0xec),0);
      }
      return 0;
    }
    if (param_3 != '\0') {
      uVar5 = 0;
      local_24 = DAT_00c0db94;
      if (DAT_00c0db94 != 0) {
        local_18 = 0;
        do {
          if ((local_18 < 0) || ((int)DAT_00c0db94 <= (int)uVar5)) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = (int *)(local_18 + DAT_00c0db90);
          }
          iVar2 = ItemStats_GetClass();
          if ((*piVar4 == iVar2) && (iVar2 = ItemStats_GetSubClass(), piVar4[1] == iVar2)) {
            if ((*(byte *)(piVar4 + 4) & 0x10) != 0) {
              return 1;
            }
            break;
          }
          uVar5 = uVar5 + 1;
          local_18 = local_18 + 0x74;
        } while (uVar5 < local_24);
      }
      local_28 = 0;
      local_24 = 0;
      iVar3 = ItemStats_GetOrQuery(*(undefined4 *)(*(int *)(local_1c + 8) + 0xc),&local_28,0,0,0);
      iVar2 = local_14;
      if ((iVar3 != 0) && (local_1c = *(int *)(iVar3 + 0x114), local_1c != 0)) {
        local_28 = **(uint **)(local_14 + 8);
        local_24 = (*(uint **)(local_14 + 8))[1];
        lVar6 = TheActivePlayerGetter();
        if ((lVar6 != CONCAT44(local_24,local_28)) ||
           (*(int *)(*(int *)(iVar2 + 0xe68) + 0x102c) == 0)) {
          if (param_4 != '\0') {
            HandleCastFailed(local_1c,0xffffffff,0);
          }
          return 0;
        }
        local_30 = local_1c;
        lVar6 = **(longlong **)(iVar2 + 8);
        lVar7 = TheActivePlayerGetter();
        if (lVar7 == lVar6) {
          local_2c = *(undefined4 *)(*(int *)(local_14 + 0xe68) + 0x102c);
        }
        else {
          local_2c = 0;
        }
        local_28 = local_28 & 0xffffff00;
        local_24 = 0;
        iVar2 = Bag_C_FindItemCallerPred(Item_MatchClass6OrSearchBags,&local_30,0);
        if (iVar2 == 0) {
          if (param_4 != '\0') {
            HandleCastFailed(local_1c,0xffffffff,0);
          }
          return 0;
        }
      }
    }
  }
  return 1;
}

