
undefined8 CpuHz_PowrprofOrWait(void)

{
  int iVar1;
  
  iVar1 = Powrprof_QueryOnce();
  if (iVar1 == 0) {
    if (DAT_00884060 == 0 && DAT_00884064 == 0) {
      do {
        Sleep(500);
      } while (DAT_00884060 == 0 && DAT_00884064 == 0);
    }
    return CONCAT44(DAT_00884064,DAT_00884060);
  }
  return CONCAT44(DAT_00884c74,DAT_00884c70);
}

