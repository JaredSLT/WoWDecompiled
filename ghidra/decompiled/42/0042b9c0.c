
undefined4 Register_CpuTicksPerSecond(void)

{
  int iVar1;
  
  PerfRing_PickTierFromFourRates();
  do {
    iVar1 = SSync_LockedExchange();
  } while (iVar1 == 0);
  CloseHandleAndClear_InvokeTwice();
  SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
  SReg_SetValueOrErr57(s_Internal_00833310,s_CpuTicksPerSecond_0083331c,0,&DAT_00884058,8);
  return 0;
}

