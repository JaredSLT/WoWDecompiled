
bool __thiscall StoreActionCodeFromField307WhenBit40(int *param_1,uint param_2,int *param_3)

{
  int in_EAX;
  undefined4 uVar1;
  int iVar2;
  
  *(int *)(&stack0x00000000 + in_EAX) = *(int *)(&stack0x00000000 + in_EAX) + in_EAX;
  if (((*(byte *)(param_1 + 0x356) & 0x40) == 0) || (param_1[0x37] != 0)) {
switchD_005fd582_caseD_2:
    return (param_2 & 0xfffffe00) == 0;
  }
  uVar1 = (**(code **)(*param_1 + 0xa4))();
  switch(uVar1) {
  case 0:
    iVar2 = param_1[0x307];
    if (iVar2 == 1) {
      iVar2 = 0x62;
    }
    else if (iVar2 == 3) {
      iVar2 = 0x65;
    }
    else {
      if (iVar2 != 8) goto switchD_005fd582_caseD_2;
      iVar2 = 0x74;
    }
    goto LAB_005fd5a0;
  case 1:
    iVar2 = (param_1[0x307] != 0) + 0x60;
    break;
  default:
    goto switchD_005fd582_caseD_2;
  case 3:
    iVar2 = (param_1[0x307] != 0) + 99;
    break;
  case 4:
    iVar2 = 0x66;
    goto LAB_005fd5a0;
  case 5:
    iVar2 = 0x67;
    goto LAB_005fd5a0;
  case 6:
    iVar2 = 0x68;
    goto LAB_005fd5a0;
  case 7:
    if (param_1[0x307] == 7) {
      return true;
    }
    iVar2 = (-(uint)((*(uint *)(param_1[0x46] + 0x40) & 0x200000) != 0) & 0x7e) + 6;
    break;
  case 8:
    iVar2 = (param_1[0x307] != 0) + 0x72;
  }
  if (iVar2 == 0xd0) {
    return true;
  }
LAB_005fd5a0:
  if ((param_2 & 0x100) != 0) {
    *param_3 = iVar2;
  }
  return true;
}

