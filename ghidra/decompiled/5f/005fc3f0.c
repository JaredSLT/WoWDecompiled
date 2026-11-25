
void __thiscall Unit_C_FinishedAnimId(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  longlong lVar4;
  undefined1 local_34 [4];
  undefined4 local_30;
  undefined4 local_18;
  undefined4 local_14;
  
  switch(param_4) {
  case 1:
  case 6:
    iVar2 = Unit_C_IsDeadForAnim();
    if (iVar2 != 0) {
      M2Model_CopyBoneClock(param_3,local_34);
      CommandOpcode(0xffffffff,6,local_30,0,0x3f800000,1,1);
      return;
    }
    break;
  case 0x25:
  case 0x26:
    Unit_C_PlayAnimIdOrStorePending(0x26);
    return;
  case 0x27:
    param_1[0x356] = param_1[0x356] & 0xfffffffb;
    Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
    return;
  case 0x28:
    Unit_C_PlayAnimIdOrStorePending(0x28);
    return;
  case 0x32:
switchD_005fc41f_caseD_32:
    Unit_C_PlayAnimIdOrStorePending(0xbc);
    return;
  case 0x45:
    cVar1 = Unit_Return1OrGuidNonZeroIfFlagOff();
    if ((cVar1 == '\0') && (lVar4 = Guid_ReadQword(), lVar4 == 0)) {
      Unit_C_PlayAnimIdOrStorePending(0x45);
      return;
    }
    break;
  case 0x60:
  case 0x61:
    iVar2 = (**(code **)(*param_1 + 0xa4))();
    cVar1 = (iVar2 != 1) + 'a';
    goto LAB_005fc453;
  case 99:
  case 100:
    iVar2 = (**(code **)(*param_1 + 0xa4))();
    cVar1 = (iVar2 != 3) + 'd';
    goto LAB_005fc453;
  case 0x66:
    iVar2 = (**(code **)(*param_1 + 0xa4))();
    if (iVar2 != 4) break;
    cVar1 = 'f';
    goto LAB_005fc482;
  case 0x67:
    iVar2 = (**(code **)(*param_1 + 0xa4))();
    if (iVar2 == 5) {
      Unit_C_PlayAnimIdOrStorePending(0x67);
      return;
    }
    break;
  case 0x68:
    iVar2 = (**(code **)(*param_1 + 0xa4))();
    if (iVar2 == 6) {
      Unit_C_PlayAnimIdOrStorePending(0x68);
      return;
    }
    break;
  case 0x69:
switchD_005fc41f_caseD_69:
    Unit_C_PlayAnimIdOrStorePending(0x6d);
    return;
  case 0x6a:
switchD_005fc41f_caseD_6a:
    Unit_C_PlayAnimIdOrStorePending(0x6e);
    return;
  case 0x6d:
    if ((param_1[0x349] != 0) &&
       ((*(int *)(param_1[0x44] + 0x228) != 0 || ((param_1[0x356] & 0x600U) != 0))))
    goto switchD_005fc41f_caseD_69;
    break;
  case 0x6e:
    if ((param_1[0x349] != 0) &&
       ((*(int *)(param_1[0x44] + 0x228) != 0 || ((param_1[0x356] & 0x400U) != 0))))
    goto switchD_005fc41f_caseD_6a;
    break;
  case 0x6f:
  case 0x70:
    if ((param_1[0x349] != 0) &&
       ((*(int *)(param_1[0x44] + 0x228) != 0 || ((param_1[0x356] & 0x400U) != 0)))) {
      Unit_C_PlayAnimIdOrStorePending(0x6f);
      return;
    }
    break;
  case 0x72:
  case 0x73:
    iVar2 = (**(code **)(*param_1 + 0xa4))();
    cVar1 = (iVar2 != 8) + 's';
LAB_005fc453:
    if (cVar1 != -0x30) {
LAB_005fc482:
      Unit_C_PlayAnimIdOrStorePending(cVar1);
      return;
    }
    break;
  case 0x7f:
    param_1[0x356] = param_1[0x356] & 0xfffffff7;
    Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
    return;
  case 0x83:
  case 0x84:
    iVar2 = Unit_C_IsDeadForAnim();
    if (iVar2 != 0) {
      M2Model_CopyBoneClock(param_3,local_34);
      CommandOpcode(0xffffffff,0x84,local_30,0,0x3f800000,1,1);
      return;
    }
    break;
  case 0x85:
    iVar2 = TheTypedLookup(*(undefined4 *)(param_1[0x44] + 0x38),
                           *(undefined4 *)(param_1[0x44] + 0x3c),0xb11);
    if (((((iVar2 != 0) && ((*(uint *)(*(int *)(iVar2 + 8) + 8) >> 5 & 1) != 0)) &&
         (*(int *)(param_1[0x44] + 0x228) != 0)) &&
        ((*(int *)(*(int *)(iVar2 + 0x110) + 0x3c) == 0x11 &&
         (pcVar3 = (char *)(**(code **)(*param_1 + 0x98))(0,0), pcVar3 != (char *)0x0)))) &&
       ((*pcVar3 == '\x02' && (pcVar3[1] == '\x14')))) {
      local_18 = **(undefined4 **)(iVar2 + 8);
      local_14 = (*(undefined4 **)(iVar2 + 8))[1];
      Unit_C_AttachChannelModel90(&local_18);
    }
    Unit_C_PlayAnimIdOrStorePending(0x86);
    return;
  case 0xbc:
    cVar1 = Unit_C_Bit10At110A0OrQword1d28();
    if (cVar1 != '\0') goto switchD_005fc41f_caseD_32;
    break;
  case 0xc9:
    Unit_C_PlayAnimIdOrStorePending(0xca);
    return;
  }
  Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
  return;
}

