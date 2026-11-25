
void __thiscall LoginState_ReportChecksum(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_50 [32];
  undefined1 local_30 [32];
  char local_10 [12];
  
  iVar3 = 0;
  if (0 < param_2) {
    do {
      pcVar1 = local_10 + iVar3;
      iVar3 = iVar3 + 1;
      *pcVar1 = pcVar1[param_3 - (int)local_10] + '0';
    } while (iVar3 < param_2);
  }
  local_10[param_2] = '\0';
  uVar4 = thunk_ServerLink_TruncTickOrTsc();
  Grunt_Sha1Rand12CopyZeroTail(uVar4);
  Grunt_Sha1CopyWindowRefill20(param_1 + 0x1c8,0x10);
  Sha1State_Digest16ThenCStringThen16(local_10,param_1 + 0x1d8);
  piVar2 = *(int **)(param_1 + 0x1f0);
  SStr_CopyCapped(local_50,s_LOGIN_STATE_CHECKSUM_0085dfec,0x20);
  SStr_CopyCapped(local_30,s_LOGIN_OK_00836d90,0x20);
  (**(code **)(*piVar2 + 0x10))(9,0,0,local_50,local_30);
  return;
}

