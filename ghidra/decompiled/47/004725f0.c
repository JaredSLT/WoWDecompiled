
void __thiscall CharacterSelection_MoveWtfOnRename(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 local_20c [260];
  undefined1 local_108 [260];
  
  uVar1 = 0;
  piVar3 = DAT_00b42144;
  if (DAT_00b42140 != 0) {
    while ((*piVar3 != param_2 || (piVar3[1] != param_3))) {
      uVar1 = uVar1 + 1;
      piVar3 = piVar3 + 0x48;
      if (DAT_00b42140 <= uVar1) {
        return;
      }
    }
    uVar2 = realmName(DAT_00b42144 + uVar1 * 0x48 + 2);
    SStr_PrintfVaStack(local_20c,0x104,s_WTF_Account__s__s__s_00838708,&DAT_00b41db0,uVar2);
    uVar2 = realmName(param_1);
    SStr_PrintfVaStack(local_108,0x104,s_WTF_Account__s__s__s_00838708,&DAT_00b41db0,uVar2);
    OsFile_MoveFileUtf8();
    SStr_PrintfVaStack(local_20c,0x104,s_WTF_Account__s__s_008386f4,&DAT_00b41db0,
                 DAT_00b42144 + uVar1 * 0x48 + 2);
    SStr_PrintfVaStack(local_108,0x104,s_WTF_Account__s__s_008386f4,&DAT_00b41db0,param_1);
    OsFile_MoveFileUtf8();
    ADDONSTATELIST_FreeByName();
    ADDONSTATELIST_LoadAddOnsTxt();
    SStr_CopyCapped(DAT_00b42144 + uVar1 * 0x48 + 2,param_1,0x30);
    DAT_00b42144[uVar1 * 0x48 + 0x3f] = DAT_00b42144[uVar1 * 0x48 + 0x3f] & 0xffffbfff;
    FrameScript_SignalEvent();
  }
  return;
}

