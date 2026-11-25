
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
Unit_C_SendOpcode199OrMoveFanIn(int *param_1,undefined4 param_2,int param_3,char param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14 [4];
  
  if (param_3 < 0xe6) {
    if (param_3 == 0xe5) goto switchD_0060e0cd_caseD_b7;
    switch(param_3) {
    case 0xb7:
    case 0xba:
    case 0xbc:
    case 0xbd:
    case 0xbe:
    case 199:
    case 0xd7:
    case 0xd8:
    case 0xd9:
    case 0xda:
    case 0xe3:
      break;
    default:
      goto switchD_0060e0cd_caseD_b8;
    case 0xbf:
    case 0xc0:
    case 0xc1:
    case 0xdb:
      if ((*(uint *)(param_1[0x46] + 0x40) & 0x200000) == 0) {
        return 0;
      }
    }
  }
  else {
    if (param_3 < 0x2d0) {
      if (param_3 == 0x2cf) goto switchD_0060e0cd_caseD_b7;
      if (param_3 < 0xec) {
        if (param_3 == 0xeb) goto switchD_0060e0cd_caseD_b7;
        iVar3 = param_3 + -0xe7;
        goto LAB_0060e12e;
      }
      bVar5 = param_3 == 0x2ad;
    }
    else {
      if (param_3 == 0x2db) goto switchD_0060e0cd_caseD_b7;
      iVar3 = param_3 + -0x2dd;
LAB_0060e12e:
      if (iVar3 == 0) goto switchD_0060e0cd_caseD_b7;
      bVar5 = iVar3 == 2;
    }
    if (bVar5) goto switchD_0060e0cd_caseD_b7;
switchD_0060e0cd_caseD_b8:
    iVar3 = (**(code **)(*param_1 + 0xa4))();
    if (iVar3 != 0) {
      Unit_C_IfPlayerForwardEd430(0);
    }
    Unit_C_ClearMatchedInteraction(param_1[0x323],1,1);
    UnitVis_RetargetEffectIdOrFinish(param_1[0x323],1);
    iVar3 = *(int *)(param_1[0x44] + 0x228);
    if (((((iVar3 != 0) && (-1 < iVar3)) && (iVar3 <= DAT_00c0d78c)) &&
        ((iVar1 = *(int *)(DAT_00c0d788 + iVar3 * 4), iVar1 != 0 &&
         ((*(byte *)(iVar1 + 0x5c) & 8) != 0)))) &&
       ((*(uint *)(param_1[0x46] + 0x40) & 0x200f) != 0)) {
      UnitVis_RetargetEffectIdOrFinish(iVar3,1);
    }
  }
switchD_0060e0cd_caseD_b7:
  local_14[3] = 0;
  if (param_4 != '\0') {
    if (param_3 == 199) {
      local_1c = 0;
      local_18 = 0;
      local_14[0] = 0;
      local_14[1] = 0;
      local_14[2] = 0xffffffff;
      CDataStore_AppendU32(199);
      CDataStore_Append8_SendIgnoredGuid(*(undefined4 *)param_1[2],((undefined4 *)param_1[2])[1]);
      CDataStore_AppendU32_SendChat(param_6);
      CDataStore_AppendU32_CmsgPing(param_2);
      local_14[2] = 0;
      TheSendFanIn();
      local_14[3] = 1;
      param_1[0x316] = param_1[0x316] | 0x80;
      Unit_C_StampField130Plus500(param_2);
      if (local_14[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_1c,&local_18,local_14);
      }
    }
    else if ((((param_3 < 0xda) || (0xdb < param_3)) ||
             ((iVar3 = param_1[0x46],
              _DAT_0080c408 <= ABS(*(float *)(iVar3 + 0x1c) - (float)param_1[0x31c]) ||
              (((*(uint *)(iVar3 + 0x40) & 0x200000) != 0 &&
               (_DAT_0080c408 <= ABS(*(float *)(iVar3 + 0x20) - (float)param_1[0x31d]))))))) &&
            (iVar3 = Unit_C_SendMoveStoreC70ThenFanIn(param_2,param_3,param_5,param_6), iVar3 != 0)) {
      local_14[3] = 1;
    }
  }
  if ((*(int *)param_1[2] == DAT_00c4da98) && (((int *)param_1[2])[1] == DAT_00c4da9c)) {
    switch(param_3) {
    case 199:
      Client_GetTickPtr();
      MovePending_ClearBits16to19();
      uVar6 = 1;
      Client_GetTickPtr(param_2,1);
      InputControl_FlushMoveKeys(param_2,uVar6);
      iVar3 = thunk_ServerLink_TruncTickOrTsc();
      param_1[0x306] = iVar3;
      cVar2 = Unit_IsLocalPlayerNotStateC();
      if (cVar2 != '\0') {
        Unit_C_EndInteraction(0,1);
      }
      iVar3 = *(int *)param_1[2];
      iVar1 = ((int *)param_1[2])[1];
      iVar4 = WorldFrame_GetCamera();
      if ((iVar3 == *(int *)(iVar4 + 0x88)) && (iVar1 == *(int *)(iVar4 + 0x8c))) {
        GameUI_SetCameraSubject(*(undefined4 *)param_1[2],((undefined4 *)param_1[2])[1]);
      }
      break;
    case 0xe9:
    case 0xeb:
      uVar6 = 1;
      Client_GetTickPtr(param_2,1);
      InputControl_FlushMoveKeys(param_2,uVar6);
    case 0xb7:
    case 0xba:
      if ((*(uint *)(param_1[0x46] + 0x40) & 0x20ff) == 0) {
        Unit_C_FlushPendingGuid();
        Unit_C_ReactAnimToOpcodeId(param_3);
        return local_14[3];
      }
    }
  }
  Unit_C_ReactAnimToOpcodeId(param_3);
  return local_14[3];
}

