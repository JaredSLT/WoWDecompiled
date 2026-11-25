
bool __thiscall Unit_C_StoreSubmergedAnimIfStand9(int *param_1,uint param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  if ((param_1[0x356] & 8U) != 0) {
    return true;
  }
  if (((param_1[0x356] & 0x40U) != 0) && (param_1[0x37] == 0)) {
    iVar1 = (**(code **)(*param_1 + 0xa4))();
    if (iVar1 == 9) {
      iVar1 = (param_1[0x307] == 9) + 0xc9;
    }
    else {
      if (param_1[0x307] != 9) goto LAB_005fd0e2;
      iVar1 = 0x7f;
    }
    iVar2 = M2Model_HasAnimId(iVar1);
    if (iVar2 != 0) {
      iVar2 = Unit_C_CurrentAnimIdOrMinus1();
      if ((iVar2 != iVar1) && ((param_2 & 2) != 0)) {
        *param_3 = iVar1;
      }
      return true;
    }
  }
LAB_005fd0e2:
  return (param_2 & 0xfffffffc) == 0;
}

