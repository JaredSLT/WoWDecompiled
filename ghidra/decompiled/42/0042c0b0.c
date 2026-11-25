
undefined4 Powrprof_QueryOnce(void)

{
  if (DAT_00884c90 == 0) {
    DAT_00884c94 = powrprof_dll();
    DAT_00884c90 = 1;
    return DAT_00884c94;
  }
  return DAT_00884c94;
}

