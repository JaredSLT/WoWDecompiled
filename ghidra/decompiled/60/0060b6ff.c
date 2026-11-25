
void __fastcall Unit_LoadWeaponOrShieldAttach(int *param_1)

{
  undefined1 uVar1;
  char cVar2;
  bool bVar3;
  char cVar4;
  undefined4 in_EAX;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  char cVar10;
  int unaff_ESI;
  bool bVar11;
  undefined4 uStack_38;
  undefined4 uStack_28;
  int *piVar5;
  
  cVar4 = (char)((ushort)in_EAX / (ushort)*(byte *)(unaff_ESI + -0x4903ffa0));
  piVar5 = (int *)CONCAT22((short)((uint)in_EAX >> 0x10),
                           CONCAT11((char)((ushort)in_EAX %
                                          (ushort)*(byte *)(unaff_ESI + -0x4903ffa0)),cVar4));
  *(char *)piVar5 = (char)*piVar5 + cVar4;
  *param_1 = (int)(*param_1 + (int)piVar5);
  *piVar5 = (int)(*piVar5 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *(char *)param_1 = (char)*param_1 + cVar4;
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *(char *)piVar5 = (char)*piVar5 + cVar4;
  if (param_1[0x36] == 0) {
    return;
  }
  iVar6 = (**(code **)(*param_1 + 0x98))();
  if (iVar6 == 0) {
    return;
  }
  iVar7 = (**(code **)(*param_1 + 0x9c))();
  if (iVar7 == 0) {
    return;
  }
  uVar1 = *(undefined1 *)(iVar6 + 4);
  iVar7 = param_1[0x350];
  bVar11 = iVar7 == 0;
  if (iVar7 == 2) {
    bVar11 = unaff_ESI != 2;
  }
  cVar4 = *(char *)(iVar6 + 3);
  if ((cVar4 == '\x1a') || (cVar4 == '\x19')) {
    cVar10 = '\x01';
  }
  else {
    cVar10 = '\0';
  }
  if (unaff_ESI == 0) {
    uStack_38 = 0xf;
    bVar3 = false;
    uStack_28 = 1;
  }
  else {
    if (unaff_ESI != 1) {
      if (iVar7 != 2) {
        return;
      }
      if (((cVar10 == '\0') != true) && ((*(uint *)(param_1[0x44] + 0xa0) & 0x200000) != 0)) {
        pcVar8 = (char *)(**(code **)(*param_1 + 0x98))(0,1);
        if (cVar10 == '\0') {
          if ((pcVar8 != (char *)0x0) && (*pcVar8 == '\x02')) goto LAB_0060b9e9;
          pcVar8 = (char *)(**(code **)(*param_1 + 0x98))(1,1);
        }
        if ((pcVar8 != (char *)0x0) && (*pcVar8 == '\x02')) {
          return;
        }
      }
LAB_0060b9e9:
      Player_C_LoadSheathWeaponModel(0);
      return;
    }
    uStack_38 = 0x10;
    uStack_28 = 2;
    bVar3 = true;
  }
  if ((*(uint *)(param_1[0x44] + 0xa0) & 0x200000) != 0) {
    pcVar8 = (char *)(**(code **)(*param_1 + 0x98))(0,1);
    if (bVar3) {
      if ((pcVar8 != (char *)0x0) && (*pcVar8 == '\x02')) goto LAB_0060b86c;
      pcVar8 = (char *)(**(code **)(*param_1 + 0x98))(1,1);
    }
    if ((pcVar8 != (char *)0x0) && (*pcVar8 == '\x02')) {
      return;
    }
  }
LAB_0060b86c:
  bVar3 = true;
  if ((unaff_ESI == 1) && ((*(uint *)(param_1[2] + 8) >> 4 & 1) == 0)) {
    pcVar8 = (char *)(**(code **)(*param_1 + 0x98))(0,0);
    if (((pcVar8 != (char *)0x0) && (*pcVar8 == '\x02')) &&
       ((((((cVar2 = pcVar8[1], cVar2 == '\x01' || (cVar2 == '\x05')) || (cVar2 == '\b')) ||
          ((cVar2 == '\n' || (cVar2 == '\f')))) || (cVar2 == '\x06')) ||
        ((cVar2 == '\x11' || (cVar2 == '\x14')))))) {
      bVar3 = false;
    }
    Unit_C_CurrentAnimIdOrMinus1();
    iVar6 = Unit_C_IsUnarmedAnim();
    if ((iVar6 != 0) && (cVar4 == '\x0e')) {
      bVar3 = false;
    }
  }
  uVar9 = Item_SelectAttachId();
  if (bVar3) {
    iVar6 = 0;
    if ((param_1[0x350] == 2) && (iVar6 = Unit_C_FindModelLinkBy1d0(uStack_28), iVar6 != 0)) {
      CModelRecord_IncRef();
      M2SceneNode_UnlinkAndRelease();
    }
    Item_LoadWeaponOrShieldObjectComponent(uStack_38,uVar1,bVar11,cVar4 == '\x0e',cVar10);
    if ((*(uint *)(param_1[2] + 8) >> 4 & 1) != 0) {
      if (bVar11 == false) {
        uVar9 = uStack_28;
      }
      Portrait_LinkMainOrOffhandIfVisible(uVar9,unaff_ESI);
    }
    if (iVar6 != 0) {
      M2Model_LinkAt1ccAndIncRef(param_1[0x36],uStack_28);
      M2Model_Release();
      return;
    }
  }
  return;
}

