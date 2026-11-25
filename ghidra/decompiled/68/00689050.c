
uint waterLOD_ForceZero(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  DAT_00c89db8 = 0;
  iVar1 = SStr_AtoiSigned(param_1);
  if (iVar1 != 0) {
    uVar2 = ConsoleClient_WriteLine();
    return uVar2 & 0xffffff00;
  }
  return 1;
}

