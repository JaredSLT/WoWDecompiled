
undefined4 Handle_SMSG_NEW_WORLD(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  CDataStore_ReadU32_ObjectUpdate(&DAT_0088262c);
  TheFloatReader(&DAT_0088268c);
  TheFloatReader(&DAT_00882690);
  TheFloatReader(&DAT_00882694);
  TheFloatReader(&DAT_00882680);
  iVar1 = (**(code **)(*param_2 + 0x14))();
  if (iVar1 == 0) {
    ConsoleClient_WriteLine();
    (**(code **)(*param_2 + 0x18))();
    return 1;
  }
  if (((-1 < DAT_0088262c) && (DAT_0088262c <= DAT_00c0daac)) &&
     (iVar1 = *(int *)(DAT_00c0daa8 + DAT_0088262c * 4), iVar1 != 0)) {
    DAT_008826e4 = *(undefined4 *)(iVar1 + 4);
    EvtTimer_ScheduleDelayForTls(1);
    return 1;
  }
  ConsoleClient_WriteLine();
  return 0;
}

