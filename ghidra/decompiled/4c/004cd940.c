
uint __fastcall AuctionList_CompareByColumn(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_1c;
  int local_18;
  uint local_14;
  
  local_14 = 0;
  switch(param_3) {
  case 0:
    local_48 = 0;
    local_44 = 0;
    local_1c = ItemStats_GetOrQuery(*(undefined4 *)(param_1 + 8),&local_48,0,0,0);
    local_50 = 0;
    local_4c = 0;
    iVar2 = ItemStats_GetOrQuery(*(undefined4 *)(param_2 + 8),&local_50,0,0,0);
    if (local_1c == 0) {
      return local_14;
    }
    if (iVar2 == 0) {
      return local_14;
    }
    iVar4 = 1;
    if (0 < *(int *)(local_1c + 0x3c)) {
      iVar4 = *(int *)(local_1c + 0x3c);
    }
    iVar2 = *(int *)(iVar2 + 0x3c);
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    if (iVar4 == iVar2) {
      return local_14;
    }
    bVar1 = iVar2 <= iVar4;
    goto LAB_004cdabf;
  case 1:
    local_38 = 0;
    local_34 = 0;
    local_1c = ItemStats_GetOrQuery(*(undefined4 *)(param_1 + 8),&local_38,0,0,0);
    local_40 = 0;
    local_3c = 0;
    iVar2 = ItemStats_GetOrQuery(*(undefined4 *)(param_2 + 8),&local_40,0,0,0);
    if ((local_1c != 0) && (iVar2 != 0)) {
      if (*(int *)(local_1c + 0x1c) != *(int *)(iVar2 + 0x1c)) {
        return (uint)(*(int *)(local_1c + 0x1c) < *(int *)(iVar2 + 0x1c)) * 2 - 1;
      }
    }
    break;
  case 2:
    iVar2 = *(int *)(param_1 + 0x40);
    if (iVar2 == 0) {
      iVar2 = *(int *)(param_1 + 0x28);
    }
    iVar4 = *(int *)(param_2 + 0x40);
    if (iVar4 == 0) {
      iVar4 = *(int *)(param_2 + 0x28);
    }
    if (iVar2 != iVar4) {
      return (uint)(iVar4 <= iVar2) * 2 - 1;
    }
    break;
  case 3:
    if (*(uint *)(param_1 + 0x34) != *(uint *)(param_2 + 0x34)) {
      return (-(uint)(*(uint *)(param_1 + 0x34) < *(uint *)(param_2 + 0x34)) & 0xfffffffe) + 1;
    }
    break;
  case 4:
    if (*(uint *)(param_1 + 0x30) != *(uint *)(param_2 + 0x30)) {
      return (-(uint)(*(uint *)(param_1 + 0x30) < *(uint *)(param_2 + 0x30)) & 2) - 1;
    }
    break;
  case 5:
    local_54 = *(int *)(param_1 + 0x3c);
    local_1c = 0;
    local_18 = 0;
    iVar2 = *(int *)(param_1 + 0x38);
    lVar5 = TheActivePlayerGetter();
    if (lVar5 == CONCAT44(local_54,iVar2)) {
      local_1c = 2;
    }
    else if (iVar2 != 0 || local_54 != 0) {
      local_1c = 1;
    }
    iVar2 = *(int *)(param_2 + 0x38);
    iVar4 = *(int *)(param_2 + 0x3c);
    lVar5 = *(longlong *)(param_2 + 0x38);
    lVar6 = TheActivePlayerGetter();
    if (lVar6 == lVar5) {
      local_18 = 2;
    }
    else if (iVar2 != 0 || iVar4 != 0) {
      local_18 = 1;
    }
    if (local_1c == local_18) {
      return local_14;
    }
    bVar1 = local_1c < local_18;
LAB_004cdabf:
    local_14 = (uint)bVar1 * 2 - 1;
    break;
  case 6:
    local_28 = 0;
    local_24 = 0;
    local_1c = ItemStats_GetOrQuery(*(undefined4 *)(param_1 + 8),&local_28,0,0,0);
    local_30 = 0;
    local_2c = 0;
    iVar2 = ItemStats_GetOrQuery(*(undefined4 *)(param_2 + 8),&local_30,0,0,0);
    if ((local_1c != 0) && (iVar2 != 0)) {
      uVar3 = SStr_CmpNI(*(undefined4 *)(local_1c + 8),*(undefined4 *)(iVar2 + 8),0x7fffffff);
      return uVar3;
    }
    break;
  case 7:
    local_60 = 0;
    local_5c = 0;
    local_1c = NameCache_GetOrQuery(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),
                            &local_60,0,0,0);
    local_68 = 0;
    local_64 = 0;
    iVar2 = NameCache_GetOrQuery(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),&local_68,0
                         ,0,0);
    if (local_1c == 0) {
      return (uint)(iVar2 != 0);
    }
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    uVar3 = SStr_CmpNI(local_1c,iVar2,0x7fffffff);
    return uVar3;
  }
  return local_14;
}

