
void __thiscall Player_C_LoadSheathWeaponModel(int *param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  pcVar3 = (char *)(**(code **)(*param_1 + 0x98))(2,0);
  if (pcVar3 == (char *)0x0) {
    return;
  }
  if ((pcVar3[3] == '\x1a') || (cVar2 = '\0', pcVar3[3] == '\x19')) {
    cVar2 = '\x01';
  }
  if (param_1[0x349] != 0) {
    CEffect_StoreTriple1b8(0,0,1);
    M2Model_Release();
  }
  if ((char)param_2 == '\0') {
    M2Scene_ReleaseNodeIf1d0(1);
    M2Scene_ReleaseNodeIf1d0(2);
    M2Scene_ReleaseNodeIf1d0(0);
  }
  uVar4 = (uint)(byte)pcVar3[4];
  uVar9 = 0;
  uVar8 = 0x11;
  uVar7 = 2;
  uVar5 = param_2;
  (**(code **)(*param_1 + 0x9c))(2,0x11,uVar4,param_2,0,cVar2);
  uVar5 = Item_LoadWeaponOrShieldObjectComponent(uVar7,uVar8,uVar4,uVar5,uVar9);
  iVar6 = Unit_C_FindModelLinkBy1d0(uVar5);
  param_1[0x349] = iVar6;
  if (((iVar6 != 0) && (CModelRecord_IncRef(), *pcVar3 == '\x02')) && (pcVar3[1] == '\x02')) {
    CEffect_StoreTriple1b8(CGxDevice_Step,param_1,1);
  }
  if ((param_1[0x34c] != 0) && ((*(uint *)(param_1[2] + 8) >> 4 & 1) != 0)) {
    if ((char)param_2 == '\0') {
      if ((cVar2 == '\0') && (iVar6 = Bag_C_FindItemPairPred(0xb,0,0), iVar6 != 0)) {
        uVar5 = ItemStats_GetDisplayId();
        CharComponent_ApplyDisplayIdIfInTable(0xb,uVar5);
      }
    }
    else {
      CharComponent_ClearEquipSlot4a8(0xb);
    }
  }
  iVar6 = param_1[0x323];
  bVar1 = false;
  if ((iVar6 == 0) || ((param_1[0x356] & 0x400U) == 0)) {
    iVar6 = *(int *)(param_1[0x44] + 0x228);
    if (iVar6 == 0) goto LAB_00611fbf;
    if (((-1 < iVar6) && (iVar6 <= DAT_00c0d78c)) &&
       (iVar6 = *(int *)(DAT_00c0d788 + iVar6 * 4), iVar6 != 0)) {
      uVar4 = *(uint *)(iVar6 + 0x1c) & 0x4000;
      goto LAB_00611fb7;
    }
  }
  else if (((-1 < iVar6) && (iVar6 <= DAT_00c0d78c)) &&
          (iVar6 = *(int *)(DAT_00c0d788 + iVar6 * 4), iVar6 != 0)) {
    uVar4 = *(uint *)(iVar6 + 0x18) & 0x400000;
LAB_00611fb7:
    if (uVar4 != 0) {
      bVar1 = true;
      goto LAB_00611fbf;
    }
  }
  bVar1 = false;
LAB_00611fbf:
  cVar2 = Unit_C_IsActivePlayer();
  if ((cVar2 != '\0') && (bVar1)) {
    Unit_C_BeginInteraction(&DAT_00b4e2d8,0);
  }
  return;
}

