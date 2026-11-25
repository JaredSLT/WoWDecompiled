
void __thiscall Unit_C_RelinkSheathSlotModel(int *param_1,int param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  iVar1 = param_1[0x36];
  if ((iVar1 != 0) && (iVar3 = (**(code **)(*param_1 + 0x98))(param_2,0), iVar3 != 0)) {
    if ((param_2 == 0) || ((*(char *)(iVar3 + 3) == '\x1a' || (*(char *)(iVar3 + 3) == '\x19')))) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (param_2 == 0) {
      uVar6 = 1;
    }
    else if (param_2 == 1) {
      uVar6 = (*(char *)(iVar3 + 3) == '\x0e') - 1 & 2;
    }
    else {
      if (param_2 != 2) {
        return;
      }
      uVar6 = !bVar2 + 1;
    }
    uVar4 = Item_SelectAttachId();
    uVar5 = uVar6;
    if (param_3 != 0) {
      uVar5 = uVar4;
      uVar4 = uVar6;
    }
    Unit_C_CurrentAnimIdOrMinus1();
    iVar3 = Unit_C_IsUnarmedAnim();
    if ((iVar3 == 0) || (uVar6 != 0)) {
      iVar3 = Unit_C_FindModelLinkBy1d0(uVar4);
      if (iVar3 == 0) {
        Unit_C_LoadHandItemComponent(param_2);
      }
      else {
        CModelRecord_IncRef();
        M2SceneNode_UnlinkAndRelease();
        if (uVar5 != 0xffffffff) {
          M2Model_LinkAt1ccAndIncRef(iVar1,uVar5);
        }
        M2Model_Release();
        if (uVar6 != 0) {
          if (uVar5 == uVar6) {
            CommandOpcode_Ids8to17_SlotF();
          }
          else {
            CommandOpcode_Ids8to17_SlotAny();
          }
        }
        if ((param_2 == 2) && (param_3 != 0)) {
          Unit_C_LoadHandItemComponent(0);
          Unit_C_LoadHandItemComponent(1);
          return;
        }
      }
    }
  }
  return;
}

