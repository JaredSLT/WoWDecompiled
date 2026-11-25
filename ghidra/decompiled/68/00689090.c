
undefined4 baseMip_Set(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  iVar1 = SStr_AtoiSigned(param_1);
  iVar2 = thunk_ReturnField31c();
  if (iVar1 == iVar2) {
    return 1;
  }
  if ((-1 < iVar1) && (iVar1 < 2)) {
    baseMip_ForwardAt2c();
    SStr_PrintfVaStack(local_104,0x100,s_BaseMip_level_changed_to__d_00869cb4,iVar1);
    ConsoleClient_WriteLine();
    return 1;
  }
  ConsoleClient_WriteLine();
  return 0;
}

