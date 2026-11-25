
/* re-data.md: named as code in this sentence */

undefined4 __fastcall Console_ConfirmFileOverwrite(char *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_108 [260];
  
  if (DAT_0086547c != 0) {
    iVar1 = SStr_CmpNI(param_1,&DAT_008657b4,0x7fffffff);
    if (iVar1 == 0) {
      if (DAT_0086547c != 2) {
        DAT_0086547c = 3;
      }
      return 1;
    }
    SStr_PrintfVaStack(local_108,0x104,&DAT_008444c0,param_1);
    iVar1 = SStr_Len(&DAT_00c4f878);
    iVar2 = SStr_Len(local_108);
    if (0x1fff - iVar1 != iVar2) {
      SStr_AppendCapped(&DAT_00c4f878,local_108,0x2000);
    }
    return 0;
  }
  if (*param_1 == 'n') {
    ConsoleClient_WriteLine();
    DAT_0086547c = 4;
    return 0;
  }
  if (*param_1 != 'y') {
    ConsoleClient_WriteLine();
    DAT_0086547c = 4;
    return 0;
  }
  ConsoleClient_WriteLine();
  DAT_0086547c = 1;
  return 0;
}

