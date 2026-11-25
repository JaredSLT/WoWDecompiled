
uint Crt_wstat_mode_exe_cmd_bat_com(byte param_1,short *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  uint uVar5;
  
  psVar4 = param_2;
  if (param_2[1] == 0x3a) {
    psVar4 = param_2 + 2;
  }
  sVar1 = *psVar4;
  if ((((sVar1 == 0x5c) || (sVar1 == 0x2f)) && (psVar4[1] == 0)) ||
     (((param_1 & 0x10) != 0 || (uVar5 = 0x8000, sVar1 == 0)))) {
    uVar5 = 0x4040;
  }
  uVar5 = uVar5 | (uint)(~param_1 & 1 | 2) << 7;
  iVar2 = CRT_wcsrchr(param_2,0x2e);
  if (iVar2 != 0) {
    iVar3 = Crt_wcsicmp(iVar2,L".exe");
    if (iVar3 != 0) {
      iVar3 = Crt_wcsicmp(iVar2,L".cmd");
      if (iVar3 != 0) {
        iVar3 = Crt_wcsicmp(iVar2,L".bat");
        if (iVar3 != 0) {
          iVar2 = Crt_wcsicmp(iVar2,L".com");
          if (iVar2 != 0) goto LAB_00740936;
        }
      }
    }
    uVar5 = uVar5 | 0x40;
  }
LAB_00740936:
  return (uVar5 & 0x1c0) >> 6 | uVar5 | uVar5 >> 3 & 0x38;
}

