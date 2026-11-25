
void __fastcall Unit_C_ApplySheathFromCurrentAnim(int *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  bool bVar5;
  longlong lVar6;
  
  iVar2 = Unit_C_CurrentAnimIdOrMinus1();
  if ((iVar2 < 0) || (DAT_00c0e074 < iVar2)) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(DAT_00c0e070 + iVar2 * 4);
    if ((iVar4 != 0) && ((*(byte *)(iVar4 + 8) & 4) != 0)) {
      Player_C_SetSheathSend1E0(0,1,1);
      return;
    }
  }
  if (param_1[0x37] != 0) {
    Player_C_SetSheathSend1E0(0,1,1);
    return;
  }
  if (param_1[0x350] == 2) {
    cVar1 = Unit_C_IsActivePlayer();
    if (cVar1 == '\0') {
      Player_C_SetSheathSend1E0(2,1,1);
    }
    bVar5 = false;
    pcVar3 = (char *)(**(code **)(*param_1 + 0x98))(2,0);
    if (((pcVar3 != (char *)0x0) && (*pcVar3 == '\x02')) &&
       ((pcVar3[1] == '\x03' || (pcVar3[1] == '\x12')))) {
      bVar5 = true;
    }
    if ((iVar2 != 0x69) && (iVar2 != 0x6a)) {
      if (iVar2 == 0x70) {
        if ((!bVar5) && (param_1[0x34a] != 0)) {
          iVar2 = M2Model_GetField1cc();
          if (iVar2 == 0) {
            M2Model_LinkAt1ccAndIncRef(param_1[0x36],1);
            CommandOpcode(0xffffffff,0,0xffffffff,0,0x3f800000,1,1);
            return;
          }
        }
      }
      else {
        iVar2 = Unit_C_IsRangedHoldAnim();
        if (((iVar2 == 0) && (iVar4 != 0)) && ((*(byte *)(iVar4 + 8) & 0x10) != 0)) {
          Player_C_SetSheathSend1E0(0,1,1);
          return;
        }
      }
    }
  }
  else {
    lVar6 = Guid_ReadQword();
    if (lVar6 != 0) {
      iVar2 = Unit_C_IsMeleeCombatAnim();
      if (iVar2 != 0) {
        Player_C_SetSheathSend1E0(1,1,1);
        return;
      }
    }
    if (iVar4 != 0) {
      if ((*(uint *)(iVar4 + 8) & 0x10) != 0) {
        Player_C_SetSheathSend1E0(0,1,1);
        return;
      }
      if ((*(uint *)(iVar4 + 8) & 0x20) != 0) goto LAB_005fe133;
    }
    cVar1 = Guid_ReadQwordNonZero();
    if (cVar1 != '\0') {
LAB_005fe133:
      Player_C_SetSheathSend1E0(1,1,1);
      return;
    }
    cVar1 = Unit_C_IsActivePlayer();
    if ((cVar1 == '\0') && (param_1[0x350] != (uint)*(byte *)(param_1[0x44] + 0x278))) {
      Player_C_SetSheathSend1E0((uint)*(byte *)(param_1[0x44] + 0x278),1,1);
    }
  }
  return;
}

