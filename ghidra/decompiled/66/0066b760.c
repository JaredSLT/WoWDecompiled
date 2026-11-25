
undefined4 SErr_FormatSymLines(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 local_248 [260];
  undefined1 local_144 [256];
  undefined1 local_44 [32];
  undefined1 local_24 [32];
  
  iVar1 = CrashReport_SetDbghelpActive();
  if (iVar1 == 0) {
    return 0;
  }
  RetOnly_327();
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a3d8);
  if (0 < param_2) {
    iVar1 = param_1 - (int)param_3;
    puVar4 = param_3;
    do {
      SStr_PrintfVaStack(local_24,0x20,s_<sym__08X>_00867294,*(undefined4 *)(iVar1 + (int)puVar4));
      iVar2 = SStr_LockProbeAdvanceCString();
      if (iVar2 == 0) {
        SErr_LookupAddrSymbol(local_144,&param_1,local_248,&param_3);
        SStr_PrintfVaStack(*puVar4,0x100,s__s__s__d__s__d__00867284,local_44,local_144,param_1,local_248,
                     param_3);
        SStr_InsertPair();
      }
      else {
        uVar5 = 0x100;
        uVar3 = SStr_LockProbeAdvanceCString(0x100);
        SStr_CopyCapped(*puVar4,uVar3,uVar5);
      }
      puVar4 = puVar4 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
    param_2 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a3d8);
  RetOnly_328();
  return 1;
}

