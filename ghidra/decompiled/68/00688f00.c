
undefined4 mapObjLightLOD_Set(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = SStr_AtoiSigned(param_1);
  if ((-1 < iVar1) && (iVar1 < 3)) {
    DAT_00ca7ecc = iVar1;
    return 1;
  }
  ConsoleClient_WriteLine();
  return 0;
}

