
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall worldport(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  float10 fVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  char local_78 [64];
  undefined **local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c [3];
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  undefined2 local_10;
  float local_c;
  undefined4 local_8;
  
  uVar5 = 0x90;
  local_8 = param_2;
  uVar4 = TheActivePlayerGetter(0x90);
  piVar1 = (int *)TheTypedLookup(uVar4,uVar5);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))(&local_20);
    fVar3 = (float10)(**(code **)(*piVar1 + 0x18))();
    local_c = (float)fVar3;
    local_14 = DAT_0082ecc8;
    local_10 = DAT_0082eccc;
    SStr_CopyTokenUntilDelim(&local_8,local_78,0x40,&local_14,0);
    if (local_78[0] == '\0') {
      ConsoleClient_WriteLine();
      return 0;
    }
    iVar2 = SStr_AtoiUnsigned(local_78);
    SStr_CopyTokenUntilDelim(&local_8,local_78,0x40,&local_14,0);
    if (local_78[0] != '\0') {
      fVar3 = (float10)SStr_ParseFloat10(local_78);
      local_20 = (float)fVar3;
    }
    SStr_CopyTokenUntilDelim(&local_8,local_78,0x40,&local_14,0);
    if (local_78[0] != '\0') {
      fVar3 = (float10)SStr_ParseFloat10(local_78);
      local_1c = (float)fVar3;
    }
    SStr_CopyTokenUntilDelim(&local_8,local_78,0x40,&local_14,0);
    if (local_78[0] != '\0') {
      fVar3 = (float10)SStr_ParseFloat10(local_78);
      local_18 = (float)fVar3;
    }
    SStr_CopyTokenUntilDelim(&local_8,local_78,0x40,&local_14,0);
    if (local_78[0] != '\0') {
      fVar3 = (float10)SStr_ParseFloat10(local_78);
      local_c = (float)(fVar3 * (float10)_DAT_007ffaac);
    }
    if (((iVar2 < 0) || (DAT_00c0daac < iVar2)) || (*(int *)(DAT_00c0daa8 + iVar2 * 4) == 0)) {
      ConsoleClient_VWriteLineStack0c(s_Bad_world_number___i_0082ef98,3,iVar2);
      return 0;
    }
    uVar5 = thunk_ServerLink_TruncTickOrTsc();
    local_34 = 0;
    local_30 = 0;
    local_2c[0] = 0;
    local_2c[1] = 0;
    local_2c[2] = 0xffffffff;
    local_38 = &PTR_FUN_007ff9e4;
    CDataStore_AppendU32(8);
    CDataStore_AppendU32_CmsgPing(uVar5);
    CDataStore_AppendU32_SendChat(iVar2);
    CDataStore_AppendU32_SetRawPos(local_20);
    CDataStore_AppendU32_SetRawPos(local_1c);
    CDataStore_AppendU32_SetRawPos(local_18);
    CDataStore_AppendU32_SetRawPos(local_c);
    local_2c[2] = 0;
    if (DAT_008827c8 == 0) {
      DAT_008827c8 = SMem3_AllocThenZeroIfFlag8(0x28,&PTR_FUN_0082e200,0xffffffff,0);
      if (DAT_008827c8 == 0) {
        DAT_008827c8 = 0;
      }
      else {
        *(undefined4 *)(DAT_008827c8 + 0x20) = 0;
      }
    }
    NetClient_SendBufIfState6(&local_38);
    local_38 = &PTR_FUN_007ff9e4;
    if (local_2c[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_34,&local_30,local_2c);
    }
  }
  return 1;
}

