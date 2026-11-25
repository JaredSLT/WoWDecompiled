
undefined4 Prize_Push_b71bdc_MinusTick(void)

{
  int iVar1;
  
  iVar1 = Tick500_ReturnCachedOrRefresh();
  lua_pushnumber((double)(DAT_00b71bdc - iVar1));
  return 0;
}

