
void __thiscall Unit_C_CommandAnimAndOrD58(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined1 local_4c [36];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *param_2;
  if ((*(int *)(*(int *)(param_1 + 0x110) + 0x228) != 0) ||
     (bVar2 = false, (*(uint *)(param_1 + 0xd58) & 0x400) != 0)) {
    bVar2 = true;
  }
  lVar6 = Guid_ReadQword();
  if ((((((lVar6 != 0) || (bVar2)) || (iVar3 = Unit_C_IsSpellCastAnim(), iVar3 != 0)) ||
       ((iVar3 = Unit_C_IsReadySpellAnim(), iVar3 != 0 || (iVar3 = Unit_C_IsMeleeCombatAnim(), iVar3 != 0)))) ||
      (iVar3 = Unit_C_IsReadyWeaponAnim(), iVar3 != 0)) &&
     ((iVar3 = Unit_C_IsReadyWeaponAnim(), iVar3 != 0 || (iVar1 == 0)))) {
    param_2[1] = 0;
  }
  iVar3 = Unit_C_IsDeathAnim(iVar1);
  if (iVar3 != 0) {
    param_2[3] = 0x3f800000;
  }
  if (iVar1 != -1) {
    SegmentCount_Splat3(0);
    SegmentCount_Splat3(0);
    local_10 = 0;
    local_28 = 0;
    local_c = 0;
    local_8 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    M2Model_FillSequenceInfo(iVar1,0,local_4c);
    if (local_18 != *param_2) {
      param_2[1] = 0;
    }
  }
  iVar3 = *param_2;
  if (param_3 == iVar3) {
    return;
  }
  if (iVar3 == -1) {
    return;
  }
  if (param_4 == 0) {
    iVar4 = -1;
  }
  else {
    iVar4 = *(int *)(param_1 + 0xd5c);
    if (iVar4 == -1) {
      return;
    }
  }
  CommandOpcode(iVar4,iVar3,param_2[1],param_2[2],param_2[3],param_2[6],1);
  switch(iVar1) {
  case 0x27:
    uVar5 = *(uint *)(param_1 + 0xd58) | 4;
    break;
  default:
    goto switchD_005fdd08_caseD_28;
  case 0x79:
    uVar5 = *(uint *)(param_1 + 0xd58) | 0x80000;
    break;
  case 0x7f:
    uVar5 = *(uint *)(param_1 + 0xd58) | 8;
    break;
  case 0xc0:
  case 200:
    uVar5 = *(uint *)(param_1 + 0xd58) | 0x40000;
  }
  *(uint *)(param_1 + 0xd58) = uVar5;
switchD_005fdd08_caseD_28:
  if ((*(uint *)(param_1 + 0xd58) & 0x20000) != 0) {
    uVar7 = Unit_C_IsMeleeCombatAnim();
    uVar5 = (uint)((ulonglong)uVar7 >> 0x20);
    if ((int)uVar7 == 0) {
      uVar7 = Unit_C_IsSpellCastAnim();
      uVar5 = (uint)((ulonglong)uVar7 >> 0x20);
      if ((int)uVar7 == 0) {
        return;
      }
    }
    *(uint *)(param_1 + 0xd58) = uVar5 | 0x2000;
  }
  return;
}

