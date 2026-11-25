
void SErr_SetNoMinidumps(void)

{
  DAT_00c53ef8 = 1;
  SReg_LoadDwordOrParseSz(s_Internal_00833310,s_No_Minidumps_00866050,0,&DAT_00c53ed4);
  return;
}

