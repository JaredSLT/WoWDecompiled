
/* re-data.md: named as code in this sentence */

void AccountData_SendCompressedSlot020b(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c [3];
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = WTF_Account_OpenFile(0);
  if (iVar1 != -1) {
    uVar2 = OsFile_GetFileSizeLow();
    Crt_chkstk_Probe();
    OsFile_ReadFileRetry(uVar2,local_10);
    CloseHandle_SkipInvalid();
    local_8 = uVar2;
    Crt_chkstk_Probe();
    SComp_Deflate113(&stack0xffffffcc,&local_8,&stack0xffffffcc,uVar2,1);
    local_24 = 0;
    local_20 = 0;
    local_1c[0] = 0;
    local_1c[1] = 0;
    local_1c[2] = 0xffffffff;
    CDataStore_AppendU32(0x20b);
    CDataStore_AppendU32(local_c);
    CDataStore_AppendU32_CmsgPing(uVar2);
    thunk_Store_AppendBytesOrInvalidParam(&stack0xffffffcc,local_8);
    local_1c[2] = 0;
    TheSendFanIn();
    if (local_1c[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_24,&local_20,local_1c);
    }
  }
  return;
}

