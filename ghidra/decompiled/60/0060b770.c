
void __thiscall Unit_C_LoadHandItemComponent(int *param_1,int param_2)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  char cVar9;
  bool bVar10;
  undefined4 local_18;
  undefined4 local_8;
  
  if (param_1[0x36] == 0) {
    return;
  }
  iVar5 = (**(code **)(*param_1 + 0x98))(param_2,0);
  if (iVar5 == 0) {
    return;
  }
  iVar6 = (**(code **)(*param_1 + 0x9c))(param_2);
  if (iVar6 == 0) {
    return;
  }
  uVar1 = *(undefined1 *)(iVar5 + 4);
  iVar6 = param_1[0x350];
  bVar10 = iVar6 == 0;
  if (iVar6 == 2) {
    bVar10 = param_2 != 2;
  }
  cVar2 = *(char *)(iVar5 + 3);
  if ((cVar2 == '\x1a') || (cVar2 == '\x19')) {
    cVar9 = '\x01';
  }
  else {
    cVar9 = '\0';
  }
  if (param_2 == 0) {
    local_18 = 0xf;
    bVar4 = false;
    local_8 = 1;
  }
  else {
    if (param_2 != 1) {
      if (iVar6 != 2) {
        return;
      }
      if (((cVar9 == '\0') != true) && ((*(uint *)(param_1[0x44] + 0xa0) & 0x200000) != 0)) {
        pcVar7 = (char *)(**(code **)(*param_1 + 0x98))(0,1);
        if (cVar9 == '\0') {
          if ((pcVar7 != (char *)0x0) && (*pcVar7 == '\x02')) goto LAB_0060b9e9;
          pcVar7 = (char *)(**(code **)(*param_1 + 0x98))(1,1);
        }
        if ((pcVar7 != (char *)0x0) && (*pcVar7 == '\x02')) {
          return;
        }
      }
LAB_0060b9e9:
      Player_C_LoadSheathWeaponModel(0);
      return;
    }
    local_18 = 0x10;
    local_8 = 2;
    bVar4 = true;
  }
  if ((*(uint *)(param_1[0x44] + 0xa0) & 0x200000) != 0) {
    pcVar7 = (char *)(**(code **)(*param_1 + 0x98))(0,1);
    if (bVar4) {
      if ((pcVar7 != (char *)0x0) && (*pcVar7 == '\x02')) goto LAB_0060b86c;
      pcVar7 = (char *)(**(code **)(*param_1 + 0x98))(1,1);
    }
    if ((pcVar7 != (char *)0x0) && (*pcVar7 == '\x02')) {
      return;
    }
  }
LAB_0060b86c:
  bVar4 = true;
  if ((param_2 == 1) && ((*(uint *)(param_1[2] + 8) >> 4 & 1) == 0)) {
    pcVar7 = (char *)(**(code **)(*param_1 + 0x98))(0,0);
    if (((pcVar7 != (char *)0x0) && (*pcVar7 == '\x02')) &&
       ((((((cVar3 = pcVar7[1], cVar3 == '\x01' || (cVar3 == '\x05')) || (cVar3 == '\b')) ||
          ((cVar3 == '\n' || (cVar3 == '\f')))) || (cVar3 == '\x06')) ||
        ((cVar3 == '\x11' || (cVar3 == '\x14')))))) {
      bVar4 = false;
    }
    Unit_C_CurrentAnimIdOrMinus1();
    iVar5 = Unit_C_IsUnarmedAnim();
    if ((iVar5 != 0) && (cVar2 == '\x0e')) {
      bVar4 = false;
    }
  }
  uVar8 = Item_SelectAttachId();
  if (bVar4) {
    iVar5 = 0;
    if ((param_1[0x350] == 2) && (iVar5 = Unit_C_FindModelLinkBy1d0(local_8), iVar5 != 0)) {
      CModelRecord_IncRef();
      M2SceneNode_UnlinkAndRelease();
    }
    Item_LoadWeaponOrShieldObjectComponent(local_18,uVar1,bVar10,cVar2 == '\x0e',cVar9);
    if ((*(uint *)(param_1[2] + 8) >> 4 & 1) != 0) {
      if (bVar10 == false) {
        uVar8 = local_8;
      }
      Portrait_LinkMainOrOffhandIfVisible(uVar8,param_2);
    }
    if (iVar5 != 0) {
      M2Model_LinkAt1ccAndIncRef(param_1[0x36],local_8);
      M2Model_Release();
      return;
    }
  }
  return;
}

