
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Store_ServerLinkReadTsc(void)

{
  undefined8 uVar1;
  
  uVar1 = ServerLink_ReadTsc();
  _DAT_00ceeb58 = (int)uVar1;
  DAT_00ceeb5c = (int)((ulonglong)uVar1 >> 0x20);
  return 0;
}

