
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall setrawpos(undefined4 param_1,char *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  undefined8 uVar5;
  undefined4 uVar6;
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
      return 0;
    }
    SStr_CopyTokenUntilDelim(&local_8,local_78,0x40,&local_14,0);
    if (local_78[0] == '\0') {
      return 0;
    }
    fVar4 = (float10)SStr_ParseFloat10(local_78);
    local_20 = (float)fVar4;
    SStr_CopyTokenUntilDelim(&local_8,local_78,0x40,&local_14,0);
    if (local_78[0] == '\0') {
      return 0;
    }
    fVar4 = (float10)SStr_ParseFloat10(local_78);
    local_1c = (float)fVar4;
    iVar3 = Port_MapXYFinite(local_20,local_1c,0,0);
    if (iVar3 == 0) {
      ConsoleClient_WriteLine();
      return 1;
    }
    SStr_CopyTokenUntilDelim(&local_8,local_78,0x40,&local_14,0);
    if (local_78[0] == '\0') {
      local_18 = 0.0;
    }
    else {
      fVar4 = (float10)SStr_ParseFloat10(local_78);
      local_18 = (float)fVar4;
    }
    SStr_CopyTokenUntilDelim(&local_8,local_78,0x40,&local_14,0);
    if (local_78[0] == '\0') {
      fVar4 = (float10)(**(code **)(*piVar2 + 0x18))();
    }
    else {
      fVar4 = (float10)SStr_ParseFloat10(local_78);
      fVar4 = fVar4 * (float10)_DAT_007ffaac;
    }
    local_c = (float)fVar4;
    local_34 = 0;
    local_30 = 0;
    local_2c[0] = 0;
    local_2c[1] = 0;
    local_2c[2] = 0xffffffff;
    local_38 = &PTR_FUN_007ff9e4;
    CDataStore_AppendU32(0xe1);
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

