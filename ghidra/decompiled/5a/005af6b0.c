
/* re-data.md: introduced as the function */

int __fastcall WTF_Account_OpenFile(char param_1,int param_2,char param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_10c [260];
  char local_8;
  
  local_8 = param_1;
  iVar1 = ClientServices_GetAccountName();
  if ((iVar1 == 0) || (param_2 == 0)) {
    iVar2 = -1;
  }
  else {
    if (param_1 == '\0') {
      uVar3 = ClientServices_GetWtfLeafName();
      uVar3 = realmName(uVar3);
      SStr_PrintfVaStack(local_10c,0x104,s_WTF_Account__s__s__s_00838708,iVar1,uVar3);
    }
    else {
      SStr_PrintfVaStack(local_10c,0x104,s_WTF_Account__s_008431d4,iVar1);
    }
    if (param_3 != '\0') {
      iVar2 = OsFile_Utf8PathIsDir();
      if (iVar2 == 0) {
        OsPath_CreateWideDirAndParents();
      }
    }
    SStr_AppendCapped(local_10c,&DAT_00833184,0x104);
    SStr_AppendCapped(local_10c,param_2,0x104);
    if (param_3 != '\0') {
      iVar1 = OsFile_CreateFileWUtf8Path(0,2,0x80,0x3f3f3f3f);
      return iVar1;
    }
    iVar2 = OsFile_CreateFileWUtf8Path(0,3,0x80,0x3f3f3f3f);
    if ((iVar2 == -1) && (local_8 == '\0')) {
      uVar3 = ClientServices_GetWtfLeafName(param_2);
      SStr_PrintfVaStack(local_10c,0x104,s_WTF_Account__s__s__s_00838708,iVar1,uVar3);
      iVar1 = OsFile_CreateFileWUtf8Path(0,3,0x80,0x3f3f3f3f);
      return iVar1;
    }
  }
  return iVar2;
}

