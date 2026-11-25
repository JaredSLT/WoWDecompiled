
void Glue_LogStatusAndClearState4(void)

{
  undefined4 uVar1;
  
  if (DAT_00b41da0 == 4) {
    uVar1 = 2;
    ClientServices_GetNetConnection(2);
    NetClient_LogStatusCodeFlagOff(uVar1);
    DAT_00b41da0 = 0;
  }
  return;
}

