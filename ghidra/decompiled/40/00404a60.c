
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall port(undefined4 param_1,char *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  char local_84 [64];
  undefined **local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38 [3];
  undefined **local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  undefined2 local_10;
  undefined1 local_e;
  float local_c;
  char *local_8;
  
  uVar6 = 0x90;
  local_14 = DAT_0082ef90;
  local_10 = DAT_0082ef94;
  local_e = DAT_0082ef96;
  local_8 = param_2;
  uVar5 = TheActivePlayerGetter(0x90);
  piVar2 = (int *)TheTypedLookup(uVar5,uVar6);
  if (piVar2 != (int *)0x0) {
    cVar1 = ChatLanguage_IsDigit();
    if ((cVar1 == '\0') && (*local_8 != '-')) {
      local_28 = 0;
      local_24 = 0;
      local_20 = 0.0;
      local_1c = 0.0;
      local_18 = -NAN;
      local_2c = &PTR_FUN_007ff9e4;
      CDataStore_AppendU32(9);
      Store_Store_AppendBytesOrInvalidParam(local_8);
      local_18 = 0.0;
      if (DAT_008827c8 == 0) {
        DAT_008827c8 = SMem3_AllocThenZeroIfFlag8(0x28,&PTR_FUN_0082e200,0xffffffff,0);
        if (DAT_008827c8 == 0) {
          DAT_008827c8 = 0;
        }
        else {
          *(undefined4 *)(DAT_008827c8 + 0x20) = 0;
        }
      }
      NetClient_SendBufIfState6(&local_2c);
      local_2c = &PTR_FUN_007ff9e4;
      if (local_20 != -NAN) {
        (*(code *)PTR_FUN_007ff9e8)(&local_28,&local_24,&local_20);
        return 1;
      }
    }
    else {
      SStr_CopyTokenUntilDelim(&local_8,local_84,0x40,&local_14,0);
      if (local_84[0] == '\0') {
        return 0;
      }
      fVar4 = (float10)SStr_ParseFloat10(local_84);
      local_20 = (float)fVar4;
      SStr_CopyTokenUntilDelim(&local_8,local_84,0x40,&local_14,0);
      if (local_84[0] == '\0') {
        return 0;
      }
      fVar4 = (float10)SStr_ParseFloat10(local_84);
      local_1c = (float)fVar4;
      iVar3 = Port_MapXYFinite(local_20,local_1c,0,0);
      if (iVar3 == 0) {
        ConsoleClient_WriteLine();
        return 1;
      }
      SStr_CopyTokenUntilDelim(&local_8,local_84,0x40,&local_14,0);
      if (local_84[0] == '\0') {
        local_18 = 0.0;
      }
      else {
        fVar4 = (float10)SStr_ParseFloat10(local_84);
        local_18 = (float)fVar4;
      }
      SStr_CopyTokenUntilDelim(&local_8,local_84,0x40,&local_14,0);
      if (local_84[0] == '\0') {
        fVar4 = (float10)(**(code **)(*piVar2 + 0x18))();
      }
      else {
        fVar4 = (float10)SStr_ParseFloat10(local_84);
        fVar4 = fVar4 * (float10)_DAT_007ffaac;
      }
      local_c = (float)fVar4;
      local_40 = 0;
      local_3c = 0;
      local_38[0] = 0;
      local_38[1] = 0;
      local_38[2] = 0xffffffff;
      local_44 = &PTR_FUN_007ff9e4;
      CDataStore_AppendU32(0xc6);
      CDataStore_AppendU32_SetRawPos(local_20);
      CDataStore_AppendU32_SetRawPos(local_1c);
      CDataStore_AppendU32_SetRawPos(local_18);
      CDataStore_AppendU32_SetRawPos(local_c);
      local_38[2] = 0;
      if (DAT_008827c8 == 0) {
        DAT_008827c8 = SMem3_AllocThenZeroIfFlag8(0x28,&PTR_FUN_0082e200,0xffffffff,0);
        if (DAT_008827c8 == 0) {
          DAT_008827c8 = 0;
        }
        else {
          *(undefined4 *)(DAT_008827c8 + 0x20) = 0;
        }
      }
      NetClient_SendBufIfState6(&local_44);
      local_44 = &PTR_FUN_007ff9e4;
      if (local_38[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_40,&local_3c,local_38);
      }
    }
  }
  return 1;
}

