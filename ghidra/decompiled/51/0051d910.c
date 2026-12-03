
void UIADDON_AppendEnabledThenDeflate(void)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  if (((DAT_00be1b6c & 1) == 0) && (DAT_00be1b6c != 0)) {
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0xffffffff;
    uVar4 = DAT_00be1b6c;
    while ((iVar2 = local_14, (uVar4 & 1) == 0 && (uVar4 != 0))) {
      if (*(char *)(uVar4 + 0x28) != '\0') {
        Store_Store_AppendBytesOrInvalidParam(*(undefined4 *)(uVar4 + 0x14));
        CDataStore_AppendU8(*(undefined1 *)(uVar4 + 0xc1));
        if (*(char *)(uVar4 + 0xc1) == '\0') {
          uVar3 = 0;
        }
        else {
          uVar3 = Store_StoreFlaggedMix_DAT_00866bd8_IntoParam3(uVar4 + 0xc2,0x100,0,7);
        }
        CDataStore_AppendU32_CmsgPing(uVar3);
        pcVar1 = *(char **)(uVar4 + 0x30);
        if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
          uVar3 = 0;
        }
        else {
          uVar3 = SStr_Len(pcVar1);
          uVar3 = Store_StoreFlaggedMix_DAT_00866bd8_IntoParam3(*(undefined4 *)(uVar4 + 0x30),uVar3,0,7);
        }
        CDataStore_AppendU32_CmsgPing(uVar3);
      }
      uVar4 = *(uint *)(DAT_00be1b64 + 4 + uVar4);
      if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
        uVar4 = 0;
      }
    }
    local_10 = 0;
    CDataStore_AppendU32_SendChat(local_14);
    CDataStore_ReadSpan(&local_c,iVar2);
    local_8 = iVar2 + 0x20;
    Crt_chkstk_Probe();
    SComp_Deflate113(&stack0xffffffd0,&local_8,local_c,iVar2,0xffffffff);
    thunk_Store_AppendBytesOrInvalidParam(&stack0xffffffd0,local_8);
    if (local_18 != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_20,&local_1c,&local_18);
    }
  }
  return;
}

