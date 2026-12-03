
undefined4 __fastcall SendMail(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c [4];
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  char *local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined1 *local_c;
  char *local_8;
  
  iVar2 = Lua_TypeTagIs3Or4();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__SendMail_target__subject__00846374);
    return 0;
  }
  if (DAT_00b6efc8 == 0) {
    local_3c[3] = DAT_00b6ef88;
    local_2c = DAT_00b6ef8c;
    if (((DAT_00b6ef88 != 0 || DAT_00b6ef8c != 0) && (DAT_00b6efac == 0)) &&
       (local_1c = (char *)lua_tostring_Index2adr(), *local_1c != '\0')) {
      iVar2 = Lua_TypeTagIs3Or4();
      if (iVar2 == 0) {
        local_8 = &DAT_00882748;
      }
      else {
        local_8 = (char *)lua_tostring_Index2adr();
      }
      if (*local_8 != '\0') {
        iVar2 = Lua_TypeTagIs3Or4();
        if (iVar2 == 0) {
          local_c = &DAT_00882748;
        }
        else {
          local_c = (undefined1 *)lua_tostring_Index2adr();
        }
        iVar1 = DAT_00b6ef94;
        iVar2 = DAT_00b6ef90;
        local_20 = DAT_00b6efb4;
        if (DAT_00b6efb4 != 0) {
          if (DAT_00b6ef90 == 0 && DAT_00b6ef94 == 0) {
            local_10 = 0;
          }
          else {
            local_10 = DAT_00b6efb8;
          }
          local_14 = DAT_00b6efa4;
          local_18 = DAT_00b6efa8;
          if (DAT_00b6ef90 != 0 || DAT_00b6ef94 != 0) {
            iVar3 = TheTypedLookup(DAT_00b6ef90,DAT_00b6ef94,0x404);
            if (iVar3 == 0) {
LAB_004ae957:
              uVar4 = ClientResult_MapToErrorId();
              Player_C_FormatIndexedMessage(uVar4);
              DAT_00b6ef90 = 0;
              DAT_00b6ef94 = 0;
              DAT_00b6ef98 = 0;
              DAT_00b6ef9c = 0;
              DAT_00b6efa0 = 0;
              FrameScript_SignalEvent();
              return 0;
            }
            local_28 = **(undefined4 **)(iVar3 + 0x114);
            local_24 = (*(undefined4 **)(iVar3 + 0x114))[1];
            lVar5 = TheActivePlayerGetter();
            if (lVar5 != CONCAT44(local_24,local_28)) goto LAB_004ae957;
          }
          if (local_14 == 0) {
            if ((local_18 != 0) && (iVar2 == 0 && iVar1 == 0)) {
              return 0;
            }
          }
          else if (local_18 != 0) {
            return 0;
          }
          local_44 = 0;
          local_40 = 0;
          local_3c[0] = 0;
          local_3c[1] = 0;
          local_3c[2] = 0xffffffff;
          CDataStore_AppendU32(0x238);
          CDataStore_Append8_SendIgnoredGuid(local_3c[3],local_2c);
          Store_Store_AppendBytesOrInvalidParam(local_1c);
          Store_Store_AppendBytesOrInvalidParam(local_8);
          Store_Store_AppendBytesOrInvalidParam(local_c);
          CDataStore_AppendU32(local_20);
          CDataStore_AppendU32(local_10);
          CDataStore_Append8_SendIgnoredGuid(iVar2,iVar1);
          CDataStore_AppendU32(local_14);
          CDataStore_AppendU32(local_18);
          CDataStore_Append8_SendIgnoredGuid(0,0);
          CDataStore_AppendU8(0);
          local_3c[2] = 0;
          TheSendFanIn();
          DAT_00b6efac = 1;
          DAT_00b6efc8 = 1;
          if (local_3c[0] != -1) {
            (*(code *)PTR_FUN_007ff9e8)(&local_44,&local_40,local_3c);
          }
        }
      }
    }
  }
  return 0;
}

