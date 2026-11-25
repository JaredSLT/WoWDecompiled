
undefined4 * __thiscall GameObject_C_ConstructByType(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int local_8;
  
  CGObject_C_InitFieldsAndLink(param_2,param_3);
  puVar3 = param_1 + 0x46;
  local_8 = 0x14;
  do {
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
    CGObject_C_SelfLink();
    puVar3 = puVar3 + 3;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x86] = 0x3f800000;
  param_1[0x8b] = 0x3f800000;
  param_1[0x90] = 0x3f800000;
  param_1[0x95] = 0x3f800000;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  param_1[0x9f] = *(undefined4 *)(param_1[0x44] + 0x20);
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  *param_1 = &PTR_FUN_0080c330;
  ObjectMgr_UnlinkLookedUpField34(*(undefined4 *)param_1[2],((undefined4 *)param_1[2])[1]);
  iVar1 = param_1[0x44];
  *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(param_3 + 0x24);
  *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(param_3 + 0x28);
  *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(param_3 + 0x2c);
  *(undefined4 *)(param_1[0x44] + 0x30) = *(undefined4 *)(param_3 + 0x30);
  if ((*(byte *)(param_3 + 0xd8) & 2) != 0) {
    param_1[0x9e] = *(int *)(param_3 + 0xf0) - param_2;
  }
  switch(*(undefined4 *)(param_1[0x44] + 0x3c)) {
  case 0:
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x1c,s_E__build_buildWoW_WoW_Source_Obj_00860890,0xa21,0);
    if (iVar1 != 0) {
      uVar2 = GameObject_Type0_Construct(param_1);
      param_1[0x84] = uVar2;
      return param_1;
    }
    break;
  case 1:
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x1c,s_E__build_buildWoW_WoW_Source_Obj_00860890,0xa24,0);
    if (iVar1 != 0) {
      uVar2 = GameObject_Type1_Construct(param_1);
      param_1[0x84] = uVar2;
      return param_1;
    }
    break;
  case 2:
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x1c,s_E__build_buildWoW_WoW_Source_Obj_00860890,0xa30,0);
    if (iVar1 != 0) {
      uVar2 = GameObject_Type2_Construct(param_1);
      param_1[0x84] = uVar2;
      return param_1;
    }
    break;
  case 3:
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x1c,s_E__build_buildWoW_WoW_Source_Obj_00860890,0xa27,0);
    if (iVar1 != 0) {
      uVar2 = GameObject_Type3_Construct(param_1);
      param_1[0x84] = uVar2;
      return param_1;
    }
    break;
  case 4:
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x10,s_E__build_buildWoW_WoW_Source_Obj_00860890,0xa33,0);
    if (iVar1 != 0) {
      uVar2 = GameObject_Type4_Construct(param_1);
      param_1[0x84] = uVar2;
      return param_1;
    }
    break;
  case 5:
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x10,s_E__build_buildWoW_WoW_Source_Obj_00860890,0xa36,0);
    if (iVar1 != 0) {
      uVar2 = GameObject_Type5_Construct(param_1);
      param_1[0x84] = uVar2;
      return param_1;
    }
    break;
  case 6:
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x1c,s_E__build_buildWoW_WoW_Source_Obj_00860890,0xa2a,0);
    if (iVar1 != 0) {
      uVar2 = GameObject_Type6_Construct(param_1);
      param_1[0x84] = uVar2;
      return param_1;
    }
    break;
  case 7:
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x4c,s_E__build_buildWoW_WoW_Source_Obj_00860890,0xa39,0);
    if (iVar1 != 0) {
      uVar2 = GameObject_Chair_Construct(param_1);
      param_1[0x84] = uVar2;
      return param_1;
    }
    break;
  case 8:
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x1c,s_E__build_buildWoW_WoW_Source_Obj_00860890,0xa3c,0);
    if (iVar1 != 0) {
      uVar2 = GameObject_Type8_Construct(param_1);
      param_1[0x84] = uVar2;
      return param_1;
    }
    break;
  case 9:
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x1c,s_E__build_buildWoW_WoW_Source_Obj_00860890,0xa3f,0);
    if (iVar1 != 0) {
      uVar2 = GameObject_PageText_Construct(param_1);
      param_1[0x84] = uVar2;
      return param_1;
    }
    break;
  case 10:
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x1c,s_E__build_buildWoW_WoW_Source_Obj_00860890,0xa42,0);
    if (iVar1 != 0) {
      uVar2 = GameObject_Type10_Construct(param_1);
      param_1[0x84] = uVar2;
      return param_1;
    }
    break;
  case 0xb:
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x5c,s_E__build_buildWoW_WoW_Source_Obj_00860890,0xa45,0);
    if (iVar1 != 0) {
      uVar2 = GameObject_Transport_Construct(param_1);
      param_1[0x84] = uVar2;
      return param_1;
    }
    break;
  case 0xc:
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x1c,s_E__build_buildWoW_WoW_Source_Obj_00860890,0xa2d,0);
    if (iVar1 != 0) {
      uVar2 = GameObject_Type12_Construct(param_1);
      param_1[0x84] = uVar2;
      return param_1;
    }
    break;
  case 0xd:
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x10,s_E__build_buildWoW_WoW_Source_Obj_00860890,0xa48,0);
    if (iVar1 != 0) {
      uVar2 = GameObject_Type13_Construct(param_1);
      param_1[0x84] = uVar2;
      return param_1;
    }
    break;
  case 0xe:
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x14,s_E__build_buildWoW_WoW_Source_Obj_00860890,0xa4b,0);
    if (iVar1 != 0) {
      uVar2 = GameObject_Type14_Construct(param_1);
      param_1[0x84] = uVar2;
      return param_1;
    }
    break;
  case 0xf:
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x60,s_E__build_buildWoW_WoW_Source_Obj_00860890,0xa4e,0);
    if (iVar1 != 0) {
      uVar2 = GameObject_MoTransport_Construct(param_1);
      param_1[0x84] = uVar2;
      return param_1;
    }
    break;
  case 0x10:
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x1c,s_E__build_buildWoW_WoW_Source_Obj_00860890,0xa51,0);
    if (iVar1 != 0) {
      uVar2 = GameObject_Type16_Construct(param_1);
      param_1[0x84] = uVar2;
      return param_1;
    }
    break;
  case 0x11:
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x1c,s_E__build_buildWoW_WoW_Source_Obj_00860890,0xa57,0);
    if (iVar1 != 0) {
      uVar2 = GameObject_ChannelObject_Construct(param_1);
      param_1[0x84] = uVar2;
      return param_1;
    }
    break;
  case 0x12:
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x1c,s_E__build_buildWoW_WoW_Source_Obj_00860890,0xa5a,0);
    if (iVar1 != 0) {
      uVar2 = GameObject_Type18_Construct(param_1);
      param_1[0x84] = uVar2;
      return param_1;
    }
    break;
  case 0x13:
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x1c,s_E__build_buildWoW_WoW_Source_Obj_00860890,0xa5d,0);
    if (iVar1 != 0) {
      uVar2 = GameObject_Mailbox_Construct(param_1);
      param_1[0x84] = uVar2;
      return param_1;
    }
    break;
  case 0x14:
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x10,s_E__build_buildWoW_WoW_Source_Obj_00860890,0xa60,0);
    if (iVar1 != 0) {
      uVar2 = GameObject_Type20_Construct(param_1);
      param_1[0x84] = uVar2;
      return param_1;
    }
    break;
  default:
    param_1[0x84] = &DAT_00c4d840;
    HText_FormatOrError57(1,2,s_BADBASEGAMEOBJECT__d_00860970,*(undefined4 *)(param_1[0x44] + 0x3c));
    return param_1;
  case 0x16:
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x10,s_E__build_buildWoW_WoW_Source_Obj_00860890,0xa63,0);
    if (iVar1 != 0) {
      uVar2 = GameObject_Type22_Construct(param_1);
      param_1[0x84] = uVar2;
      return param_1;
    }
    break;
  case 0x17:
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x1c,s_E__build_buildWoW_WoW_Source_Obj_00860890,0xa66,0);
    if (iVar1 != 0) {
      uVar2 = GameObject_MeetingStone_Construct(param_1);
      param_1[0x84] = uVar2;
      return param_1;
    }
    break;
  case 0x18:
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x1c,s_E__build_buildWoW_WoW_Source_Obj_00860890,0xa69,0);
    if (iVar1 != 0) {
      uVar2 = GameObject_Type24_Construct(param_1);
      param_1[0x84] = uVar2;
      return param_1;
    }
    break;
  case 0x19:
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x10,s_E__build_buildWoW_WoW_Source_Obj_00860890,0xa54,0);
    if (iVar1 != 0) {
      uVar2 = GameObject_Type25_Construct(param_1);
      param_1[0x84] = uVar2;
      return param_1;
    }
    break;
  case 0x1a:
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x1c,s_E__build_buildWoW_WoW_Source_Obj_00860890,0xa6c,0);
    if (iVar1 != 0) {
      uVar2 = GameObject_Type26_Construct(param_1);
      param_1[0x84] = uVar2;
      return param_1;
    }
    break;
  case 0x1b:
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x1c,s_E__build_buildWoW_WoW_Source_Obj_00860890,0xa6f,0);
    if (iVar1 != 0) {
      uVar2 = GameObject_Type27_Construct(param_1);
      param_1[0x84] = uVar2;
      return param_1;
    }
    break;
  case 0x1c:
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x1c,s_E__build_buildWoW_WoW_Source_Obj_00860890,0xa75,0);
    if (iVar1 != 0) {
      uVar2 = GameObject_Type28_Construct(param_1);
      param_1[0x84] = uVar2;
      return param_1;
    }
    break;
  case 0x1d:
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x1c,s_E__build_buildWoW_WoW_Source_Obj_00860890,0xa72,0);
    if (iVar1 != 0) {
      uVar2 = GameObject_Type29_Construct(param_1);
      param_1[0x84] = uVar2;
      return param_1;
    }
    break;
  case 0x1e:
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x1c,s_E__build_buildWoW_WoW_Source_Obj_00860890,0xa78,0);
    if (iVar1 != 0) {
      uVar2 = GameObject_Type30_Construct(param_1);
      param_1[0x84] = uVar2;
      return param_1;
    }
  }
  param_1[0x84] = 0;
  return param_1;
}

