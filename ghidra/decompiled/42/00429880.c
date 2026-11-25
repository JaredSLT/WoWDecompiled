
undefined4 CpuId_NoteAuthenticAMD(int param_1)

{
  int iVar1;
  char local_34 [19];
  undefined1 uStack_21;
  
  iVar1 = CpuId_FillFeatureWords(local_34);
  if (iVar1 != 0) {
    iVar1 = _strncmp(local_34,"AuthenticAMDCyrixInsteadCentaurHalls",0xc);
    if (iVar1 == 0) {
      (&DAT_00884424)[param_1] = uStack_21;
    }
  }
  if ((&DAT_00884424)[param_1] == -1) {
    (&DAT_00884424)[param_1] = 0;
  }
  return 0;
}

