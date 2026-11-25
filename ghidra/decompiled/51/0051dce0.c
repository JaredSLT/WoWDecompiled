
void __fastcall AddOn_SavePub(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_108 [260];
  
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  SStr_PrintfVaStack(local_108,0x104,s_Interface_AddOns__s_008538cc,uVar1);
  iVar2 = OsFile_Utf8PathIsDir();
  if (iVar2 == 0) {
    OsPath_CreateWideDirAndParents();
  }
  iVar2 = SStr_Len(local_108);
  SStr_PrintfVaStack(local_108 + iVar2,0x104 - iVar2,s___s_pub_008538c4,uVar1);
  AddOn_WritePubBytes(param_1 + 0xc2);
  return;
}

