
undefined4 __fastcall SkyCloudLOD_SetClamped(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 local_44 [64];
  
  iVar1 = SStr_AtoiSigned(param_3);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (1 < iVar1) {
    iVar1 = 1;
  }
  SkyCloud_ResetGridAllocTexB8(iVar1,0);
  if (param_2 != 0) {
    SStr_PrintfVaStack(local_44,0x40,s_SkyCloudLOD_set_to__i_0086f498,iVar1);
    ConsoleClient_WriteLine();
  }
  return 1;
}

