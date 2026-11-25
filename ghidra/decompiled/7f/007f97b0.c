
undefined4
XmlRole_InternalSubset_ENTITY(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  switch(param_2) {
  case 0xb:
    return 0x37;
  case 0xd:
    return 0x38;
  case 0xf:
    return 0;
  case 0x10:
    iVar1 = (**(code **)(param_5 + 0x1c))
                      (param_5,param_3 + *(int *)(param_5 + 0x44) * 2,param_4,"ENTITY");
    if (iVar1 != 0) {
      *param_1 = XmlRole_Entity0_PERCENT;
      return 0xb;
    }
    iVar1 = (**(code **)(param_5 + 0x1c))
                      (param_5,param_3 + *(int *)(param_5 + 0x44) * 2,param_4,"ATTLIST");
    if (iVar1 != 0) {
      *param_1 = XmlRole_Attlist0_NAME;
      return 0x21;
    }
    iVar1 = (**(code **)(param_5 + 0x1c))
                      (param_5,param_3 + *(int *)(param_5 + 0x44) * 2,param_4,"ELEMENT");
    if (iVar1 != 0) {
      *param_1 = XmlRole_Element0_NAME;
      return 0x27;
    }
    iVar1 = (**(code **)(param_5 + 0x1c))
                      (param_5,param_3 + *(int *)(param_5 + 0x44) * 2,param_4,"NOTATION");
    if (iVar1 != 0) {
      *param_1 = XmlRole_Notation0_NAME;
      return 0x11;
    }
    break;
  case 0x1a:
    *param_1 = XmlRole_Doctype5_DECL_CLOSE;
    return 3;
  case 0x1c:
    return 0x3c;
  }
  uVar2 = XmlRole_Common(param_1,param_2);
  return uVar2;
}

