
uint crt_stat_mode_exe_cmd_bat_com(byte param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  
  pcVar4 = param_2;
  if (param_2[1] == ':') {
    pcVar4 = param_2 + 2;
  }
  cVar1 = *pcVar4;
  if ((((cVar1 == '\\') || (cVar1 == '/')) && (pcVar4[1] == '\0')) ||
     (((param_1 & 0x10) != 0 || (uVar5 = 0x8000, cVar1 == '\0')))) {
    uVar5 = 0x4040;
  }
  uVar5 = uVar5 | (uint)(~param_1 & 1 | 2) << 7;
  iVar2 = Crt_Mbsrchr_MbcsOrStrrchr(param_2,0x2e);
  if (iVar2 != 0) {
    iVar3 = Crt_Mbsicmp_LowerMap(iVar2,&DAT_00816190);
    if (iVar3 != 0) {
      iVar3 = Crt_Mbsicmp_LowerMap(iVar2,&DAT_00816188);
      if (iVar3 != 0) {
        iVar3 = Crt_Mbsicmp_LowerMap(iVar2,&DAT_00816180);
        if (iVar3 != 0) {
          iVar2 = Crt_Mbsicmp_LowerMap(iVar2,&DAT_00816178);
          if (iVar2 != 0) goto LAB_0074025b;
        }
      }
    }
    uVar5 = uVar5 | 0x40;
  }
LAB_0074025b:
  return (uVar5 & 0x1c0) >> 6 | uVar5 | uVar5 >> 3 & 0x38;
}

